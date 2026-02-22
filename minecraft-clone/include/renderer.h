#ifndef RENDERER_H
#define RENDERER_H

#include "shader.h"
#include "texture.h"
#include "camera.h"
#include "world.h"
#include <stdbool.h>

typedef struct {
    unsigned int fbo;  // 帧缓冲
    unsigned int rbo;  // 渲染缓冲
    
    Shader block_shader;
    Shader water_shader;
    Shader sky_shader;
    
    TextureArray block_textures;
    Texture crosshair_texture;
    
    // 渲染状态
    bool wireframe;
    bool culling;
    bool depth_test;
    
    // 统计
    int draw_calls;
    int triangles;
    int vertices;
} Renderer;

Renderer renderer_create(int width, int height);
void renderer_destroy(Renderer* renderer);
void renderer_begin_frame(Renderer* renderer);
void renderer_end_frame(Renderer* renderer);
void renderer_set_clear_color(float r, float g, float b, float a);
void renderer_draw_world(Renderer* renderer, const World* world, const Camera* camera);
void renderer_draw_crosshair(Renderer* renderer);
void renderer_draw_sky(Renderer* renderer, const Camera* camera);

#endif

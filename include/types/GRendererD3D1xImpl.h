// GRendererD3D1xImpl -- GRendererD3D1xImpl: the renderer that draws the menus of Scaleform with Direct3D 11.
// src: EXE (confidence: high) (the methods of its vtable 141ab7768 are the matched GRendererD3D1xImpl functions)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
struct GRendererD3D1xImpl;
struct GRendererD3D1xImpl_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
    /* 01D */ void* vf1D;
    /* 01E */ void* vf1E;
    /* 01F */ void* vf1F;
    /* 020 */ void* vf20;
    /* 021 */ void* vf21;
    /* 022 */ void* vf22;
    /* 023 */ void* vf23;
    /* 024 */ void* vf24;
    /* 025 */ void* vf25;
    /* 026 */ void* vf26;
    /* 027 */ void* vf27;
    /* 028 */ void* vf28;
    /* 029 */ void* vf29;
    /* 02A */ void* vf2A;
    /* 02B */ void* vf2B;
    /* 02C */ void* vf2C;
    /* 02D */ void* vf2D;
    /* 02E */ void* vf2E;
    /* 02F */ void* vf2F;
    /* 030 */ void* vf30;
    /* 031 */ void* vf31;
    /* 032 */ void* vf32;
    /* 033 */ void* vf33;
    /* 034 */ void* vf34;
    /* 035 */ void* vf35;
    /* 036 */ void* vf36;
    /* 037 */ void* vf37;
    /* 038 */ void* vf38;
    /* 039 */ void* vf39;
};
static_assert(sizeof(GRendererD3D1xImpl_vtbl) == 0x1D0, "GRendererD3D1xImpl vtable");

struct GRendererD3D1xImpl {
    union {
    void* __vftable;                          // 00
    const GRendererD3D1xImpl_vtbl* vtbl;
    };
    unsigned char _pad_8[0xB8];
    uint8_t isInitialized;                    // C0  // src: GUESS (confidence: medium) (set when device resources exist; every draw call returns without it)
    unsigned char _pad_C1[0x3];
    int32_t unkC4;                            // C4
    uint32_t inputLayoutIndex;                // C8  // src: GUESS (confidence: medium) (remembers which input layout is set, avoids setting it again)
    int32_t vertexShaderIndex;                // CC  // src: GUESS (confidence: medium) (index of the vertex shader set now, compared before a change)
    int32_t pixelShaderIndex;                 // D0  // src: GUESS (confidence: medium) (index of the pixel shader set now, compared before a change)
    uint32_t renderFlags;                     // D4  // src: GUESS (confidence: medium) (stored from the parameter; one bit picks the rasterizer state)
    unsigned char _pad_D8[0x8];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    void* basicInputLayout;                   // F0  // src: GUESS (confidence: medium) (input layout for plain triangles and line strips, layout index one)
    void* unkF8;                              // F8
    void* unk100;                             // 100
    void* unk108;                             // 108
    void* unk110;                             // 110
    unsigned char _pad_118[0x98];
    void* unk1B0;                             // 1B0
    void* vertexConstantBuffer;               // 1B8  // src: GUESS (confidence: medium) (bound as vertex shader constant buffer and updated before drawing)
    void* vertexConstants;                    // 1C0  // src: GUESS (confidence: medium) (source block copied into the vertex constant buffer)
    unsigned char _pad_1C8[0x80];
    uint64_t unk248;                          // 248
    unsigned char _pad_250[0x150];
    void* unk3A0;                             // 3A0
    void* unk3A8;                             // 3A8
    void* pixelConstantBuffer;                // 3B0  // src: GUESS (confidence: medium) (bound as pixel shader constant buffer, receives colours and transforms)
    unsigned char _pad_3B8[0x58];
    void* unk410;                             // 410
    unsigned char _pad_418[0x40];
    void* unk458;                             // 458
    void* unk460;                             // 460
    void* noMaskStencilState;                 // 468  // src: GUESS (confidence: medium) (depth stencil state set at display start and when masks end)
    void* unk470;                             // 470
    void* unk478;                             // 478
    void* unk480;                             // 480
    void* unk488;                             // 488
    void* device;                             // 490  // src: GUESS (confidence: medium) (stored from the device parameter, compared with the new device)
    void* deviceContext;                      // 498  // src: GUESS (confidence: medium) (all drawing and state calls go through it)
    uint8_t isSubmittingMask;                 // 4A0  // src: GUESS (confidence: medium) (set when a mask is begun, cleared when it ends)
    unsigned char _pad_4A1[0x3];
    int32_t stencilReference;                 // 4A4  // src: GUESS (confidence: medium) (passed as stencil reference value with the depth stencil state)
    void* currentStencilState;                // 4A8  // src: GUESS (confidence: medium) (remembers the depth stencil state set last, saved and restored)
    float unk4B0;                             // 4B0
    float unk4B4;                             // 4B4
    unsigned char _pad_4B8[0x18];
    float viewportScaleX;                     // 4D0  // src: GUESS (confidence: medium) (two over visible width, first element of the viewport matrix)
    unsigned char _pad_4D4[0x4];
    float unk4D8;                             // 4D8
    unsigned char _pad_4DC[0x4];
    float viewportScaleY;                     // 4E0  // src: GUESS (confidence: medium) (minus two over visible height, in the viewport matrix)
    float viewportOffsetY;                    // 4E4  // src: GUESS (confidence: medium) (vertical shift of the viewport matrix from the visible top)
    uint32_t bufferWidth;                     // 4E8  // src: GUESS (confidence: medium) (first entry of the view info; the view is clipped to it)
    uint32_t unk4EC;                          // 4EC
    int32_t viewportLeft;                     // 4F0  // src: GUESS (confidence: medium) (first value of the viewport that is set)
    int32_t viewportTop;                      // 4F4  // src: GUESS (confidence: medium) (second value of the viewport that is set)
    int32_t viewportWidth;                    // 4F8  // src: GUESS (confidence: medium) (third value of the viewport that is set)
    int32_t viewportHeight;                   // 4FC  // src: GUESS (confidence: medium) (fourth value of the viewport that is set)
    uint32_t unk500;                          // 500
    uint32_t unk504;                          // 504
    uint32_t scissorWidth;                    // 508  // src: GUESS (confidence: medium) (ninth entry of the view info, width of the scissor rectangle)
    uint32_t unk50C;                          // 50C
    float unk510;                             // 510
    float unk514;                             // 514
    int32_t viewportFlags;                    // 518  // src: GUESS (confidence: medium) (flags of the view info; bits for scissor and render target)
    uint32_t currentMatrix;                   // 51C  // src: GUESS (confidence: medium) (matrix applied to the vertex constants before each shape)
    unsigned char _pad_520[0x14];
    uint32_t colorTransform;                  // 534  // src: GUESS (confidence: medium) (transforms fill and line colours, applied to the pixel shader)
    unsigned char _pad_538[0xE0];
    void* worldMatrix;                        // 618  // src: GUESS (confidence: medium) (when set the three dimensional versions of vertex shaders are used)
    unsigned char _pad_620[0x48];
    int32_t unk668;                           // 668
    int32_t unk66C;                           // 66C
    int32_t drawCount;                        // 670  // src: GUESS (confidence: medium) (goes up by one per draw call)
    int32_t unk674;                           // 674
    uint32_t unk678;                          // 678
    unsigned char _pad_67C[0xC];
    void* primitiveDevice;                    // 688  // src: GUESS (confidence: medium) (device stored at the start of the embedded primitive buffer)
    void* primitiveContext;                   // 690  // src: GUESS (confidence: medium) (device context of the primitive buffer, unmaps and binds vertex buffers)
    uint8_t unk698;                           // 698
    unsigned char _pad_699[0x7];
    void* vertexData;                         // 6A0  // src: GUESS (confidence: medium) (source of the vertices copied for a draw, start times size)
    void* unk6A8;                             // 6A8
    uint32_t unk6B0;                          // 6B0
    uint32_t vertexSize;                      // 6B4  // src: GUESS (confidence: medium) (bytes per vertex, multiplied with vertex index and count)
    int32_t indexFormat;                      // 6B8  // src: GUESS (confidence: medium) (format code set from the index type, zero for none)
    unsigned char _pad_6BC[0x4];
    int32_t unk6C0;                           // 6C0
    unsigned char _pad_6C4[0x4];
    void* vertexBuffer;                       // 6C8  // src: GUESS (confidence: medium) (buffer that is mapped, unmapped and bound for drawing)
    unsigned char _pad_6D0[0x8];
    uint32_t unk6D8;                          // 6D8
    unsigned char _pad_6DC[0x8];
    uint32_t unk6E4;                          // 6E4
    uint8_t unk6E8;                           // 6E8
    uint8_t unk6E9;                           // 6E9
    unsigned char _pad_6EA[0x2];
    uint32_t vertexBufferOffset;              // 6EC  // src: GUESS (confidence: medium) (offset passed when the vertex buffer is bound)
    uint32_t startVertex;                     // 6F0  // src: GUESS (confidence: medium) (passed as the start vertex of draw calls)
    unsigned char _pad_6F4[0x4];
    uint32_t vertexBufferStride;              // 6F8  // src: GUESS (confidence: medium) (stride passed when the vertex buffer is bound)
    unsigned char _pad_6FC[0x14];
    uint32_t unk710;                          // 710
    unsigned char _pad_714[0x4];
    int32_t unk718;                           // 718
    int32_t unk71C;                           // 71C
    uint32_t blendMode;                       // 720  // src: GUESS (confidence: medium) (set from the blend mode parameter, picks the blend state)
    unsigned char _pad_724[0x4];
    void* blendModeStack;                     // 728  // src: GUESS (confidence: medium) (array of blend modes, pushed and popped)
    uint64_t blendModeCount;                  // 730  // src: GUESS (confidence: medium) (number of entries in the blend mode stack)
    uint64_t blendModeCapacity;               // 738  // src: GUESS (confidence: medium) (reserved size of the blend mode stack, compared before growing)
    void* renderTarget;                       // 740  // src: GUESS (confidence: medium) (stored from the pushed render target, saved and restored)
    void* unk748;                             // 748
    unsigned char _pad_750[0x88];
    uint32_t fillMode;                        // 7D8  // src: GUESS (confidence: medium) (kind of fill: one for a colour, three for textures)
    uint32_t unk7DC;                          // 7DC
    int32_t unk7E0;                           // 7E0
    unsigned char _pad_7E4[0x74];
    int32_t unk858;                           // 858
    unsigned char _pad_85C[0x4];
    uint32_t unk860;                          // 860
    unsigned char _pad_864[0x4];
};

static_assert(sizeof(GRendererD3D1xImpl) == 0x868, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, __vftable) == 0x00, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, isInitialized) == 0xC0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unkC4) == 0xC4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, inputLayoutIndex) == 0xC8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexShaderIndex) == 0xCC, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, pixelShaderIndex) == 0xD0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, renderFlags) == 0xD4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unkE0) == 0xE0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, basicInputLayout) == 0xF0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unkF8) == 0xF8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk100) == 0x100, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk108) == 0x108, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk110) == 0x110, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk1B0) == 0x1B0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexConstantBuffer) == 0x1B8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexConstants) == 0x1C0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk248) == 0x248, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk3A0) == 0x3A0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk3A8) == 0x3A8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, pixelConstantBuffer) == 0x3B0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk410) == 0x410, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk458) == 0x458, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk460) == 0x460, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, noMaskStencilState) == 0x468, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk470) == 0x470, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk478) == 0x478, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk480) == 0x480, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk488) == 0x488, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, device) == 0x490, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, deviceContext) == 0x498, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, isSubmittingMask) == 0x4A0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, stencilReference) == 0x4A4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, currentStencilState) == 0x4A8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk4B0) == 0x4B0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk4B4) == 0x4B4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportScaleX) == 0x4D0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk4D8) == 0x4D8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportScaleY) == 0x4E0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportOffsetY) == 0x4E4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, bufferWidth) == 0x4E8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk4EC) == 0x4EC, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportLeft) == 0x4F0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportTop) == 0x4F4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportWidth) == 0x4F8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportHeight) == 0x4FC, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk500) == 0x500, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk504) == 0x504, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, scissorWidth) == 0x508, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk50C) == 0x50C, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk510) == 0x510, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk514) == 0x514, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, viewportFlags) == 0x518, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, currentMatrix) == 0x51C, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, colorTransform) == 0x534, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, worldMatrix) == 0x618, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk668) == 0x668, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk66C) == 0x66C, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, drawCount) == 0x670, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk674) == 0x674, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk678) == 0x678, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, primitiveDevice) == 0x688, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, primitiveContext) == 0x690, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk698) == 0x698, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexData) == 0x6A0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6A8) == 0x6A8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6B0) == 0x6B0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexSize) == 0x6B4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, indexFormat) == 0x6B8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6C0) == 0x6C0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexBuffer) == 0x6C8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6D8) == 0x6D8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6E4) == 0x6E4, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6E8) == 0x6E8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk6E9) == 0x6E9, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexBufferOffset) == 0x6EC, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, startVertex) == 0x6F0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, vertexBufferStride) == 0x6F8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk710) == 0x710, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk718) == 0x718, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk71C) == 0x71C, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, blendMode) == 0x720, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, blendModeStack) == 0x728, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, blendModeCount) == 0x730, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, blendModeCapacity) == 0x738, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, renderTarget) == 0x740, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk748) == 0x748, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, fillMode) == 0x7D8, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk7DC) == 0x7DC, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk7E0) == 0x7E0, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk858) == 0x858, "GRendererD3D1xImpl layout");
static_assert(offsetof(GRendererD3D1xImpl, unk860) == 0x860, "GRendererD3D1xImpl layout");

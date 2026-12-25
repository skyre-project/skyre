// gfx_drawing.h -- what a sprite draws with the methods of ActionScript's MovieClip (lineTo, curveTo, ...). The drawing context is made
// with the first call. Names: src: SCALEFORM_SDK
#pragma once
#include "types/GFxSprite.h"
#include "gfx_object.h"

struct GFxDrawingContext;

extern "C" GFxDrawingContext* GFxDrawingContext_ctor(void* memory);  // 140e06900: its constructor
extern "C" void sub_140d35d50(GFxSprite* sprite);           // marks the sprite as drawn by a script
extern "C" void GFxSprite_AcquirePath(GFxSprite* sprite, bool newShape);  // 140d5b600: GFxSprite::AcquirePath

namespace gfx {

constexpr float kTwipsPerPixel = 20.0f;

__forceinline GFxDrawingContext* DrawingContextOf(const GFxSprite* sprite) { return sprite->pDrawingAPI; }

__forceinline GFxDrawingContext* MakeDrawingContext(GFxSprite* sprite, GMemoryHeap* heap) {
    constexpr size_t kContextSize = 0xC0;
    void* memory = AllocateIn(heap, kContextSize);
    GFxDrawingContext* context = memory ? GFxDrawingContext_ctor(memory) : nullptr;
    ReleaseLocal(sprite->pDrawingAPI);
    sprite->pDrawingAPI = context;
    return context;
}

}  // namespace gfx

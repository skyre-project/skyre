// gfx_change_handlers.h -- textures and render targets of Scaleform GFx tell those who use them that their data has changed. Names:
// src: SCALEFORM_SDK (GTexture::ChangeHandler, EventType), the fields GUESS (confidence: medium) (as the functions use them)
#pragma once
#include <string.h>
#include "gfx_array.h"
#include "gfx_object.h"

struct GRenderer;

extern "C" void GArrayDataBase_GTexture_ChangeHandler_Reserve(gfx::ArrayData* handlers, void* heapOwner, size_t capacity);  // 1411a4cb0: Reserve

namespace gfx {

struct ChangeHandler {
    enum EventType : unsigned {
        kDataChange = 0,
        kDataLost = 1,
        kRendererReleased = 2,
    };
    virtual ~ChangeHandler();
    virtual void OnChange(GRenderer* renderer, EventType event);
};

struct ChangeSource {               // GTexture, GRenderTarget
    const void* vtbl;               // 00
    char unk08[0x20];               // 08
    bool hasSeveralHandlers;        // 28
    union {                         // 30
        ChangeHandler* handler;     // may be null
        ArrayData* handlers;        // of ChangeHandler*
    };

    // A handler may remove itself while it is called, so the calls go over a copy of the array.
    __forceinline void CallHandlers(GRenderer* renderer, ChangeHandler::EventType event) {
        if (!hasSeveralHandlers) {
            if (handler)
                handler->OnChange(renderer, event);
            return;
        }
        const ArrayData* original = handlers;
        const size_t count = original->size;
        ArrayData copy = {};
        if (count != 0) {
            const auto* source = (ChangeHandler* const*)original->items;
            ResizeArray(&copy, &copy, count, GArrayDataBase_GTexture_ChangeHandler_Reserve);
            for (size_t i = 0; i < count; ++i)
                ((ChangeHandler**)copy.items)[i] = source[i];
        }
        for (unsigned i = 0; i < count; ++i)
            ((ChangeHandler**)copy.items)[i]->OnChange(renderer, event);
        Free(copy.items);
    }
};
static_assert(offsetof(ChangeSource, hasSeveralHandlers) == 0x28 && offsetof(ChangeSource, handler) == 0x30, "GTexture layout");

}  // namespace gfx

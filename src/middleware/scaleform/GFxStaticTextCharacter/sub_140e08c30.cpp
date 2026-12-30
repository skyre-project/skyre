// name: GFxStaticTextCharacter::CreateTextHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 1 matched callees agree; declared GFxStaticTextCharacter::HighlightDesc * GFxStaticTextCharacter::CreateTextHighlighter(void))
#include "types/GFxStaticTextCharacter.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e08c30_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e08c30_object {
    unsigned char _pad_0[0x38];
    unsigned char drawingContext[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08c30_object) == 0x40, "Struct_140e08c30_object layout");
}

namespace {
// Struct_140e08c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e08c30_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x1D8];
    void* unk1E0;  // 1E0
};
static_assert(sizeof(Struct_140e08c30_self) == 0x1E8, "Struct_140e08c30_self layout");
}

extern "C" char* sub_140e75ec0(char* a);
extern "C" void GFxDrawingContext_ctor(void* a);  // 140e06900

// Lazy getter: returns cached object at +0x1e0, else allocates 0xF8-byte object via vtable chain, inits it, caches it.
extern "C" char* sub_140e08c30(GFxStaticTextCharacter* self /* src: GUESS (high) */) {
    // +0x1e0 is past the known layout of the header, so it stays a raw offset.
    char* cached = (char*)self->pHighlight;  // src: GUESS (high)
    if (!cached) {
        char* owner = ((char* (*)(GFxStaticTextCharacter*))(*(const GFxStaticTextCharacter_vtbl**)self)->GetMovieRoot)(self);  // src: GUESS (medium)
        char* factory = (*(char* (**)(void*))(*(char**)owner + 0x1e8))(owner);  // src: GUESS (medium)
        char* allocated = (*(char* (**)(void*, unsigned, int))(*(char**)factory + 0x50))(factory, 0xf8, 0);  // src: GUESS (medium)
        Struct_140e08c30_object* object = (Struct_140e08c30_object*)allocated;  // src: GUESS (medium)
        if (allocated) {
            sub_140e75ec0(allocated);
            GFxDrawingContext_ctor(&object->drawingContext);  // src: GUESS (low)
        } else {
            object = 0;
        }
        *(void**)&self->pHighlight = object;
        return (char*)object;  // src: GUESS (low)
    }
    return cached;  // src: GUESS (low)
}

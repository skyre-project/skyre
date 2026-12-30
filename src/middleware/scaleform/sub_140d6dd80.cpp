// name: GRenderer::~GRenderer_Body  // src: GUESS (confidence: medium) (sets the vtable, tells every event handler in the list and unlinks it, then destroys the base)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6dd80: intrusive-list container dtor; sets vtable, destroys nodes via vslot 1, unlinks, tail-calls sub_140cf3100.
#include "types/GRenderer.h"
#include <windows.h>

namespace {
// Struct_140d6dd80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6dd80_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6dd80_unk00) == 0x10, "Struct_140d6dd80_unk00 layout");
}

namespace {
// Struct_140d6dd80_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6dd80_v4 {
    Struct_140d6dd80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6dd80_v4) == 0x18, "Struct_140d6dd80_v4 layout");
}

namespace {
// Struct_140d6dd80_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6dd80_v8 {
    unsigned char _pad_0[0x8];
    void* prev;                        // 08  src: GUESS (medium)
    void* handlerList;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140d6dd80_v8) == 0x20, "Struct_140d6dd80_v8 layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a2cb90[];

namespace {
__forceinline void** list_sentinel(void** a) {
    char* e = (char*)a + 0x10;
    return e ? (void**)(e - 8) : nullptr;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6dd80(GRenderer* self) {
    void** unk18 = (void**)self->eventHandlers;
    *(void**)self = DAT_141a2cb90;
    if (unk18) {
        void** textureListEnd = list_sentinel((void**)self);
        while (unk18 != textureListEnd) {
            Struct_140d6dd80_v4* textureNode = (Struct_140d6dd80_v4*)unk18;
            unk18 = (void**)textureNode->next;
            (*(void (**)(void*, void*, int))(textureNode->vtbl)->unk08)(textureNode, self, 1);
        }
        void** handlerList = (void**)self->eventHandlers;
        if (handlerList) {
            void** handlerListEnd = list_sentinel((void**)self);
            while (handlerList != handlerListEnd) {
                void** nextLink = handlerList + 2;
                Struct_140d6dd80_v8* handlerNode = (Struct_140d6dd80_v8*)handlerList;
                handlerList = (void**)handlerNode->handlerList;
                if (handlerList) {
                    void* unk08 = handlerNode->prev;
                    if (unk08) {
                        ((void**)unk08)[2] = handlerNode->handlerList;
                        ((void**)handlerNode->handlerList)[1] = handlerNode->prev;
                    }
                }
                handlerNode->prev = 0;
                *nextLink = 0;
                handlerNode->unk18 = 0;
            }
        }
    }
    GRefCountImplCore_dtor_f3100((void**)self);
}

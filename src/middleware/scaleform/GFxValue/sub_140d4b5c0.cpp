// name: GFxMovieRoot::IsFocused  // src: GUESS (confidence: medium) (whether a character has the focus in any focus group)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d4b5c0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b5c0_a1_el {
    unsigned char focusedProxy[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140d4b5c0_a1_el) == 0x50, "Struct_140d4b5c0_a1_el layout");
}

namespace {
// Struct_140d4b5c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b5c0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d4b5c0_v9) == 0x10, "Struct_140d4b5c0_v9 layout");
}

namespace {
// Struct_140d4b5c0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4b5c0_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d4b5c0_v5) == 0x10, "Struct_140d4b5c0_v5 layout");
}

namespace {
// Struct_140d4b5c0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4b5c0_v8 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b5c0_v8) == 0x10, "Struct_140d4b5c0_v8 layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// Scans slot table at a1+0x7b*0x50 for entry a2; releases/refs objects; returns found flag.
extern "C" char sub_140d4b5c0(GFxMovieRoot* self, char* ch /* src: GUESS (medium) */) {
    unsigned i = 0;
    if (!self->FocusGroupsCnt)
        return 0;
    for (;;) {
        Struct_140d4b5c0_v5* focusedCharacter = 0;
        unsigned long long idx = (unsigned long long)i + 0x7b;
        char** slot = (char**)((Struct_140d4b5c0_a1_el*)self)[idx].focusedProxy;
        Struct_140d4b5c0_v8* weakProxy = (Struct_140d4b5c0_v8*)*slot;
        if (weakProxy) {
            Struct_140d4b5c0_v9* unk08 = (Struct_140d4b5c0_v9*)weakProxy->character;
            if (unk08) {
                focusedCharacter = (Struct_140d4b5c0_v5*)unk08;
                focusedCharacter->refCount = unk08->refCount + 1;
                focusedCharacter->refCount = focusedCharacter->refCount + 1;
                GRefCountNTSImpl_Release(focusedCharacter);
                GRefCountNTSImpl_Release(focusedCharacter);
            } else {
                if (--weakProxy->refCount == 0) {
                    GMemoryHeap* g = GMemory_pGlobalHeap;
                    g->vtbl->Free(g, weakProxy);
                }
                *slot = 0;
            }
        }
        if ((char*)focusedCharacter == ch)
            return 1;
        if (++i >= self->FocusGroupsCnt)
            return 0;
    }
}

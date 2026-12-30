// name: GFxMovieRoot::SetModalClip  // src: SCALEFORM_SDK (called from a matched function 0.841, 3 matched callees agree; declared void GFxMovieRoot::SetModalClip(GFxSprite *,unsigned int))
// Scaleform slot setter/releaser with refcounted object cleanup
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d52310_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d52310_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d52310_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d52310_self_el {
    unsigned char focusGroups[0x50];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d52310_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52310_slot {
    unsigned char _pad_0[0x2678];
    void* characterHandle;  // 2678  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52310_slot) == 0x2680, "Struct_140d52310_slot layout");
}

extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d52310(char* self, GFxASCharacter* pmovie, unsigned int controllerIdx) {
    Struct_140d52310_slot* slot = (Struct_140d52310_slot*)&((Struct_140d52310_self_el*)self)[((Struct_140d52310_self*)((char*)self + controllerIdx))->focusGroupIndexes];
    if (!pmovie) {
        int* old = (int*)slot->characterHandle;
        if (old) {
            if (--(*old) <= 0) {
                GFxCharacterHandle_dtor((char*)old);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, old);
            }
        }
        slot->characterHandle = nullptr;
    } else {
        int* obj = (int*)pmovie->pNameHandle;
        if (obj || (obj = (int*)GFxASCharacter_CreateCharacterHandle(pmovie)) != nullptr) {
            ++(*obj);
        }
        int* old = (int*)slot->characterHandle;
        if (old) {
            if (--(*old) <= 0) {
                GFxCharacterHandle_dtor((char*)old);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, old);
            }
        }
        slot->characterHandle = obj;
    }
}

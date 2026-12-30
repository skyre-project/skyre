// name: GFxIMEManager::IsTextFieldFocused  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.630; declared bool GFxIMEManager::IsTextFieldFocused(GFxASCharacter *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx TextField focus state check
#include "types/GFxASCharacter.h"
#include "types/GFxIMEManager.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd5250_v3_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5250_v3_el {
    unsigned char focusedProxy[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140dd5250_v3_el) == 0x50, "Struct_140dd5250_v3_el layout");
}

namespace {
// Struct_140dd5250_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5250_v3 {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5250_v3) == 0x2B4D, "Struct_140dd5250_v3 layout");
}

namespace {
// Struct_140dd5250_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5250_v4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5250_v4) == 0xC, "Struct_140dd5250_v4 layout");
}

namespace {
// Struct_140dd5250_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5250_v6 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5250_v6) == 0x10, "Struct_140dd5250_v6 layout");
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140dd5250(GFxIMEManager* self, GFxASCharacter* asCharacter) {
    Struct_140dd5250_v3* movieRoot = (Struct_140dd5250_v3*)*(char**)self->pImpl;
    if (!movieRoot) {
        return false;
    }
    Struct_140dd5250_v4* focusedCharacter = nullptr;
    char** slotPtr = (char**)((Struct_140dd5250_v3_el*)movieRoot)[movieRoot->focusGroupIndexes + 0x7BULL].focusedProxy;
    Struct_140dd5250_v6* slotNode = (Struct_140dd5250_v6*)*slotPtr;
    bool result;
    if (slotNode) {
        char* candidateRaw = slotNode->character;
        if (candidateRaw) {
            focusedCharacter = (Struct_140dd5250_v4*)candidateRaw;
            (focusedCharacter->refCount)++;
            (focusedCharacter->refCount)++;
            GRefCountNTSImpl_Release(focusedCharacter);
            if ((*(int (**)(char*))(*(char**)focusedCharacter + 0x160))((char*)focusedCharacter) == 4 &&
                (*(bool (**)(char*))(*(char**)focusedCharacter + 0x328))((char*)focusedCharacter) &&
                (char*)focusedCharacter == (char*)asCharacter) {
                result = true;
            } else {
                result = false;
            }
        } else {
            if (--(slotNode->refCount) == 0) {
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                heap->vtbl->Free(heap, slotNode);
            }
            *slotPtr = (char*)focusedCharacter;
            result = false;
        }
    } else {
        result = false;
    }
    if (focusedCharacter) {
        GRefCountNTSImpl_Release(focusedCharacter);
    }
    return result;
}

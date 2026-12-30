// name: hkbWorld::addCharacter  // src: HAVOK_SDK (declared in hkbWorld.h; adds the character (counted), sets its world, activates it if asked and tells the listeners)
// sub_140ad9590: registers child object, updates owner pointer, and notifies listeners
#include "types/hkReferencedObject.h"
#include "types/Struct_140ad7a00.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad9590_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad9590_a1 {
    unsigned char _pad_0[0x20];
    unsigned char characters[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbWorld)
};
static_assert(sizeof(Struct_140ad9590_a1) == 0x28, "Struct_140ad9590_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkbCharacter_activate(hkbCharacter* self);  // 140ad7a00
extern "C" void** DAT_1420bce08;

extern "C" void sub_140ad9590(Struct_140ad7a00* a1, hkbCharacter* character /* src: GUESS (high) */, bool activate /* src: GUESS (high) */) {
    character->AddReference();
    ArrData* arr = (ArrData*)((Struct_140ad9590_a1*)a1)->characters;
    if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
    }
    ((char**)arr->data)[arr->size++] = (char*)character;
    character->world = a1;
    if (activate) {
        hkbCharacter_activate(character);
    }
    int i = 0;
    if (a1->unk38 > 0) {
        int64_t offset = 0;
        do {
            void* listener = *(void**)((char*)a1->unk30 + offset);
            (*(void (**)(void*, char*))(*(char**)listener + 8))(listener, (char*)character);
            ++i;
            offset += 8;
        } while (i < a1->unk38);
    }
}

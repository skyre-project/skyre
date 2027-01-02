// name: hkbWorld::addCharacter  // src: HAVOK_SDK (declared in hkbWorld.h; adds the character (counted), sets its world, activates it if asked and tells the listeners)
// sub_140ad9590: registers child object, updates owner pointer, and notifies listeners
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkReferencedObject.h"
#include "types/hkbWorld.h"
#include "types/Struct_140ad7a00.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names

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
    ArrData* arr = (ArrData*)&((hkbWorld*)a1)->characters;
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

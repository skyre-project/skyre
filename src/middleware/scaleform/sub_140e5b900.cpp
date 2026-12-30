// name: GFxAmpMemItem::GetValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.955; declared unsigned long GFxAmpMemItem::GetValue(char const *)const)
// sub_140e5b900: recursive node lookup by string name, returns 32-bit ID at +0x18
#include "types/GFxAmpMemItem.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140e5b900_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5b900_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b900_a1) == 0x40, "Struct_140e5b900_a1 layout");
}

extern "C" unsigned int sub_140e5b900(GFxAmpMemItem* item /* src: GUESS (medium) */, const char* targetName /* src: GUESS (medium) */) {
    const char* name = (const char*)((*(uintptr_t*)&item->Name & ~(uintptr_t)3) + 0xC);
    if (strcmp(name, targetName) == 0)
        return item->Value;

    uint64_t i = 0;
    if (((Struct_140e5b900_a1*)item)->childCount != 0) {
        do {
            void* child = ((void**)(*(uintptr_t*)&item->Children))[i];
            unsigned int res = sub_140e5b900((GFxAmpMemItem*)child, targetName);
            if (res != 0)
                return res;
            ++i;
        } while (i < ((Struct_140e5b900_a1*)item)->childCount);
    }
    return 0;
}

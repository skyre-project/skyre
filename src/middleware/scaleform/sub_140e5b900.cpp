// name: GFxAmpMemItem::GetValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.955; declared unsigned long GFxAmpMemItem::GetValue(char const *)const)
// sub_140e5b900: recursive node lookup by string name, returns 32-bit ID at +0x18
#include "types/GFxAmpMemItem.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140e5b900_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5b900_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e5b900_a1) == 0x40, "Struct_140e5b900_a1 layout");
}

extern "C" unsigned int sub_140e5b900(GFxAmpMemItem* a1, const char* a2) {
    const char* name = (const char*)((*(uintptr_t*)&a1->Name & ~(uintptr_t)3) + 0xC);
    if (strcmp(name, a2) == 0)
        return a1->Value;

    uint64_t i = 0;
    if (((Struct_140e5b900_a1*)a1)->unk38 != 0) {
        do {
            void* child = ((void**)(*(uintptr_t*)&a1->Children))[i];
            unsigned int res = sub_140e5b900((GFxAmpMemItem*)child, a2);
            if (res != 0)
                return res;
            ++i;
        } while (i < ((Struct_140e5b900_a1*)a1)->unk38);
    }
    return 0;
}

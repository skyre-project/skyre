// name: GFxAmpMemItem::GetMaxId  // src: SCALEFORM_SDK (similar code, object vote 0.867; declared unsigned long GFxAmpMemItem::GetMaxId(void)const)
// Recursive max over node value (+0x20) and child subtrees (array +0x30, count +0x38).
#include "types/GFxAmpMemItem.h"

namespace {
// Struct_140e5b840_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5b840_a1 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b840_a1) == 0x40, "Struct_140e5b840_a1 layout");
}
extern "C" unsigned int sub_140e5b840(GFxAmpMemItem* item);

extern "C" unsigned int sub_140e5b840(GFxAmpMemItem* item /* src: GUESS (medium) */) {
    unsigned int v = item->ID;
    unsigned long long i = 0;
    if (((Struct_140e5b840_a1*)item)->childCount == 0)
        return v;
    do {
        unsigned int r = sub_140e5b840((GFxAmpMemItem*)(((char**)(*(char**)&item->Children))[i]));
        if (r < v)
            r = v;
        ++i;
        v = r;
    } while (i < ((Struct_140e5b840_a1*)item)->childCount);
    return v;
}

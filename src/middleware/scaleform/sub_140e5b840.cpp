// name: GFxAmpMemItem::GetMaxId  // src: SCALEFORM_SDK (similar code, object vote 0.867; declared unsigned long GFxAmpMemItem::GetMaxId(void)const)
// Recursive max over node value (+0x20) and child subtrees (array +0x30, count +0x38).
#include "types/GFxAmpMemItem.h"

extern "C" unsigned int sub_140e5b840(GFxAmpMemItem* item);

extern "C" unsigned int sub_140e5b840(GFxAmpMemItem* item /* src: GUESS (medium) */) {
    unsigned int v = item->ID;
    unsigned long long i = 0;
    if (item->childCount == 0)
        return v;
    do {
        unsigned int r = sub_140e5b840((GFxAmpMemItem*)(((char**)(*(char**)&item->Children))[i]));
        if (r < v)
            r = v;
        ++i;
        v = r;
    } while (i < item->childCount);
    return v;
}

// name: hkbSenseHandleModifier::hkbSenseHandleModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbSenseHandleModifier_getVtable, sets the vtables on the way to hkbSenseHandleModifier's)
// ctor for hkbSenseHandleModifier-like object (vtables at 0x1419c0800/0x1419e1c30, sub-objects at +0x38/+0x50/+0xB0/+0xB8)
#include "types/hkbSenseHandleModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1c30[];
extern "C" char DAT_1419dd4b8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkbSenseHandleModifier* sub_140adffc0(hkbSenseHandleModifier* a1, int flags /* src: GUESS (low) */) {
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a1->name, flags);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbSenseHandleModifier_vftable;
    *(void**)&a1->handle = hkbHandle_vftable;
    *(unsigned int*)&a1->handle.memSizeAndFlags = 0x1FFFF;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a1->localFrameName, flags);
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a1->sensorLocalFrameName, flags);
    return a1;
}

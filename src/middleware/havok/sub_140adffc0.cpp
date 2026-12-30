// name: hkbSenseHandleModifier::hkbSenseHandleModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbSenseHandleModifier_getVtable, sets the vtables on the way to hkbSenseHandleModifier's)
// ctor for hkbSenseHandleModifier-like object (vtables at 0x1419c0800/0x1419e1c30, sub-objects at +0x38/+0x50/+0xB0/+0xB8)
#include "types/hkbSenseHandleModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1c30[];
extern "C" char DAT_1419dd4b8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkbSenseHandleModifier* sub_140adffc0(hkbSenseHandleModifier* self /* src: GUESS (high) */, int flags /* src: GUESS (low) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&self->name, flags);
    self->id = 0xFFFF;
    *(void**)self = hkbSenseHandleModifier_vftable;
    *(void**)&self->handle = hkbHandle_vftable;
    *(unsigned int*)&self->handle.memSizeAndFlags = 0x1FFFF;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&self->localFrameName, flags);
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&self->sensorLocalFrameName, flags);
    return self;
}

// ExtraRaceData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRaceData.h
#include "polymorphic_object.h"
#include "types/QueuedFile.h"
#include "types/ExtraRaceData.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ed630[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14018d240  name: ExtraRaceData::~ExtraRaceData  // src: EXE (RTTI ExtraRaceData; destructor stores vtbl_1417ed630)
// ExtraRaceData::~ExtraRaceData: reset vptr, release refcounted +0x10 object, set BSExtraData vptr.
void** ExtraRaceData::Destruct() {
    SKD_FN(14018d240);
    ((void**)this)[0] = ExtraRaceData_vftable;
    QueuedFile* refCounted = (QueuedFile*)((void**)this)[2];  // src: GUESS (medium) refcounted object held at +0x10
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f7e0  name: ExtraRaceData::~ExtraRaceData  // src: COMMONLIB (vtable slot 0x0: ~ExtraRaceData() override)
// ExtraRaceData scalar deleting dtor: sets vptrs, releases +0x10 refcounted obj, optional free(this, 0x18)
void* ExtraRaceData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14018f7e0);
    ExtraRaceData* base = this;  // src: GUESS (low)
    *(void**)base = ExtraRaceData_vftable;
    QueuedFile* refObj = this->preloadedRaceData;  // src: GUESS (medium) refcounted object at +0x10
    // release the refcount; run its destructor when it drops to zero
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    *(void**)base = BSExtraData_vftable;
    // bit 0 requests freeing the 0x18-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(base, 0x18);
    return base;  // src: GUESS (low)
}

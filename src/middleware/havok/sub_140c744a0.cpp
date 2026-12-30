// name: hkVersionPatchManager::UidFromClassVersion::get  // src: HAVOK_SDK (called from a matched function 0.908, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared unsigned __int64 hkVersionPatchManager::UidFromClassVersion::get(char const *,int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c744a0: find-or-append pointer into growable array at this+0x18; returns (a3<<32)|index
#include "types/hkVersionPatchManager__UidFromClassVersion.h"
#include "global_names.h"  // global names

extern "C" void* hkVersionPatchManager_UidFromClassVersion_cache(void* a, void* b, int c);  // 140c74570
extern "C" unsigned int hkCachedHashMap_getOrInsert_b5a20(void* self, void* p, long long n);  // 140ab5a20
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

struct Opaque_140c744a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140c744a0(hkVersionPatchManager__UidFromClassVersion* object /* src: GUESS (low) */, Opaque_140c744a0_a2* name, int ver) {
    long long savedVer = ver;
    hkVersionPatchManager__UidFromClassVersion* self = object;
    void* key = hkVersionPatchManager_UidFromClassVersion_cache(object, name, ver);
    unsigned int uidHigh = hkCachedHashMap_getOrInsert_b5a20(object, key, self->uidCount);
    if (uidHigh == self->uidCount) {
        if (self->uidCount == (self->unk24 & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->unk18, 8);
        void** arr = (void**)self->unk18;
        arr[(long long)self->uidCount] = key;
        ++self->uidCount;
    }
    return (unsigned long long)uidHigh | ((unsigned long long)savedVer << 32);
}

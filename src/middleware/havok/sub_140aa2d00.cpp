#include "global_names.h"
// name: hkReferencedObjectLock::hkReferencedObjectLock  // src: FO4_PDB (hkReferencedObjectLock::hkReferencedObjectLock, vtref sim 0.81)
// hkReferencedObjectLock ctor: init vtable, lock fields, critical section, return this

namespace {
// Struct_140aa2d00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa2d00_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int refCount;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
    unsigned int threadCheck;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0x6];
    unsigned char criticalSection[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa2d00_self) == 0x30, "Struct_140aa2d00_self layout");
}
extern "C" char DAT_1419ba278[];
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void hkMultiThreadCheck_enableChecks(void* p);  // 140aa96a0

extern "C" void* sub_140aa2d00(Struct_140aa2d00_self* a1) {
    Struct_140aa2d00_self* self = a1;
    self->memSizeAndFlags = 0x1ffff;
    self->vtbl = hkReferencedObjectLock_vftable;
    self->threadCheck = 0xfffffff1u;
    self->unk20 = 0x8000;
    hkCriticalSection_ctor(&self->criticalSection, 0xfa0);
    self->refCount = 1;
    hkMultiThreadCheck_enableChecks(&self->threadCheck);
    self->unk14 = 0;
    return a1;
}

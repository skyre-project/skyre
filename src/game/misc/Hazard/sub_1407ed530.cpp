// name: Hazard::UpdateAffectedRefs  // src: GUESS (confidence: low) (resolves a pointer handle, runs guarded per-ref callbacks in the Hazard folder, then releases a refc)
// sub_1407ed530: look up handle, run guarded callbacks, then release the ref-counted object at +0x20.
#include "types/Struct_1407ed000.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1407ed530_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407ed530_owner::unk00; class not known)
struct Struct_1407ed530_owner_unk00 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1407ed530_owner_unk00) == 0x84, "Struct_1407ed530_owner_unk00 layout");
}

namespace {
// Struct_1407ed530_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed530_owner {
    Struct_1407ed530_owner_unk00* hazard;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* handleSrc;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ed530_owner) == 0x40, "Struct_1407ed530_owner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" void Hazard_Kill(TESObjectREFR* self);  // 1407edef0: Effect::Finish
extern "C" void Hazard_FindMatchingHazard_eefd0(void* self, void* ctx);  // 1407eefd0: Hazard::FindMatchingHazard
extern "C" char* DAT_1431df300;

namespace {
struct Ctx {
    void** obj;
    char* p;
    unsigned n;
};
struct RefBlk {
    void** vt;
    volatile long rc;
};
}

extern "C" void sub_1407ed530(Struct_1407ed000* self /* src: GUESS (medium) */, Struct_1407ed530_owner* owner /* src: GUESS (medium) */) {
    if (owner->hazard->unk80) {
        int* handleSrc = (int*)owner->handleSrc;  // src: GUESS (medium)
        if (handleSrc) {
            int handleId = *handleSrc;  // src: GUESS (medium)
            char* handleRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleRef);
            if (handleRef) {
                if (handleRef == TESObjectREFR_pPlayerRefr) {
                    Ctx guard;  // src: GUESS (medium)
                    guard.obj = (void**)owner;
                    guard.p = 0;
                    guard.n = 0;
                    Hazard_FindMatchingHazard_eefd0(self, &guard);
                    if (guard.n >= owner->hazard->unk80) {
                        if (guard.p)
                            Hazard_Kill((TESObjectREFR*)guard.p);
                    }
                }
            }
            if (handleRef) {
                // release the ref-counted object stored at +0x20
                RefBlk* refBlk = (RefBlk*)(handleRef + 0x20);  // src: GUESS (medium)
                long newCount = _InterlockedExchangeAdd(&refBlk->rc, -1) - 1;  // src: GUESS (medium)
                if ((newCount & 0x3ff) == 0)
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)refBlk)->DeleteThis)(refBlk);
            }
        }
    }
}

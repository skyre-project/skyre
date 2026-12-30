// NiSingleInterpController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSingleInterpController.h
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiObject.h"
#include "types/NiInterpolator.h"
#include "types/NiSingleInterpController.h"
#include <intrin.h>
#include "types/NiTimeController.h"
#include "types/NiInterpController.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void NiInterpController_LoadBinary(__int64, __int64);  // 140f5f7f0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" void NiInterpController_RegisterStreamables();  // 140f5f810
extern "C" void NiInterpController_SaveBinary();  // 140f5f820
extern "C" void NiInterpController_IsEqual();  // 140f5f830
extern "C" char NiInterpController_ResetTimeExtrema(void* self);  // 140f5f840
extern "C" long long NiTimeController_ProcessClone(NiTimeController* ctlr /* src: GUESS (medium) */, long long cloning /* src: GUESS (medium) */);  // 140ef8900
extern "C" char DAT_141a53ba8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140f62de0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f62de0_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f62de0_ret) == 0x10, "Struct_140f62de0_ret layout");
}
extern "C" long long NiInterpController_CopyMembers(void*, void*, void*);  // 140f5f7e0
extern "C" uint16_t DAT_141a5318c;
namespace {
struct RefObject {
    void (**vtbl)(RefObject*);
    volatile long refCount;
};
}

// sub_140f62e60  name: NiSingleInterpController::LoadBinary  // src: FO4_PDB (NiSingleInterpController::LoadBinary, vttail_end sim 0.92)
// sub_140f62e60: swap the refcounted pointer at obj+0x48 with sub_140ee5310(a2), releasing the old one.
__int64 NiSingleInterpController::LoadBinary(BSStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f62e60);
    NiInterpController_LoadBinary((__int64)this, (__int64)kStream);
    NiInterpolator* newInterp = (NiInterpolator*)NiStream_ResolveLinkID(kStream);  // src: GUESS (medium) (result of lookup on source)
    NiInterpolator* oldInterp = this->interpolator;  // src: GUESS (high) (previous value of unk48)
    if (((volatile long*)oldInterp) != (volatile long*)newInterp) {
        if (newInterp)
            _InterlockedIncrement((volatile long*)&newInterp->_refCount);  // take a ref on the new interpolator
        this->interpolator = newInterp;
        if (oldInterp) {
            unsigned int prevRefCount = _InterlockedExchangeAdd((volatile long*)oldInterp + 2, -1);  // src: GUESS (medium) (refcount before release)
            if (prevRefCount == 1)
                return ((__int64 (*)(volatile long*))(*(const NiInterpolator_vtbl**)(oldInterp))->DeleteThis)((volatile long*)oldInterp);
        }
    }
    return (__int64)newInterp;  // src: GUESS (low)
}

// sub_140f62ed0  name: NiSingleInterpController::RegisterStreamables  // src: FO4_PDB (NiSingleInterpController::RegisterStreamables, vttail_end sim 0.96)
// sub_140f62ed0: if sub_140f5f810(a1,a2) succeeds, dispatch vfunc +0xD0 on a1->[+0x48] with a2; return 1, else 0.
char NiSingleInterpController::RegisterStreamables_140f62ed0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f62ed0);
    char succeeded = ((char (*)(void*, void*))&NiInterpController_RegisterStreamables)(this, kStream);  // src: GUESS (medium)
    if (succeeded) {
        // unk48 is the interpolator; slot 0x1A (RegisterStreamables) is at +0xD0
        if (this->interpolator)
            (*(const NiInterpolator_vtbl**)(this->interpolator))->RegisterStreamables(this->interpolator, kStream);
        return 1;
    }
    return succeeded;  // src: GUESS (low)
}

// sub_140f62f20  name: NiSingleInterpController::SaveBinary  // src: FO4_PDB (NiSingleInterpController::SaveBinary, obj order: same position between paired neighbours, sim 0.92)
// sub_140f62f20: call sub_140f5f820(a1,a2), then tail-dispatch a2->vtbl[0x60](a2, a1->[0x48])
void NiSingleInterpController::SaveBinary(char** kStream /* name src: FO4_PDB */) {
    SKD_FN(140f62f20);
    // Run the base-class step first, then hand the stored interpolator to the handler's vtable slot 0x60.
    ((void (*)(char*, char**))NiInterpController_SaveBinary)((char*)this, kStream);
    ((NiStream*)kStream)->SaveLinkID((NiObject*)this->interpolator);
}

// sub_140f62f60  name: NiSingleInterpController::IsEqual  // src: FO4_PDB (NiSingleInterpController::IsEqual, vttail_end sim 0.62)
// sub_140f62f60: bool predicate: base check via sub_140f5f830, then compare +0x48 sub-objects (vfunc +0xE0)
bool NiSingleInterpController::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f62f60);
    NiSingleInterpController* other = (NiSingleInterpController*)pkObject;
    if (!((char (*)(void*, void*))NiInterpController_IsEqual)(this, other))
        return 0;
    NiInterpolator* selfInterp = this->interpolator;  // src: GUESS (medium)
    NiInterpolator* otherInterp = other->interpolator;  // src: GUESS (medium)
    if (selfInterp) {
        if (!otherInterp || !selfInterp->IsEqual(otherInterp))
            return 0;
    } else if (otherInterp) {
        return 0;
    }
    return 1;
}

// sub_140f63060  name: NiSingleInterpController::ResetTimeExtrema  // src: FNV_XBOX_PDB (vtable slot 0x35 of NiSingleInterpController, by order between named slots)
// sub_140f63060: flag-gated call to sub_140f5f840, then tail-dispatch vfunc +0x190 on obj+0x48.
char NiSingleInterpController::ResetTimeExtrema_140f63060() {
    SKD_FN(140f63060);
    // flags is read as a single byte here; bit 0x20 gates the reset path
    char flagShifted = *((unsigned char*)&this->flags) >> 5;  // src: GUESS (low) (flag bits above bit 5)
    if ((*((unsigned char*)&this->flags) & 0x20) == 0) {
        flagShifted = NiInterpController_ResetTimeExtrema(this);  // src: GUESS (low)
        NiInterpolator* interp = this->interpolator;  // src: GUESS (medium) (interpolator held at +0x48)
        if (interp)
            return ((char (*)(void*, void*, void*))(*(const NiInterpolator_vtbl**)(interp))->GetActiveTimeRange)(interp, &this->loKeyTime, &this->hiKeyTime);
    }
    return flagShifted;  // src: GUESS (low)
}

// sub_140f630d0  name: NiSingleInterpController::ProcessClone  // src: FO4_PDB (NiSingleInterpController::ProcessClone, vttail_end sim 1.00)
// sub_140f630d0: forwards to sub_140ef8900, then virtual +0xE8 on this->[+0x48] if non-null.
void NiSingleInterpController::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f630d0);
    long long result = NiTimeController_ProcessClone(this, kCloning);  // src: GUESS (high)
    NiInterpolator* interp = this->interpolator;  // src: GUESS (medium)
    if (interp)
        return (void)(((long long (*)(NiInterpolator*, long long))(*(const NiInterpolator_vtbl**)(interp))->ProcessClone)(interp, kCloning));
    return;
}

// sub_140f63110  name: NiSingleInterpController::NiSingleInterpController  // src: LE_MAP (??0NiSingleInterpController@@IAE@XZ, matched by the vtables it references: NiSingleInterpController)
// sub_140f63110: NiSingleInterpController ctor (base ctor, vptr store, +0x48 = 0, return this)
NiSingleInterpController* NiSingleInterpController::Construct() {
    SKD_FN(140f63110);
    this->NiInterpController::Construct();
    (*(void**)this) = NiSingleInterpController_vftable;  // vptr store after base ctor
    this->interpolator = nullptr;  // +0x48 cleared (interpolator slot)
    return this;
}

// sub_140f63150  name: NiSingleInterpController::~NiSingleInterpController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiSingleInterpController, by order between named slots)
// sub_140f63150: release refcounted member at +0x48, base dtor, optional sized delete (flags&1)
NiSingleInterpController* NiSingleInterpController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f63150);
    // drop the reference held on the interpolator at +0x48; the last release frees it
    volatile NiInterpolator* interp = this->interpolator;  // src: GUESS (high)
    if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1) {
        void* interpObj = (void*)interp;  // src: GUESS (medium)
        ((NiRefObject*)interpObj)->DeleteThis();
    }
    // base class dtor (NiTimeController::dtor)
    this->dtor();
    if (flags & 1)
        operator_delete_sized(this, 0x50);  // sized delete, 0x50 = sizeof controller
    return this;
}

// sub_140f62de0  name: NiSingleInterpController::CopyMembers  // src: FO4_PDB (NiSingleInterpController::CopyMembers, Diaphora partial match (Same rare KOKA hash, ratio 0.837), agrees with candidate rank 1)
long long NiSingleInterpController::CopyMembers_140f62de0(NiSingleInterpController* pkDest /* name src: FO4_PDB */, NiCloningProcess* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f62de0);
    long long ret = NiInterpController_CopyMembers(this, pkDest, ctx);  // src: GUESS (medium)
    NiSingleInterpController* dst = pkDest;  // src: GUESS (medium)
    NiInterpolator* srcPtr = this->interpolator;  // src: GUESS (medium)
    if (srcPtr) {
        ret = (long long)srcPtr->CreateSharedClone((clib::BSTScatterTable*)ctx);  // src: GUESS (low)
        volatile long* oldPtr = *(volatile long**)&dst->interpolator;  // src: GUESS (medium)
        if ((long long)oldPtr != ret) {
            if (ret)
                _InterlockedIncrement((volatile long*)((Struct_140f62de0_ret*)ret)->refCount);
            *(long long*)&dst->interpolator = ret;
            if (oldPtr) {
                // Release the previous refcounted object; destroy it when the count drops to zero.
                ret = (unsigned int)_InterlockedExchangeAdd(oldPtr + 2, -1);
                if ((unsigned int)ret == 1)
                    return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f62ff0  name: NiSingleInterpController::GetInterpolatorIndexFx  // src: FO4_PDB (NiSingleInterpController::GetInterpolatorIndexFx, Diaphora partial match (Local affinity, ratio 0.903), agrees with candidate rank 1)
// sub_140f62ff0: compares object handle at *(*(rcx + 0x38) + 0x10) against *rdx
uint16_t NiSingleInterpController::GetInterpolatorIndexFx_140f62ff0(const u64* targetKey /* src: GUESS (medium) */) {
    SKD_FN(140f62ff0);
    NiTimeController* timeController = (NiTimeController*)this;
    if (*(const uint64_t*)((const uintptr_t)timeController->target + 0x10) == (const uint64_t)(*targetKey))
        return 0;
    return kInt16_65535;
}

// sub_140f63010  name: NiSingleInterpController::GetInterpolator  // src: COMMONLIB (vtable slot 0x33)
NiInterpolator* NiSingleInterpController::GetInterpolator_140f63010() {
    SKD_FN(140f63010);
    return this->interpolator;
}

// sub_140f63020  name: NiSingleInterpController::SetInterpolator  // src: FO4_PDB (NiSingleInterpController::SetInterpolator, Diaphora partial match (Local affinity, ratio 0.867), agrees with candidate rank 1)
// sub_140f63020: assigns a refcounted object to [this+0x48] and releases the previous one.
void NiSingleInterpController::SetInterpolator_140f63020(void* rhs__p) {
    SKD_FN(140f63020);
    RefObject* rhs = (RefObject*)rhs__p;
    RefObject* old = (RefObject*)this->interpolator;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *(RefObject**)&this->interpolator = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
    }
}

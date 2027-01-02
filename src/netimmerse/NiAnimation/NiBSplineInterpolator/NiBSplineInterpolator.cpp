// NiBSplineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineInterpolator.h
#include "types/Struct_140194c20.h"
#include "types/NiBSplineBasisData.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiBSplineInterpolator.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiInterpolator.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names

extern "C" void NiInterpolator_LoadBinary();  // 140f6cbb0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" void NiInterpolator_RegisterStreamables();  // 140f6cbd0
extern "C" void NiInterpolator_SaveBinary();  // 140f6cbe0
extern "C" void NiInterpolator_IsEqual();  // 140f6cbf0
extern "C" char DAT_141a5e0e8[];
extern "C" void** NiInterpolator_dtor_6cc00(NiInterpolator* self);  // 140f6cc00
namespace {
struct RefRelease2 {
    char* self;
    __forceinline explicit RefRelease2(char* s) : self(s) {}
    __forceinline ~RefRelease2() {
        char* a = *(char**)(self + 0x28);
        if (a && _InterlockedExchangeAdd((volatile long*)(a + 8), -1) == 1)
            ((NiRefObject*)a)->DeleteThis();
        char* b = *(char**)(self + 0x20);
        if (b && _InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1)
            ((NiRefObject*)b)->DeleteThis();
    }
};
}
extern "C" char* NiBSplineBasisData_GetDegree3Basis(char* a);  // 140f76a20
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
struct NiInterpolator;
extern "C" long long NiInterpolator_CopyMembers(NiInterpolator*, NiInterpolator*, void*);  // 140f6cba0

// sub_140f97510  name: NiBSplineInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineInterpolator::LoadBinary, vttail_end sim 0.73)
// sub_140f97510: update two sub-call counters, then swap two refcounted pointers in self (+0x20/+0x28).
void NiBSplineInterpolator::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f97510);
    NiInterpolator_LoadBinary();
    NiStreamLoadBinary(*stream, this->startTime);  // src: GUESS (low) (bytes read)
    NiStreamLoadBinary(*stream, this->endTime);

    // +8 of a refcounted object is its refcount; the old pointer is released when it drops to zero
    NiObject* newPtr = NiStream_ResolveLinkID(stream);  // src: GUESS (medium) (refcounted object from stream)
    NiRefObject* oldPtr = (NiRefObject*)this->splineData;  // src: GUESS (medium) (previous refcounted pointer)
    if ((char*)oldPtr != (char*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        this->splineData = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }

    NiObject* newPtr2 = NiStream_ResolveLinkID(stream);  // src: GUESS (medium) (refcounted object from stream)
    volatile NiBSplineBasisData* oldPtr2 = this->basisData;  // src: GUESS (medium) (previous refcounted pointer)
    if ((char*)oldPtr2 != (char*)newPtr2) {
        if (newPtr2)
            _InterlockedIncrement((volatile long*)&newPtr2->_refCount);
        this->basisData = (NiBSplineBasisData*)newPtr2;
        if (oldPtr2) {
            if (_InterlockedExchangeAdd((volatile long*)&oldPtr2->_refCount, -1) == 1)
                return (void)(((long long (*)(void*))(*(const NiRefObject_vtbl**)oldPtr2)->DeleteThis)((void*)oldPtr2));
        }
    }
    return (void)((long long)((char*)newPtr2));
}

// sub_140f97620  name: NiBSplineInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineInterpolator::RegisterStreamables, vttail_end sim 0.97)
// sub_140f97620: if sub_140f6cbd0(a1,a2) succeeds, notify optional sub-objects at +0x20/+0x28 via vslot 0xd0; return 1.
char NiBSplineInterpolator::Update(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f97620);
    char ok = ((char (*)(void*, void*))NiInterpolator_RegisterStreamables)(this, kStream);  // src: GUESS (medium)
    if (ok) {
        char* optA = *(char**)((char*)this + 0x20);  // src: GUESS (low)
        if (optA)
            (*(void (**)(void*, void*))(*(char**)optA + 0xD0))(optA, kStream);
        char* optB = *(char**)((char*)this + 0x28);  // src: GUESS (low)
        if (optB)
            (*(void (**)(void*, void*))(*(char**)optB + 0xD0))(optB, kStream);
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140f97690  name: NiBSplineInterpolator::SaveBinary  // src: FO4_PDB (NiBSplineInterpolator::SaveBinary, obj order: same position between paired neighbours, sim 0.80)
void NiBSplineInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f97690);
    NiInterpolator_SaveBinary();
    // oStr is the NiBinaryStream write target; its vtable slot 0x18 is the write call
    NiStreamSaveBinary(*kStream, this->startTime);  // src: GUESS (medium)
    NiStreamSaveBinary(*kStream, this->endTime);
    void** vt = *(void***)kStream;  // src: GUESS (low)
    ((long long (*)(void*, void*))vt[0x60 / sizeof(void*)])(kStream, this->splineData);
    vt = *(void***)kStream;
    return (void)(((long long (*)(void*, void*))vt[0x60 / sizeof(void*)])(kStream, (void *)this->basisData));
}

// sub_140f97740  name: NiBSplineInterpolator::IsEqual  // src: FO4_PDB (NiBSplineInterpolator::IsEqual, obj order: same position between paired neighbours, sim 0.79)
// Compares float pair at +0x18/+0x1C after helper check; else invokes vfunc+0xE0 on +0x20/+0x28 members.
bool NiBSplineInterpolator::IsEqual(NiObject* pkOther /* name src: FO4_PDB */) {
    SKD_FN(140f97740);
    NiBSplineInterpolator* other = (NiBSplineInterpolator*)pkOther;
    char helperOk = ((char (*)(char*, char*))NiInterpolator_IsEqual)((char*)this, (char*)other);  // src: GUESS (medium)
    if (!helperOk)
        return 0;
    if (other->startTime == this->startTime && other->endTime == this->endTime)
        return 1;
    {
        // child objects at +0x20; vfunc slot 0x1C (+0xE0) is the recursive compare
        char* selfChild20 = (char*)this->splineData;  // src: GUESS (low)
        char* otherChild20 = (char *)other->splineData;  // src: GUESS (low)
        if (selfChild20) {
            if (otherChild20 && (*(char (**)(char*, void*))(*(char**)selfChild20 + 0xE0))(selfChild20, otherChild20))
                goto label10;
        } else if (!otherChild20) {
            goto label10;
        }
        return 0;
    }
label10: {
    // second child at +0x28; result is not used, the call is made for its side effects
    char* selfChild28 = (char*)this->basisData;  // src: GUESS (low)
    if (selfChild28) {
        if (other->basisData)
            (*(void (**)(char*, void*))(*(char**)selfChild28 + 0xE0))(selfChild28, (char *)other->basisData);
    }
}
    return 0;
}

// sub_140f977d0  name: NiBSplineInterpolator::~NiBSplineInterpolator  // src: FO4_PDB (NiBSplineInterpolator::~NiBSplineInterpolator, obj order: same position between paired neighbours, sim 0.74)
void** NiBSplineInterpolator::Destruct() {
    SKD_FN(140f977d0);
    (*(void**)this) = NiBSplineInterpolator_vftable;
    {
        RefRelease2 g((char*)this);
    }
    return NiInterpolator_dtor_6cc00(this);
}

// sub_140f97850  name: NiBSplineInterpolator::GetControlPointCount  // src: FNV_XBOX_PDB (vtable slot 0x3a of NiBSplineInterpolator, by order between named slots)
unsigned int NiBSplineInterpolator::GetControlPointCount(unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(140f97850);
    // slot 0x39 (header name vf39) returns the count
    unsigned short cnt = ((unsigned short (*)(void*))(*(const NiBSplineInterpolator_vtbl**)this)->GetChannelCount)(this);  // src: GUESS (medium)
    if (index >= cnt || !this->splineData)
        return 0;
    unsigned int rawIndex = ((unsigned int (*)(void*, unsigned short))(*(const NiBSplineInterpolator_vtbl**)this)->GetControlHandle)(this, index);  // src: GUESS (medium)
    if (rawIndex == 0xFFFF)
        return 0;
    return *(unsigned int*)NiBSplineBasisData_GetDegree3Basis((char*)this->basisData);
}

// sub_140f978d0  name: NiBSplineInterpolator::GetAllocatedSize  // src: FNV_XBOX_PDB (vtable slot 0x3f of NiBSplineInterpolator, by order between named slots)
// sub_140f978d0: vtable-dispatched scale; returns 2*(v9*v6) if pred(this) else 4*(v9*v6).
int NiBSplineInterpolator::GetAllocatedSize(unsigned short scale /* src: GUESS (low) */) {
    SKD_FN(140f978d0);
    char flag = ((char (*)(void*))(*(const NiBSplineInterpolator_vtbl**)this)->UsesCompressedControlPoints)(this);  // src: GUESS (medium) (slot 0x3E predicate result)
    char* vtblPtr = *(char**)this;  // vtable pointer, read as bytes for the 0x1D0/0x1D8 slots (src: GUESS (low))
    unsigned int (*perItemSize)(void*, unsigned short) =  // src: GUESS (low) (slot 0x1D8 scale callee)
        *(unsigned int (**)(void*, unsigned short))(vtblPtr + 0x1D8);
    if (flag) {
        int count = this->GetControlPointCount(scale);  // src: GUESS (low) (slot 0x1D0 count callee)
        return 2 * (count * (int)perItemSize(this, scale));
    } else {
        int count = this->GetControlPointCount(scale);  // src: GUESS (low) (slot 0x1D0 count callee)
        return 4 * ((int)perItemSize(this, scale) * count);
    }
}

// sub_140f97aa0  name: NiBSplineInterpolator::NiBSplineInterpolator  // src: LE_MAP (??0NiBSplineInterpolator@@IAE@PAVNiBSplineData@@PAVNiBSplineBasisData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 14.4)
NiBSplineInterpolator* NiBSplineInterpolator::Construct_140f97aa0(NiObject* target /* src: GUESS (low) */, NiObject* source /* src: GUESS (low) */) {
    SKD_FN(140f97aa0);
    this->Construct();
    // 0x7F7FFFFF / 0xFF7FFFFF are FLT_MAX / -FLT_MAX stored as raw bits (startTime/endTime)
    *(unsigned int*)&this->startTime = 0x7F7FFFFF;
    *(void**)this = NiBSplineInterpolator_vftable;
    *(unsigned int*)&this->endTime = 0xFF7FFFFF;
    this->splineData = target;
    // AddRef both held objects (refcount at +8)
    if (target)
        _InterlockedIncrement((volatile long*)&target->_refCount);
    this->basisData = (NiBSplineBasisData*)source;
    if (source)
        _InterlockedIncrement((volatile long*)&source->_refCount);
    return this;
}

// sub_140f97b10  name: NiBSplineInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBSplineInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBSplineInterpolator::~NiBSplineInterpolator (src: FNV_XBOX_PDB))
// NiBSplineInterpolator scalar deleting dtor: release refs at +0x28/+0x20, base dtor, optional free.
NiBSplineInterpolator* NiBSplineInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f97b10);
    (*(void**)this) = NiBSplineInterpolator_vftable;
    // release the ref held at +0x28; the last release destroys it
    RefObj* ref28 = (RefObj*)((void**)this)[5];  // src: GUESS (low)
    if (ref28 && _InterlockedExchangeAdd(&ref28->rc, -1) == 1)
        ((NiRefObject*)ref28)->DeleteThis();
    // same for the ref held at +0x20
    RefObj* ref20 = (RefObj*)((void**)this)[4];  // src: GUESS (low)
    if (ref20 && _InterlockedExchangeAdd(&ref20->rc, -1) == 1)
        ((NiRefObject*)ref20)->DeleteThis();
    NiInterpolator_dtor_6cc00(this);  // src: GUESS (low)
    // bit 0 requests the free of the object (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x30);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f97a40  name: NiBSplineInterpolator::GetActiveTimeRange  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of NiInterpolator; 2 of 2 other sourced functions in this slot have the name)
// Reads or zeroes a pair of float bounds at +0x18/+0x1c when both out-params hold [FLT_MAX, -FLT_MAX].
void NiBSplineInterpolator::GetActiveTimeRange_140f97a40(float* outMin, float* outMax) {
    SKD_FN(140f97a40);
    const NiBSplineInterpolator* self = this;
    uint32_t posMaxBits = 0x7F7FFFFFu;
    uint32_t negMaxBits = 0xFF7FFFFFu;
    if (*(const float*)&posMaxBits == *outMin && *(const float*)&negMaxBits == *outMax) {
        *outMin = 0.0f;
        *outMax = 0.0f;
    } else {
        *(uint32_t*)outMin = (*(unsigned int*)&self->startTime);
        *outMax = self->endTime;
    }
}

// sub_140f97450  name: NiBSplineInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineInterpolator::CopyMembers, name bridge: our GUESS name, sim 0.93, call graph consistent)
void* NiBSplineInterpolator::CopyMembers(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f97450);
    NiBSplineInterpolator* src /* src: GUESS (medium) */ = this;
    NiBSplineInterpolator* pkDest /* name src: FO4_PDB */ = (NiBSplineInterpolator*)pkDest__p;
    NiInterpolator_CopyMembers((NiInterpolator*)src, (NiInterpolator*)pkDest, kCloning);
    pkDest->endTime = src->endTime;
    pkDest->startTime = src->startTime;
    volatile long* oldPtr = (volatile long*)pkDest->splineData;  // src: GUESS (medium)
    NiObject* newPtr = (NiObject*)src->splineData;  // src: GUESS (medium)
    if (oldPtr != (volatile long*)newPtr) {
        // Take a reference on the new object before releasing the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        pkDest->splineData = newPtr;
        if (oldPtr) {
            // Refcount hit zero: call the object's release slot.
            if (_InterlockedExchangeAdd(oldPtr + 2, -1) == 1)
                newPtr = (NiObject*)((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    NiObject* srcPtr2 = (NiObject*)src->basisData;  // src: GUESS (medium)
    if (srcPtr2) {
        newPtr = srcPtr2->CreateSharedClone((clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
        volatile long* oldPtr2 = (volatile long*)pkDest->basisData;  // src: GUESS (medium)
        if (oldPtr2 != (volatile long*)newPtr) {
            // Same acquire-then-release swap as the +0x20 field.
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->_refCount);
            pkDest->basisData = (NiBSplineBasisData*)newPtr;
            if (oldPtr2) {
                if (_InterlockedExchangeAdd(oldPtr2 + 2, -1) == 1)
                    return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr2)->DeleteThis)(oldPtr2);
            }
        }
    }
    return newPtr;  // src: GUESS (low)
}

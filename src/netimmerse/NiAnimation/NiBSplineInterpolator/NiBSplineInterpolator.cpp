// NiBSplineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineInterpolator.h
#include "types/Struct_140194c20.h"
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

namespace {
// Struct_140f97510_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f97510_this {
    unsigned char _pad_0[0x20];
    void* splineData;                        // 20  src: GUESS (low)
    void* basisData;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140f97510_this) == 0x30, "Struct_140f97510_this layout");
}

namespace {
// Struct_140f97740_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f97740_this {
    unsigned char _pad_0[0x20];
    char* splineData;                        // 20  src: GUESS (low)
    char* basisData;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140f97740_this) == 0x30, "Struct_140f97740_this layout");
}

namespace {
// Struct_140f97850_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f97850_this {
    unsigned char _pad_0[0x20];
    void* splineData;                        // 20  src: GUESS (low)
    char* basisData;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f97850_this) == 0x30, "Struct_140f97850_this layout");
}

namespace {
// Struct_140f97510_oldPtr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f97510_oldPtr2 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f97510_oldPtr2) == 0xC, "Struct_140f97510_oldPtr2 layout");
}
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
namespace {
// Struct_140f97a40_self: a record only this function uses, as far as it is known; src: SHAPE (used as NiBSplineInterpolator by the code it comes from or goes to, field names from there)
struct Struct_140f97a40_self {
    unsigned char _pad_0[0x18];
    unsigned int startTime;                 // 18
    float endTime;                        // 1C
};
static_assert(sizeof(Struct_140f97a40_self) == 0x20, "Struct_140f97a40_self layout");
}
struct NiInterpolator;
namespace {
// Struct_140f97450_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f97450_src {
    unsigned char _pad_0[0x18];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140f97450_src) == 0x30, "Struct_140f97450_src layout");
}
extern "C" long long NiInterpolator_CopyMembers(NiInterpolator*, NiInterpolator*, void*);  // 140f6cba0

// sub_140f97510  name: NiBSplineInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineInterpolator::LoadBinary, vttail_end sim 0.73)
// sub_140f97510: update two sub-call counters, then swap two refcounted pointers in self (+0x20/+0x28).
void NiBSplineInterpolator::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f97510);
    NiInterpolator_LoadBinary();
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (stream's binary I/O object)
    int count = 4;  // src: GUESS (low) (byte count passed to Read)
    int written = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->startTime, 4, &count, 1);  // src: GUESS (low) (bytes read)
    int count2 = 4;  // src: GUESS (low) (byte count passed to Read)
    *(int*)&binStream->_absoluteCurrentPos += written;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) (stream's binary I/O object)
    *(int*)&binStream2->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))binStream2->_readFn))(binStream2, &this->endTime, 4, &count2, 1);

    // +8 of a refcounted object is its refcount; the old pointer is released when it drops to zero
    NiObject* newPtr = NiStream_ResolveLinkID(stream);  // src: GUESS (medium) (refcounted object from stream)
    NiRefObject* oldPtr = (NiRefObject*)*(volatile long**)&((Struct_140f97510_this*)this)->splineData;  // src: GUESS (medium) (previous refcounted pointer)
    if ((char*)oldPtr != (char*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        ((Struct_140f97510_this*)this)->splineData = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }

    NiObject* newPtr2 = NiStream_ResolveLinkID(stream);  // src: GUESS (medium) (refcounted object from stream)
    volatile Struct_140f97510_oldPtr2* oldPtr2 = (Struct_140f97510_oldPtr2*)*(volatile long**)&((Struct_140f97510_this*)this)->basisData;  // src: GUESS (medium) (previous refcounted pointer)
    if ((char*)oldPtr2 != (char*)newPtr2) {
        if (newPtr2)
            _InterlockedIncrement((volatile long*)&newPtr2->_refCount);
        ((Struct_140f97510_this*)this)->basisData = newPtr2;
        if (oldPtr2) {
            if (_InterlockedExchangeAdd((volatile long*)&oldPtr2->refCount, -1) == 1)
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
    NiBinaryStream* binOut = kStream->oStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (low)
    int written = ((int (*)(void*, void*, unsigned, int*, int))(binOut->_writeFn))(binOut, &this->startTime, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&binOut->_absoluteCurrentPos += written;
    NiBinaryStream* binOut2 = kStream->oStr;  // src: GUESS (medium)
    *(int*)&binOut2->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))(binOut2->_writeFn))(binOut2, &this->endTime, 4, &count, 1);
    void** vt = *(void***)kStream;  // src: GUESS (low)
    ((long long (*)(void*, void*))vt[0x60 / sizeof(void*)])(kStream, ((Struct_140f97510_this*)this)->splineData);
    vt = *(void***)kStream;
    return (void)(((long long (*)(void*, void*))vt[0x60 / sizeof(void*)])(kStream, ((Struct_140f97510_this*)this)->basisData));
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
        char* selfChild20 = ((Struct_140f97740_this*)this)->splineData;  // src: GUESS (low)
        char* otherChild20 = ((Struct_140f97740_this*)other)->splineData;  // src: GUESS (low)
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
    char* selfChild28 = ((Struct_140f97740_this*)this)->basisData;  // src: GUESS (low)
    if (selfChild28) {
        if (((Struct_140f97740_this*)other)->basisData)
            (*(void (**)(char*, void*))(*(char**)selfChild28 + 0xE0))(selfChild28, ((Struct_140f97740_this*)other)->basisData);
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
    if (index >= cnt || !((Struct_140f97850_this*)this)->splineData)
        return 0;
    unsigned int rawIndex = ((unsigned int (*)(void*, unsigned short))(*(const NiBSplineInterpolator_vtbl**)this)->GetControlHandle)(this, index);  // src: GUESS (medium)
    if (rawIndex == 0xFFFF)
        return 0;
    return *(unsigned int*)NiBSplineBasisData_GetDegree3Basis(((Struct_140f97850_this*)this)->basisData);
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
    ((Struct_140f97510_this*)this)->splineData = target;
    // AddRef both held objects (refcount at +8)
    if (target)
        _InterlockedIncrement((volatile long*)&target->_refCount);
    ((Struct_140f97510_this*)this)->basisData = source;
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
    const Struct_140f97a40_self* self = (const Struct_140f97a40_self*)this;
    uint32_t posMaxBits = 0x7F7FFFFFu;
    uint32_t negMaxBits = 0xFF7FFFFFu;
    if (*(const float*)&posMaxBits == *outMin && *(const float*)&negMaxBits == *outMax) {
        *outMin = 0.0f;
        *outMax = 0.0f;
    } else {
        *(uint32_t*)outMin = self->startTime;
        *outMax = self->endTime;
    }
}

// sub_140f97450  name: NiBSplineInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineInterpolator::CopyMembers, name bridge: our GUESS name, sim 0.93, call graph consistent)
void* NiBSplineInterpolator::CopyMembers(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f97450);
    Struct_140f97450_src* src /* src: GUESS (medium) */ = (Struct_140f97450_src*)this;
    Struct_140f97450_src* pkDest /* name src: FO4_PDB */ = (Struct_140f97450_src*)pkDest__p;
    NiInterpolator_CopyMembers((NiInterpolator*)src, (NiInterpolator*)pkDest, kCloning);
    pkDest->unk1C = src->unk1C;
    pkDest->unk18 = src->unk18;
    volatile long* oldPtr = (volatile long*)pkDest->unk20;  // src: GUESS (medium)
    NiObject* newPtr = (NiObject*)src->unk20;  // src: GUESS (medium)
    if (oldPtr != (volatile long*)newPtr) {
        // Take a reference on the new object before releasing the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        pkDest->unk20 = newPtr;
        if (oldPtr) {
            // Refcount hit zero: call the object's release slot.
            if (_InterlockedExchangeAdd(oldPtr + 2, -1) == 1)
                newPtr = (NiObject*)((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    NiObject* srcPtr2 = (NiObject*)src->unk28;  // src: GUESS (medium)
    if (srcPtr2) {
        newPtr = srcPtr2->CreateSharedClone((clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
        volatile long* oldPtr2 = (volatile long*)pkDest->unk28;  // src: GUESS (medium)
        if (oldPtr2 != (volatile long*)newPtr) {
            // Same acquire-then-release swap as the +0x20 field.
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->_refCount);
            pkDest->unk28 = newPtr;
            if (oldPtr2) {
                if (_InterlockedExchangeAdd(oldPtr2 + 2, -1) == 1)
                    return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr2)->DeleteThis)(oldPtr2);
            }
        }
    }
    return newPtr;  // src: GUESS (low)
}

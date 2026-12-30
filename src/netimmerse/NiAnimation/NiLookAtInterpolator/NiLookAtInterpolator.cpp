// NiLookAtInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLookAtInterpolator.h
#include "types/NiAVObjectPalette.h"
#include "ref_release.h"
#include "module_tls.h"
#include "types/Struct_140ef51b0.h"
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiLookAtInterpolator.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/NiInterpolator.h"
#include "types/BSGeometry.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f80f90_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f80f90_newRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f80f90_newRef) == 0xC, "Struct_140f80f90_newRef layout");
}

// Opaque_140f80e10_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f80e10_resolved;

namespace {
// Struct_140f80cf0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f80cf0_dest {
    unsigned char _pad_0[0x20];
    long long pkLookAt;  // 20  src: GUESS (low) (field of NiLookAtInterpolator)
};
static_assert(sizeof(Struct_140f80cf0_dest) == 0x28, "Struct_140f80cf0_dest layout");
}

namespace {
// Struct_140f80cf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f80cf0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f80cf0_node) == 0x18, "Struct_140f80cf0_node layout");
}

namespace {
// Struct_140f7fcc0_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7fcc0_clone {
    unsigned char _pad_0[0x18];
    short flags;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
    long long pkLookAt;                    // 20  src: GUESS (medium)
    unsigned char lookAtName[0x8];           // 28  src: GUESS (low) (field of NiLookAtInterpolator)
    int translateX;                          // 30  src: GUESS (low)
    int translateY;                          // 34  src: GUESS (low)
    int translateZ;                          // 38  src: GUESS (low)
    unsigned char transformValueRotate[0x10];          // 3C  src: GUESS (low) (field of NiLookAtInterpolator)
    int transformValueScale;                          // 4C  src: GUESS (low) (field of NiLookAtInterpolator)
    unsigned char interpolators[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiLookAtInterpolator)
};
static_assert(sizeof(Struct_140f7fcc0_clone) == 0x58, "Struct_140f7fcc0_clone layout");
}

namespace {
// Struct_140f80170_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f80170_other {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18  src: GUESS (low) (field of NiLookAtInterpolator)
    unsigned char _pad_1A[0x6];
    long long otherLookAt;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    float translateX;                        // 30  src: GUESS (medium)
    float translateY;                        // 34  src: GUESS (medium)
    float translateZ;                        // 38  src: GUESS (medium)
    float rotationW;                        // 3C  src: GUESS (medium)
    float rotationX;                        // 40  src: GUESS (medium)
    float rotationY;                        // 44  src: GUESS (medium)
    float rotationZ;                        // 48  src: GUESS (medium)
    float transformValueScale;                        // 4C  src: GUESS (low) (field of NiLookAtInterpolator)
};
static_assert(sizeof(Struct_140f80170_other) == 0x50, "Struct_140f80170_other layout");
}

namespace {
// Struct_140f80cf0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f80cf0_map {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* mapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long bucketHead;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140f80cf0_map) == 0x30, "Struct_140f80cf0_map layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
struct BSStringPool__Entry;
extern "C" void NiInterpolator_CopyMembers(char* self /* src: GUESS (low) */, char* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140f6cba0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other) throw(...);  // 140eb11e0
extern "C" NiObject* NiObject_Clone_dc850(void** self /* src: GUESS (low) */);  // 140edc850
namespace {
struct TagGuard {
    char* tls;  // src: GUESS (medium)
    unsigned saved;  // src: GUESS (medium)
    TagGuard() {
        unsigned idx = g_tls_index;  // src: GUESS (medium)
        tls = ((char**)__readgsqword(0x58))[idx];
        saved = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x3F;
    }
    ~TagGuard() { ((ModuleTls*)tls)->memContext = saved; }
};
}
extern "C" void NiInterpolator_LoadBinary();  // 140f6cbb0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" void NiQuatTransform_LoadBinary(void*, NiStream*);  // 140f60100
extern "C" void NiInterpolator_RegisterStreamables();  // 140f6cbd0
extern "C" void NiInterpolator_SaveBinary();  // 140f6cbe0
extern "C" void NiQuatTransform_SaveBinary(void* animBase /* src: GUESS (low) */, NiStream* stream /* src: GUESS (medium) */);  // 140f60170
extern "C" void NiInterpolator_IsEqual();  // 140f6cbf0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_140f81110(void* p);
extern "C" void __cdecl RcSmartPtr_Release(void* p);  // 140f5b000
extern "C" char DAT_141a5a290[];
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" float DAT_141a53380;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
// Clears a ref-counted pointer slot and drops one reference, destroying it at zero.
__forceinline void releaseRef(void** slot /* src: GUESS (medium) */) {
    RefObj* refObj = (RefObj*)*slot;  // src: GUESS (medium)
    if (refObj) {
        *slot = 0;
        refs::Release((NiRefObject*)refObj);
    }
}
struct ReleaseGuard {
    char* s;
    ~ReleaseGuard() {
        releaseRef((void**)&((NiLookAtInterpolator*)s)->interpolators[0]);
        releaseRef((void**)&((NiLookAtInterpolator*)s)->interpolators[1]);
        releaseRef((void**)&((NiLookAtInterpolator*)s)->interpolators[2]);
    }
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void** NiInterpolator_dtor_6cc00(NiInterpolator* self) throw(...);  // 140f6cc00
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417f4248;
extern "C" char* NiInterpolator_GetSequenceInterpolator(NiInterpolator* p);  // 140f6cd10
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct NiInterpolator;
namespace {
// Struct_140f7fe50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiLookAtInterpolator at the same offsets
struct Struct_140f7fe50_self {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18
    unsigned char _pad_1A[0x6];
    unsigned long long pkLookAt;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    float unk3C;                        // 3C
    unsigned char _pad_40[0xC];
    unsigned int transformValueScale;  // 4C
};
static_assert(sizeof(Struct_140f7fe50_self) == 0x50, "Struct_140f7fe50_self layout");
}
namespace {
// Struct_140f7fe50_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7fe50_dest {
    unsigned char _pad_0[0x18];
    unsigned short lookFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    unsigned long long lookAtTarget;           // 20  src: GUESS (medium)
    unsigned char lookAtName[0x8];           // 28  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    float unk3C;                        // 3C
    unsigned char _pad_40[0xC];
    unsigned int unk4C;                 // 4C
    unsigned char partInterpolators[0x1];           // 50 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7fe50_dest) == 0x58, "Struct_140f7fe50_dest layout");
}
struct MemoryManager;
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = 0x3f;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" char unk_14369A810[];
// 140cde250
namespace {
struct TagScope_140f81070 {
    unsigned* slot;
    unsigned old;
    TagScope_140f81070() {
        unsigned idx = g_tls_index;
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x3F;
    }
    ~TagScope_140f81070() { *slot = old; }
};
}

// sub_140f7fcc0  name: NiLookAtInterpolator::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140f7fcc0: TLS-tag-guarded clone of a 0x68-byte object (alloc, copy header/fields, ref-copy 3 slots)
NiObject* NiLookAtInterpolator::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f7fcc0);
    TagGuard tg;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiLookAtInterpolator* mem = (NiLookAtInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    Struct_140f7fcc0_clone* clone;  // src: GUESS (medium)
    if (mem)
        clone = (Struct_140f7fcc0_clone*)mem->Construct_140f80330(0, 0, 0);  // src: GUESS (low)
    else
        clone = 0;
    NiInterpolator_CopyMembers((char*)this, (char*)clone, cloning);  // src: GUESS (low)
    // copy the flags, then re-apply the live bit 0 and bits 1-2 from the source
    short flagsCopy = this->flags;  // src: GUESS (medium)
    clone->flags = flagsCopy;
    short newFlags;  // src: GUESS (medium)
    if ((*(unsigned char*)&this->flags & 1) != 0)
        newFlags = flagsCopy | 1;
    else
        newFlags = flagsCopy & 0xFFFE;
    clone->flags = newFlags;
    clone->flags = newFlags ^ (((short)this->flags ^ newFlags) & 6);
    clone->pkLookAt = (long long)this->pkLookAt;
    BSFixedString_assign_b11e0((char**)&clone->lookAtName, (char**)g_EmptyFS);  // src: GUESS (low)
    clone->translateX = (*(int*)&this->transformValueTranslate.x);
    clone->translateY = (*(int*)&this->transformValueTranslate.y);
    clone->translateZ = (*(int*)&this->transformValueTranslate.z);
    (*(__m128i*)&clone->transformValueRotate) = *(__m128i*)&this->transformValueRotate;  // src: GUESS (confidence: medium) (read off the code: member none)
    clone->transformValueScale = (*(int*)&this->transformValueScale);
    // walk the 3 ref slots at +0x50 and copy each ref from the source
    volatile long** refSlot = (volatile long**)&clone->interpolators;  // src: GUESS (medium)
    long long delta = ((char*)this) - (char*)clone;  // src: GUESS (medium)
    s64 remaining = 3;  // src: GUESS (high)
    do {
        volatile long* srcRef = *(volatile long**)((char*)refSlot + delta);  // src: GUESS (medium)
        if (srcRef) {
            NiObject* newRef = NiObject_Clone_dc850((void**)srcRef);  // src: GUESS (medium)
            NiRefObject* oldRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
            if (*refSlot != (volatile long*)newRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)(&newRef->_refCount));
                *refSlot = (volatile long*)newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
        ++refSlot;
        --remaining;
    } while (remaining);
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140f7ff50  name: NiLookAtInterpolator::LoadBinary  // src: FO4_PDB (NiLookAtInterpolator::LoadBinary, vttail_end sim 0.86)
// sub_140f7ff50: vtable-dispatched refcount add, then refresh of 3 cached ref-counted pointers at +0x50.
long long NiLookAtInterpolator::LoadBinary_140f7ff50(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(140f7ff50);
    NiInterpolator_LoadBinary();
    NiBinaryStream* inputStream = stream->iStr;  // src: GUESS (medium) (object loaded from iStr; vtable-style call on it)
    int dispatchArg = 2;  // src: GUESS (low) (passed by pointer to the dispatched call)
    *(int*)&inputStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))inputStream->_readFn)(inputStream, &this->flags, 2, &dispatchArg, 1);
    this->pkLookAt = (NiAVObject*)NiStream_ResolveLinkID(stream);  // src: GUESS (low)
    stream->LoadFixedString((long long*)&this->lookAtName);  // src: GUESS (low)
    NiQuatTransform_LoadBinary(&this->transformValueTranslate, stream);  // src: GUESS (low)
    // Refresh the three cached ref-counted pointers at +0x50 (one per iteration).
    volatile long** cachedPtrs = (volatile long**)&this->interpolators[0];  // src: GUESS (medium) (array of three ref-counted slots)
    long long remaining = 3;  // src: GUESS (high) (loop count of 3)
    long long newRef;  // src: GUESS (medium) (value returned by sub_140ee5310, returned at end)
    do {
        newRef = (long long)NiStream_ResolveLinkID(stream);  // src: GUESS (low)
        volatile long* oldRef = *cachedPtrs;  // src: GUESS (medium) (previous pointer in the slot)
        if (*cachedPtrs != (volatile long*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&((NiObject*)newRef)->_refCount);
            *cachedPtrs = (volatile long*)newRef;
            if (oldRef) {
                newRef = (unsigned int)_InterlockedExchangeAdd(oldRef + 2, -1);
                if ((int)newRef == 1)
                    newRef = ((long long (*)(volatile long*))(*(NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
            }
        }
        ++cachedPtrs;
        --remaining;
    } while (remaining);
    return newRef;  // src: GUESS (low)
}

// sub_140f80030  name: NiLookAtInterpolator::RegisterStreamables  // src: FO4_PDB (NiLookAtInterpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.725), agrees with candidate rank 1)
// sub_140f80030: gate on sub_140f6cbd0, check 3 slots at this+0x50 via vfunc 0xD0, then notify a2 via vfunc 0x40.
char NiLookAtInterpolator::Accept(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f80030);
    if (((char (*)(void*, void*))NiInterpolator_RegisterStreamables)(this, kStream)) {
        // every slot must accept visitor before visitor is notified
        unsigned index = 0;  // src: GUESS (medium)
        void** slotPtr = (void**)((char*)this + 0x50);  // src: GUESS (medium)
        do {
            void* child = *slotPtr;  // src: GUESS (medium)
            if (child) {
                if (!(*(unsigned char (**)(void*, void*))(*(char**)child + 0xd0))(child, kStream))
                    return 0;
            }
            ++index;
            ++slotPtr;
        } while (index < 3);
        kStream->RegisterFixedString((long long*)((char*)this + 0x28));
        return 1;
    }
    return 0;
}

// sub_140f800c0  name: NiLookAtInterpolator::SaveBinary  // src: FO4_PDB (NiLookAtInterpolator::SaveBinary, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// Calls sub_140f6cbe0, updates a counter via a2[0x2a0]'s vfunc, then runs three vtable calls over a1's slots.
void NiLookAtInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f800c0);
    NiInterpolator_SaveBinary();
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium)
    int count = 2;  // src: GUESS (low)
    *(int*)&oStream->_absoluteCurrentPos += ((int (*)(void*, void*, long long, int*, int))(oStream->_writeFn))(
        oStream, &this->flags, 2, &count, 1);
    kStream->SaveLinkID(this->pkLookAt);
    kStream->SaveFixedString((long long*)&this->lookAtName);
    NiQuatTransform_SaveBinary(&this->transformValueTranslate, kStream);
    NiObject** slot = (NiObject**)&this->interpolators[0];  // src: GUESS (medium)
    s64 remaining = 3;  // src: GUESS (medium)
    do {
        kStream->SaveLinkID(*slot++);
        --remaining;
    } while (remaining);
}

// sub_140f80170  name: NiLookAtInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiLookAtInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f80170: compares two objects (tag, child ptr at +0x20, 8 floats at +0x30, 3 ptr pairs from +0x50) for equality via vtbl+0xE0.
bool NiLookAtInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f80170);
    Struct_140f80170_other* other = (Struct_140f80170_other*)pkObject;
    char baseEqual = ((char (*)(__int64, __int64))(void*)NiInterpolator_IsEqual)((__int64)this, (__int64)other);  // src: GUESS (medium)
    if (!baseEqual || this->flags != other->flags)
        return 0;
    NiAVObject* selfLookAt = this->pkLookAt;  // src: GUESS (medium)
    NiObject* otherLookAt = (NiObject*)other->otherLookAt;  // src: GUESS (medium)
    if (selfLookAt) {
        if (!otherLookAt || !selfLookAt->IsEqual(otherLookAt))
            return 0;
    } else if (otherLookAt) {
        return 0;
    }
    if (other->translateX != *(float*)((__int64)this + 0x30) || other->translateY != *(float*)((__int64)this + 0x34) || other->translateZ != *(float*)((__int64)this + 0x38) || other->rotationW != *(float*)((__int64)this + 0x3C) || other->rotationX != *(float*)((__int64)this + 0x40) || other->rotationY != *(float*)((__int64)this + 0x44) || other->rotationZ != *(float*)((__int64)this + 0x48) || other->transformValueScale != *(float*)((__int64)this + 0x4C))
        return 0;
    unsigned int i = 0;
    __int64* pairPtr = (__int64*)((__int64)other + 0x50);  // src: GUESS (medium)
    __int64 selfOffset = ((__int64)this) - (__int64)other;  // src: GUESS (medium)
    do {
        __int64 selfPtr = *(__int64*)((char*)pairPtr + selfOffset);  // src: GUESS (medium)
        __int64 otherPtr = *pairPtr;  // src: GUESS (medium)
        if (selfPtr) {
            if (!otherPtr || !(*(unsigned char (**)(void*, void*))(*(char**)selfPtr + 0xE0))((void*)selfPtr, (void*)otherPtr))
                return 0;
        } else if (otherPtr) {
            return 0;
        }
        ++i;
        ++pairPtr;
    } while (i < 3);
    return 1;
}

// sub_140f80330  name: NiLookAtInterpolator::NiLookAtInterpolator  // src: FO4_PDB (NiLookAtInterpolator::NiLookAtInterpolator, name bridge: our GUESS name, sim 0.66, call graph consistent)
// NiLookAtInterpolator ctor: base ctor, field init, array ctor, flag bits, then RAII release of 3 ref-counted members.
long long NiLookAtInterpolator::Construct_140f80330(void* lookAt /* src: GUESS (high) */, unsigned int mode /* src: GUESS (low) */, bool enable /* src: GUESS (medium) */) {
    SKD_FN(140f80330);
    this->Construct();
    *(void**)this = NiLookAtInterpolator_vftable;
    this->flags = 0;
    this->pkLookAt = (NiAVObject*)lookAt;
    this->lookAtName.data = 0;
    this->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    this->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    this->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    __m128 initVec = _mm_loadu_ps((const float*)g_NiQuaternion);  // src: GUESS (low)
    _mm_storeu_ps((float*)&this->transformValueRotate, initVec);
    this->transformValueScale = kFloat_NegMax_copy4;
    EHVectorConstructorIterator(&this->interpolators[0], 8ULL, 3ULL, sub_140f81110, RcSmartPtr_Release);
    if (enable)
        this->flags |= 1;
    else
        this->flags &= 0xFFFE;
    this->flags = (mode + mode) | (this->flags & 0xFFF9);
    ReleaseGuard g = {((char*)this)};  // src: GUESS (medium) (RAII guard, releases members on return)
    long long ret = (long long)this;  // src: GUESS (medium) (returned this pointer)
    return ret;
}

// sub_140f80490  name: NiLookAtInterpolator::~NiLookAtInterpolator  // src: LE_MAP (??1NiLookAtInterpolator@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f80490: NiLookAtInterpolator ctor body (vptr store, member inits, tail-call to sub_140f6cc00)
void** NiLookAtInterpolator::Destruct() {
    SKD_FN(140f80490);
    try {
        (*(void**)this) = NiLookAtInterpolator_vftable;
        BSFixedString_assign_b11e0((char**)&this->lookAtName, (char**)g_EmptyFS);
        CRT_EHVectorDestructorIterator(&this->interpolators[0], 8, 3, RcSmartPtr_Release);
        BSFixedString_Release(&this->lookAtName);
        return NiInterpolator_dtor_6cc00(this);
    } catch (...) {
        throw;
    }
}

// sub_140f80cb0  name: NiLookAtInterpolator::Collapse  // src: FNV_XBOX_PDB (vtable slot 0x31 of NiLookAtInterpolator, by order between named slots)
// sub_140f80cb0: for 3 slots at +0x50, if non-null call vtable[0x188] on it.
void NiLookAtInterpolator::Collapse() {
    SKD_FN(140f80cb0);
    // +0x50 holds three child object pointers; no header member covers this range yet.
    void** slot = (void**)(&this->interpolators[0]);  // src: GUESS (medium)
    s64 remaining = 3;  // src: GUESS (high)
    do {
        if (*slot)
            (*(void (**)(void*))(*(char**)*slot + 0x188))(*slot);
        ++slot;
        --remaining;
    } while (remaining);
}

// sub_140f80cf0  name: NiLookAtInterpolator::ProcessClone  // src: LE_MAP (?ProcessClone@NiLookAtInterpolator@@UAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f80cf0: two hash-table chain lookups on a2 (keys a1 and a1->0x20), then stores result to [found+0x20]
void NiLookAtInterpolator::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f80cf0);
    Struct_140f80cf0_map* map = (Struct_140f80cf0_map*)kCloning;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (low)
    Struct_140f80cf0_dest* dest;  // src: GUESS (medium)
    unsigned long long bucketHead;  // src: GUESS (medium)
    Struct_140f80cf0_node* node;  // src: GUESS (medium)
    unsigned long long key2;  // src: GUESS (medium)
    unsigned long long bucketHead2;  // src: GUESS (medium)
    Struct_140f80cf0_node* node2;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)

    this->NiObject::ProcessClone(kCloning);
    dest = 0;
    BSCRC32_CRC_8Bytes(&idx, (unsigned long long)this);
    bucketHead = map->bucketHead;
    if (bucketHead) {
        node = &((Struct_140f80cf0_node*)bucketHead)[(idx & (unsigned int)(map->mapCapacity - 1))];
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140f80cf0_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)map->mapSentinel)
                    goto LABEL_7;
            }
            dest = (Struct_140f80cf0_dest*)node->clone;
        }
    }
LABEL_7:
    // second lookup keyed on this->pkLookAt
    key2 = (unsigned long long)this->pkLookAt;
    BSCRC32_CRC_8Bytes(&idx, key2);
    bucketHead2 = map->bucketHead;
    if (bucketHead2 && (node2 = &((Struct_140f80cf0_node*)bucketHead2)[(idx & (unsigned int)(map->mapCapacity - 1))], node2->next)) {
        while (node2->key != key2) {
            node2 = (Struct_140f80cf0_node*)node2->next;
            if ((unsigned long long*)node2 == (unsigned long long*)map->mapSentinel)
                goto LABEL_11;
        }
        result = node2->clone;
    } else {
    LABEL_11:
        result = (long long)this->pkLookAt;
    }
    dest->pkLookAt = result;
    return;
}

// sub_140f80dd0  name: NiLookAtInterpolator::ResolveDependencies  // src: FNV_XBOX_PDB (vtable slot 0x35 of NiLookAtInterpolator, by order between named slots)
bool NiLookAtInterpolator::ResolveDependencies(void* pkPalette /* name src: FO4_PDB */) {
    SKD_FN(140f80dd0);
    long long resolved;  // src: GUESS (medium)
    if (this->pkLookAt) return 1;
    resolved = (long long)((NiAVObjectPalette*)pkPalette)->GetAVObject((void*)&this->lookAtName);
    if (!resolved) return (char)resolved;
    this->pkLookAt = (NiAVObject*)resolved;
    return 1;
}

// sub_140f80e10  name: NiLookAtInterpolator::SetUpDependencies  // src: FNV_XBOX_PDB (vtable slot 0x36 of NiLookAtInterpolator, by order between named slots)
// sub_140f80e10: if this->+0x20->+0x10 string is non-null, resolve it into this->+0x28, clear this->+0x20, return 1; else push the default entry into this->+0x28 and return 0.
bool NiLookAtInterpolator::SetUpDependencies() {
    SKD_FN(140f80e10);
    Struct_140ef51b0* str = (Struct_140ef51b0*)this->pkLookAt->name.data;  // src: GUESS (medium) interpolator name string
    try {
        if (str) {
            char* tmp;  // src: GUESS (low) temporary string handle, released below
            Opaque_140f80e10_resolved* resolved = (Opaque_140f80e10_resolved*)BSFixedString_ctor_b0f90(&tmp, (char*)str);  // src: GUESS (medium) resolved entry
            BSFixedString_assign_b11e0((char**)&this->lookAtName, (char**)resolved);
            BSFixedString_Release((clib::BSFixedString*)&tmp);
            this->pkLookAt = 0;
            return 1;
        } else {
            BSFixedString_assign_b11e0((char**)&this->lookAtName, &(*(char**)&g_EmptyFS));
            return 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_140f80e80  name: NiLookAtInterpolator::GetActiveTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x32 of NiLookAtInterpolator, by order between named slots)
// sub_140f80e80: scan 4 vtable-queried float pairs at this+0x50, output min/max into a2/a3, zero both if unchanged.
__int64 NiLookAtInterpolator::GetActiveTimeRange(float* minTime /* src: GUESS (medium) */, float* maxTime /* src: GUESS (medium) */) {
    SKD_FN(140f80e80);
    __int64 lastResult = 0;  // src: GUESS (low)
    float keyBegin;  // src: GUESS (low)
    float keyEnd;  // src: GUESS (low)
    *(unsigned*)minTime = 0x7f7fffffu;
    __int64* slot = (__int64*)((__int64)this + 0x50);  // src: GUESS (medium) array of 4 interpolator pointers, not in header
    *(unsigned*)maxTime = 0xff7fffffu;
    ptrdiff_t remaining = 3;  // src: GUESS (medium) loop counter
    do {
        if (*slot) {
            lastResult = (*(__int64 (**)(__int64, float*, float*))(*(__int64*)*slot + 0x190))(*slot, &keyBegin, &keyEnd);
            float endTime = keyEnd;  // src: GUESS (low)
            if (keyBegin != keyEnd) {
                if (keyBegin < *minTime) *minTime = keyBegin;
                if (endTime > *maxTime) *maxTime = endTime;
            }
        }
        ++slot;
        --remaining;
    } while (remaining);
    if (kFloat_Max == *minTime && kFloat_NegMax == *maxTime) {
        *(unsigned*)minTime = 0;
        *(unsigned*)maxTime = 0;
        return 0;
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f80f30  name: NiLookAtInterpolator::GuaranteeTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x33 of NiLookAtInterpolator, by order between named slots)
// Loops over three object pointers at this+0x50 and calls vfunc +0x198 on each non-null one, forwarding two float args.
void NiLookAtInterpolator::GuaranteeTimeRange(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f80f30);
    void** objSlot = (void**)(&this->interpolators[0]);  // src: GUESS (low)  -- +0x50 is past the known header prefix, so no member
    int remaining = 3;  // src: GUESS (high)
    do {
        if (*objSlot)
            ((NiInterpolator*)(*objSlot))->GuaranteeTimeRange(startTime, endTime);
        ++objSlot;
        --remaining;
    } while (remaining);
}

// sub_140f80f90  name: NiLookAtInterpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiLookAtInterpolator, by order between named slots)
BSGeometry* NiLookAtInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f80f90);
    BSGeometry* base = (BSGeometry*)NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium) (NiInterpolator base returned by callee)
    long long delta = ((char*)this) - ((char*)base);  // src: GUESS (medium) (offset from base back to this)
    int remaining = 3;  // src: GUESS (high) (loop runs three slots)
    volatile long** slot = (volatile long**)&base->local.rotate.entry[0][2];  // src: GUESS (high) (three refcounted slots at base+0x50)
    do {
        volatile long* refObj = *(volatile long**)((char*)slot + delta);  // src: GUESS (medium) (refcounted object in slot)
        if (refObj) {
            volatile BSGeometry* newRef = ((NiInterpolator*)refObj)->GetSequenceInterpolator(startTime, endTime);  // src: GUESS (medium) (result of vfunc +0x1A0)
            NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium) (previous occupant of slot)
            if ((volatile long*)oldRef != &(*(volatile long*)newRef)) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&*(volatile int*)&newRef->_refCount);
                *slot = &(*(volatile long*)newRef);
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
        ++slot;
        --remaining;
    } while (remaining);
    return base;  // src: GUESS (low)
}

namespace {
// the interpolator base, the three child interpolators at +0x50 and the look-at name at +0x28
struct InterpolatorBase_140f81120 {
    void* vtbl;  // 00
    char unk08[0x20];
    ~InterpolatorBase_140f81120() { NiInterpolator_dtor_6cc00((NiInterpolator*)this); }
};
struct LookAtName_140f81120 {
    clib::BSFixedString string;  // 00
    ~LookAtName_140f81120() { BSFixedString_Release(&string); }
};
struct ChildInterpolators_140f81120 {
    void* child[3];  // 00
    ~ChildInterpolators_140f81120() { CRT_EHVectorDestructorIterator(child, 8, 3, RcSmartPtr_Release); }
};
struct LookAtMembers_140f81120 : InterpolatorBase_140f81120 {
    LookAtName_140f81120 lookAtName;             // 28
    char unk30[0x20];                            // 30
    ChildInterpolators_140f81120 interpolators;  // 50
    __forceinline ~LookAtMembers_140f81120() {
        vtbl = NiLookAtInterpolator_vftable;
        BSFixedString_assign_b11e0((char**)&lookAtName, (char**)g_EmptyFS);
    }
};
}

// sub_140f81120  name: NiLookAtInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiLookAtInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiLookAtInterpolator; was: NiLookAtInterpolator::~NiLookAtInterpolator (src: FNV_XBOX_PDB))
// NiLookAtInterpolator ctor (vtable, member ctors/dtors, array ctor, optional delete(0x68))
// body: MUDCRAB (gamebryo/nianimation/NiLookAtInterpolator_f81120.cpp)
NiLookAtInterpolator* NiLookAtInterpolator::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) noexcept {
    SKD_FN(140f81120);
    ((LookAtMembers_140f81120*)this)->~LookAtMembers_140f81120();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140f7fe50  name: NiLookAtInterpolator::CopyMembers  // src: LE_MAP (?CopyMembers@NiLookAtInterpolator@@IAEXPAV1@AAVNiCloningProcess@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// NiControllerSequence::CopyMembers / clone helper (0x140f7fe50)
void NiLookAtInterpolator::CopyMembers(void* pkDest__p, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7fe50);
    Struct_140f7fe50_dest* pkDest /* name src: FO4_PDB */ = (Struct_140f7fe50_dest*)pkDest__p;
    ((long long (*)(NiInterpolator* aw1, NiInterpolator* aw2, void* aw3))NiInterpolator_CopyMembers)((NiInterpolator*)((Struct_140f7fe50_self*)this), (NiInterpolator*)pkDest, (void*)kCloning);

    // Copy the flags word, then rewrite bit 0 and bits 1-2 from the source (the store order is kept as-is).
    uint16_t flags = ((Struct_140f7fe50_self*)this)->flags;  // src: GUESS (medium)
    pkDest->lookFlags = flags;
    uint16_t flagsAdjusted = (flags & 1) ? (flags | 1) : (flags & 0xFFFE);  // src: GUESS (low)
    pkDest->lookFlags = flagsAdjusted;
    pkDest->lookFlags = flagsAdjusted ^ ((((Struct_140f7fe50_self*)this)->flags ^ flagsAdjusted) & 6);

    pkDest->lookAtTarget = ((Struct_140f7fe50_self*)this)->pkLookAt;
    // Name field copy (BSFixedString assignment) from the default string.
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&pkDest->lookAtName, &(*(char**)&g_EmptyFS));

    pkDest->unk30 = ((Struct_140f7fe50_self*)this)->unk30;
    pkDest->unk34 = ((Struct_140f7fe50_self*)this)->unk34;
    pkDest->unk38 = ((Struct_140f7fe50_self*)this)->unk38;
    _mm_storeu_ps(&pkDest->unk3C, _mm_loadu_ps(&((Struct_140f7fe50_self*)this)->unk3C));
    pkDest->unk4C = ((Struct_140f7fe50_self*)this)->transformValueScale;

    // Three pointer slots starting at +0x50: each is cloned from the source and swapped in with refcounting.
    void*** dstPtr = (void***)&pkDest->partInterpolators;  // src: GUESS (medium)
    ptrdiff_t diff = (char*)((Struct_140f7fe50_self*)this) - (char*)pkDest;  // src: GUESS (medium)
    size_t count = 3;  // src: GUESS (high) (loop runs over the three slots)
    do {
        NiObject* srcObj = (NiObject*)*(void***)((char*)dstPtr + diff);  // src: GUESS (medium)
        if (srcObj) {
            NiObject* cloned = srcObj->Clone();  // src: GUESS (medium) [retyped cloned -> NiObject: GUESS (confidence: medium), read off the code]
            NiRefObject* old = (NiRefObject*)*dstPtr;  // src: GUESS (medium)
            if ((void**)old != (void**)cloned) {
                if (cloned) {
                    _InterlockedIncrement((volatile long*)&cloned->_refCount);
                }
                *dstPtr = (void**)cloned;
                if (old) {
                    if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                        old->DeleteThis();
                    }
                }
            }
        }
        ++dstPtr;
        --count;
    } while (count);
}

// sub_140f80290  name: NiLookAtInterpolator::CreateObject  // src: FO4_PDB (order: between 140f80170 and 140f80330; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 142, here 149)
// Saves TLS tag word at +0x768, sets 0x3f, lazily inits pool, allocates 0x68 bytes, runs post-init on result, restores tag.
// static
NiLookAtInterpolator* NiLookAtInterpolator::CreateObject() {
    SKD_FN(140f80290);
    TagScope tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiLookAtInterpolator* instance = (NiLookAtInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68ull, 0u, false);  // src: GUESS (medium)
    if (instance)
        instance = (NiLookAtInterpolator*)instance->Construct_140f80330(0u, 0u, false);  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}

// sub_140f81070  name: NiLookAtInterpolator::CreateObject  // src: LE_MAP (?CreateObject@NiLookAtInterpolator@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.7 above the next one)
// sub_140f81070: set TLS+0x768 tag to 0x3F, lazily init MM, alloc 0x68 bytes, init if non-null, restore tag.
// static
NiLookAtInterpolator* NiLookAtInterpolator::CreateObject_140f81070() {
    SKD_FN(140f81070);
    TagScope_140f81070 scope;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)unk_14369A810)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiLookAtInterpolator* interp = (NiLookAtInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)((MemoryManager*)unk_14369A810, 0x68, 0, false);  // src: GUESS (medium)
    if (interp)
        return (NiLookAtInterpolator*)interp->Construct_140f80330(0, 0, false);
    return interp;
}

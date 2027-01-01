// BSLookAtModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLookAtModifier.h
#include "types/hkaSkeleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacter.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140bb8930.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include <intrin.h>
#include "types/BSLookAtModifier.h"
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "types/Struct_BSLookAtModifier_bonesData_el.h"
#include "array_element.h"

namespace {
// Struct_CopyArray_srcObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CopyArray_srcObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_CopyArray_dstObj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_CopyArray_dstObj {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_CopyArray_a0_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_CopyArray_a0_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_CopyArray_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CopyArray_a1_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140bb9d90_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb9d90_arContext {
    unsigned char _pad_0[0x50];
    char* character;  // 50  src: GUESS (low)
};
}

namespace {
// Struct_140bba0c0_x50: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bba0c0_x50 {
    unsigned char _pad_0[0x20];
    void* animationSkeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bb9c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb9c10_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x88];
    float targetLocation;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140bb9c10_self) == 0x98, "Struct_140bb9c10_self layout");
}

namespace {
// Struct_140bba0c0_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bba0c0_p0 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    int floatSlotCount;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bba0c0_p0) == 0x64, "Struct_140bba0c0_p0 layout");
}

// Opaque_140bb9f20_reportCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb9f20_reportCtx;

namespace {
struct Struct_140bb9d90_childRef;
}

// Opaque_140bb9d90_childObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb9d90_childObj;

namespace {
// Struct_140bb9d90_childRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb9d90_childRef {
    unsigned char _pad_0[0x20];
    void* skeleton;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb9d90_childRef) == 0x28, "Struct_140bb9d90_childRef layout");
}

namespace {
// Struct_140bb9d90_thresholdSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb9d90_thresholdSrc {
    unsigned char _pad_0[0x30];
    int threshold;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bb9d90_thresholdSrc) == 0x38, "Struct_140bb9d90_thresholdSrc layout");
}


namespace {
// Struct_140bba060_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bba060_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bba060_tlsBlock) == 0x60, "Struct_140bba060_tlsBlock layout");
}

namespace {
// Struct_140bba0c0_ctxRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bba0c0_ctxRec {
    unsigned char _pad_0[0x50];
    Struct_140bb9d90_childRef* unk50;  // 50
};
static_assert(sizeof(Struct_140bba0c0_ctxRec) == 0x58, "Struct_140bba0c0_ctxRec layout");
}

namespace {
// Struct_140bba0c0_recPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bba0c0_recPtr {
    void* bonePoses;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bba0c0_recPtr) == 0x8, "Struct_140bba0c0_recPtr layout");
}

namespace {
// Struct_140bba0c0_scratchArena: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bba0c0_scratchArena {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140bba0c0_scratchArena) == 0x28, "Struct_140bba0c0_scratchArena layout");
}

namespace {
// Struct_140bba0c0_tlsArenaAfter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bba0c0_tlsArenaAfter {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140bba0c0_tlsArenaAfter) == 0x30, "Struct_140bba0c0_tlsArenaAfter layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04898[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140bb9c00(char* p);
extern "C" __int64 hkStringPtr_printf(void* self, const char* fmt, ...);  // 140aa7870
extern "C" bool* hkVector4_isNormalized3(__m128* self, bool* result, float tolerance);  // 140aa7540
extern "C" char DAT_141a04960[];
extern "C" char DAT_141a049b0[];
extern "C" char DAT_141a04a00[];
extern "C" char DAT_141a04a60[];
extern "C" char DAT_141a04ab0[];
extern "C" unsigned int DAT_14325a844;
extern "C" long long BSLookAtModifier_ctor_ba2e0(void* a, long long b);  // 140bba2e0
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkaPose_accessUnsyncedPoseLocalSpace(void* rec);  // 140aa00d0
extern "C" void hkaPose_dtor(void* rec);  // 140ad6f80
extern "C" void hkbGeneratorOutputUtils_getPoseLocalSpace(void* a, void* b, void* c);  // 140ad87b0
extern "C" void BSLookAtModifierUtils_modifyInternal(void* a, void* rec, void* c, void* d);  // 140bbeab0
extern "C" void hkLifoAllocator_slowBlockFree(void* arena, long long base, int n);  // 140aa3430
namespace {
struct Frame {
    void* p0;
    unsigned long long p1;
    int i18;
    unsigned i19;
    unsigned long long p20;
    int i21;
    unsigned i22;
    unsigned long long p23;
    int i24;
    unsigned i25;
    short s26;
    unsigned long long p27;
    int i28;
    unsigned i29;
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" __int64 BSLookAtModifier_dtor(__int64, __int64, __int64, __int64);  // 140bbac30
namespace {
// Struct_140bba2e0_CopyElem_d: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140bba2e0_CopyElem_d {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    signed char unk2C;                  // 2C
    unsigned char _pad_2D[0x3];
    unsigned char unk30[0x8];  // 30
};
static_assert(sizeof(Struct_140bba2e0_CopyElem_d) == 0x38, "Struct_140bba2e0_CopyElem_d layout");
}
namespace {
// Struct_140bba2e0_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bba2e0_mod {
    unsigned char _pad_0[0x90];
    float targetLocation;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140bba2e0_mod) == 0x94, "Struct_140bba2e0_mod layout");
}
// Opaque_140bba2e0_ro: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bba2e0_ro;
namespace {
// Struct_140bba2e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bba2e0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    long long userData;  // 30  src: GUESS (low) (field of BSLookAtModifier)
    unsigned char _pad_38[0x10];
    char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    char lookAtTarget;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
    long long bonesData;                    // 58  src: GUESS (medium)
    int bonesCount;                          // 60  src: GUESS (low)
    unsigned int bonesCapacity;                 // 64  src: GUESS (medium)
    long long eyeBonesData;                    // 68  src: GUESS (medium)
    int eyeBonesCount;                          // 70  src: GUESS (low)
    unsigned int eyeBonesCapacity;                 // 74  src: GUESS (medium)
    unsigned int limitAngleDegrees;                 // 78  src: GUESS (medium)
    unsigned int limitAngleThresholdDegrees;                 // 7C  src: GUESS (medium)
    char continueLookOutsideOfLimit;                         // 80  src: GUESS (medium)
    unsigned char _pad_81[0x3];
    unsigned int onGain;                 // 84  src: GUESS (medium)
    unsigned int offGain;                 // 88  src: GUESS (medium)
    char useBoneGains;                         // 8C  src: GUESS (medium)
    unsigned char _pad_8D[0x3];
    float targetLocation;  // 90  src: GUESS (low)
    unsigned char _pad_94[0xC];
    char targetOutsideLimits;  // A0  src: GUESS (medium)
    unsigned char _pad_A1[0x7];
    unsigned int targetOutOfLimitEventId;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
    void* limitEventPayload;                        // B0  src: GUESS (medium)
    char lookAtCamera;                         // B8  src: GUESS (medium)
    unsigned char _pad_B9[0x3];
    unsigned int lookAtCameraX;                 // BC  src: GUESS (low)
    unsigned int lookAtCameraY;                 // C0  src: GUESS (low)
    unsigned int lookAtCameraZ;                 // C4  src: GUESS (low)
    unsigned int timeStep;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    long long skeletonMemory;  // D0  src: GUESS (low) (field of BSLookAtModifier)
};
static_assert(sizeof(Struct_140bba2e0_self) == 0xD8, "Struct_140bba2e0_self layout");
}
struct ArrData;
struct RefObj_140bba2e0;
extern "C" void* hkbNode_ctor(void** self, char* src);
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1420bce08[];
namespace {
__forceinline void CopyElem(char* dArg, const char* sArg) {
    Struct_140bba2e0_CopyElem_d* d = (Struct_140bba2e0_CopyElem_d*)dArg;
    Struct_140bba2e0_CopyElem_d* s = (Struct_140bba2e0_CopyElem_d*)sArg;
    *(unsigned short*)d = *(const unsigned short*)s;
    _mm_store_ps((float*)d->unk10, _mm_load_ps((const float*)s->unk10));
    d->unk20 = s->unk20;
    d->unk24 = s->unk24;
    d->unk28 = s->unk28;
    d->unk2C = s->unk2C;
    _mm_store_ps((float*)d->unk30, _mm_load_ps((const float*)s->unk30));
}

// array at `off` (data), count at off+8, capacity|flags at off+0xC
__forceinline void CopyArray(char* dstObj /* src: GUESS (medium) */, char* srcObj /* src: GUESS (medium) */, int off /* src: GUESS (medium) */) {
    int srcCount = *(int*)&((Struct_CopyArray_srcObj*)((char*)srcObj + off))->unk08;  // src: GUESS (medium)
    int copyCount = srcCount;  // src: GUESS (medium)
    if (srcCount > *(int*)&((Struct_CopyArray_dstObj*)((char*)dstObj + off))->unk08) copyCount = *(int*)&((Struct_CopyArray_dstObj*)((char*)dstObj + off))->unk08;
    int cap = *(int*)&((Struct_CopyArray_dstObj*)((char*)dstObj + off))->unk0C & 0x3FFFFFFF;  // src: GUESS (medium)
    if (cap < srcCount) {
        int dbl = 2 * cap;  // src: GUESS (low)
        int want = srcCount;  // src: GUESS (low)
        if (srcCount < dbl) want = dbl;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)(dstObj + off), want, 0x40);
    }
    char* src = *(char**)(srcObj + off);  // src: GUESS (medium)
    char* dst = *(char**)(dstObj + off);  // src: GUESS (medium)
    for (long long i = 0; i < copyCount; ++i) CopyElem((char*)ARRAY_ELEMENT(Struct_CopyArray_a0_el, dst, i), (char*)ARRAY_ELEMENT(Struct_CopyArray_a1_el, src, i));
    long long k = (long long)copyCount << 6;  // src: GUESS (low)
    char* s2 = *(char**)(srcObj + off) + k;  // src: GUESS (low)
    char* d2 = *(char**)(dstObj + off) + k;  // src: GUESS (low)
    for (long long i = 0; i < (long long)srcCount - copyCount; ++i) {
        if ((char*)ARRAY_ELEMENT(Struct_CopyArray_a0_el, d2, i)) CopyElem((char*)ARRAY_ELEMENT(Struct_CopyArray_a0_el, d2, i), (char*)ARRAY_ELEMENT(Struct_CopyArray_a1_el, s2, i));
    }
}
}
namespace {
// Struct_140bbac30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbac30_self {
    unsigned char _pad_0[0x38];
    unsigned char name[0x20];          // 38  src: GUESS (low) (field of BSLookAtModifier)
    void* bonesData;                        // 58  src: GUESS (low) (field of BSLookAtModifier)
    int bonesSize;                          // 60  src: GUESS (low) (field of BSLookAtModifier)
    int bufferBitsB;                          // 64  src: GUESS (low)
    void* eyeBonesData;                        // 68  src: GUESS (low) (field of BSLookAtModifier)
    int eyeBonesSize;                          // 70  src: GUESS (low) (field of BSLookAtModifier)
    int bufferBitsA;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0x38];
    void* refHandle;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbac30_self) == 0xB8, "Struct_140bbac30_self layout");
}
struct RefObj_140bbac30;
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);
extern "C" void hkStringPtr_dtor(void* p);

// sub_140bb9c10  name: BSLookAtModifier::BSLookAtModifier  // src: FO4_PDB (??0BSLookAtModifier@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.0)
// sub_140bb9c10: BSLookAtModifier-style node constructor (sets vptrs, inits fields, returns this)
BSLookAtModifier* BSLookAtModifier::Construct_140bb9c10() {
    SKD_FN(140bb9c10);
    Struct_140bb9c10_self* self /* src: GUESS (high) */ = (Struct_140bb9c10_self*)this;
    // Field defaults; the vptr is written twice, first the base class and then the derived class.
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    *(uint32_t*)&this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&this->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    self->vtbl = BSLookAtModifier_vftable;
    this->lookAtTarget = 1;
    this->bonesData = nullptr;
    this->bonesSize = 0;
    this->bonesCapacityAndFlags = 0x80000000;
    this->eyeBonesData = nullptr;
    this->eyeBonesSize = 0;
    this->eyeBonesCapacityAndFlags = 0x80000000;
    *(unsigned long long*)&this->limitAngleDegrees = 0x42b40000ULL;
    this->continueLookOutsideOfLimit = 0;
    this->onGain = 0x3d4ccccd;
    this->offGain = 0x3d4ccccd;
    this->useBoneGains = 0;
    _mm_store_ps(&self->targetLocation, _mm_setzero_ps());
    this->targetOutsideLimits = 0;
    this->targetOutOfLimitEventId = 0xFFFFFFFFu;
    this->targetOutOfLimitEventPayload = 0;
    this->lookAtCamera = 0;
    *(unsigned long long*)&this->lookAtCameraX = 0;
    *(unsigned long long*)&this->lookAtCameraZ = 0;
    this->skeletonMemory = 0;
    this->userData = 0;
    return (BSLookAtModifier*)self;  // src: GUESS (low)
}

// sub_140bb9d10  name: BSLookAtModifier::BSLookAtModifier  // src: FO4_PDB (??0BSLookAtModifier@@QEAA@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140bb9d10: BSLookAtModifier ctor (hkbNode base init, vtable install, field zeroing); returns this.
BSLookAtModifier* BSLookAtModifier::Construct_140bb9d10() {
    SKD_FN(140bb9d10);
    BSLookAtModifier* self /* src: GUESS (high) (ctor returns this) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSLookAtModifier)
    // Field defaults: flags/indices start cleared or as sentinels.
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    // Install the base (hkbNode) vtable before the base init call.
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name._data);  // src: GUESS (low)
    this->id = 0xFFFF;
    // Install the derived vtable.
    *(void**)self = BSLookAtModifier_vftable;
    this->targetOutsideLimits = 0;
    this->skeletonMemory = 0;
    this->userData = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb9d90  name: BSLookAtModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140bb9d90: init flags, call-release two child refs, scan two 64-byte arrays against a threshold, then run sub_140bb9c00 over both arrays.
void BSLookAtModifier::Activate(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140bb9d90);
    long long savedPtr;  // src: GUESS (low)
    *(int*)&savedPtr = 0;
    int idx2 = 0;  // src: GUESS (medium)
    Struct_140bb9d90_childRef* childRef;  // src: GUESS (medium)
    Opaque_140bb9d90_childObj* childObj;  // src: GUESS (medium)
    char* prevRef;  // src: GUESS (medium)
    char* oldRef;  // src: GUESS (medium)
    Struct_140bb9d90_thresholdSrc* thresholdSrc;  // src: GUESS (medium)
    unsigned char releaseMask;  // src: GUESS (medium)
    int threshold;  // src: GUESS (medium)
    int i;  // src: GUESS (medium)
    int count60;  // src: GUESS (medium)
    int count70;  // src: GUESS (medium)
    int j;  // src: GUESS (medium)
    int k;  // src: GUESS (medium)

    this->timeStep = 0;
    this->targetOutsideLimits = 0;
    childRef = (Struct_140bb9d90_childRef*)((Struct_140bb9d90_arContext*)(*arContext))->character;
    if (childRef) {
        childObj = (Opaque_140bb9d90_childObj*)childRef->skeleton;
        if (childObj)
            hkReferencedObject_AddReference((char*)childObj);
        prevRef = (char*)childRef->skeleton;
        releaseMask = 1;
        oldRef = (char*)savedPtr;
        thresholdSrc = (Struct_140bb9d90_thresholdSrc*)prevRef;
    } else {
        prevRef = (char*)savedPtr;
        oldRef = 0;
        releaseMask = 2;
        thresholdSrc = 0;
    }
    if (releaseMask & 2) {
        releaseMask &= ~2u;
        if (oldRef)
            hkReferencedObject_RemoveReference((RefObj*)oldRef);
    }
    if ((releaseMask & 1) && prevRef)
        hkReferencedObject_RemoveReference((RefObj*)prevRef);
    if (thresholdSrc)
        threshold = thresholdSrc->threshold;
    else
        threshold = 0;
    this->ballBonesValid = 1;
    i = 0;
    count60 = this->bonesSize;
    if (count60 > 0) {
        long long byteOff = 0;
        do {
            if (!this->ballBonesValid)
                break;
            bool below = *(short*)((char*)this->bonesData + byteOff) < threshold;  // src: GUESS (low)
            ++i;
            byteOff += 0x40;
            this->ballBonesValid = below;
        } while (i < count60);
    }
    count70 = this->eyeBonesSize;
    j = 0;
    if (count70 > 0) {
        long long byteOff2 = 0;
        do {
            if (!this->ballBonesValid)
                break;
            bool below2 = *(short*)((char*)this->eyeBonesData + byteOff2) < threshold;  // src: GUESS (low)
            ++j;
            byteOff2 += 0x40;
            this->ballBonesValid = below2;
        } while (j < count70);
    }
    k = 0;
    if (count60 > 0) {
        do
            sub_140bb9c00((char*)&((Struct_BSLookAtModifier_bonesData_el*)this->bonesData)[(long long)k++]);
        while (k < this->bonesSize);
    }
    if (this->eyeBonesSize > 0) {
        do
            sub_140bb9c00((char*)&((Struct_BSLookAtModifier_bonesData_el*)this->eyeBonesData)[(long long)idx2++]);
        while (idx2 < this->eyeBonesSize);
    }
}

// sub_140bb9f20  name: BSLookAtModifier::isValid  // src: LE_MAP (?isValid@BSLookAtModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSLookAtModifier)
// sub_140bb9f20: validate two 0x40-stride record arrays (sentinel/tolerance check), report failures, return ok flag.
char BSLookAtModifier::isValid(Opaque_140bb9f20_reportCtx* reportCtx /* src: GUESS (medium) */) {
    SKD_FN(140bb9f20);
    int recordCountA = this->bonesSize;  // src: GUESS (medium)  // array A length
    char ok = 1;  // src: GUESS (medium)
    bool scratch;  // src: GUESS (low)  // out-param for the tolerance check
    if (recordCountA) {
        int idxB = 0;  // src: GUESS (low)
        int idxA = 0;  // src: GUESS (low)
        if (recordCountA > 0) {
            long long byteOffA = 0;  // src: GUESS (low)
            do {
                if (!ok) break;
                char* recordsA = (char*)this->bonesData;  // src: GUESS (medium)
                if (*(short*)(recordsA + byteOffA) == -1) {
                    hkStringPtr_printf(reportCtx, str_TheBSLookAtModifierRequiresThatAllBonesHaveA);
                    ok = 0;
                } else if (!*hkVector4_isNormalized3((__m128*)(recordsA + 0x10 + ((long long)idxA << 6)), &scratch, 0.0001f)) {
                    hkStringPtr_printf(reportCtx, str_TheBSLookAtModifierRequiresThatTheForward);
                    ok = 0;
                }
                ++idxA;
                byteOffA += 0x40;
            } while (idxA < this->bonesSize);
        }
        if (this->eyeBonesSize > 0) {
            long long byteOffB = 0;  // src: GUESS (low)
            do {
                if (!ok) break;
                char* recordsB = (char*)this->eyeBonesData;  // src: GUESS (medium)
                if (*(short*)(recordsB + byteOffB) == -1) {
                    hkStringPtr_printf(reportCtx, str_TheBSLookAtModifierRequiresThatAllEyeBones);
                    ok = 0;
                } else if (!*hkVector4_isNormalized3((__m128*)(recordsB + 0x10 + ((long long)idxB << 6)), &scratch, 0.0001f)) {
                    hkStringPtr_printf(reportCtx, str_TheBSLookAtModifierRequiresThatTheForward_copy2);
                    ok = 0;
                }
                ++idxB;
                byteOffB += 0x40;
            } while (idxB < this->eyeBonesSize);
        }
        return ok;  // src: GUESS (low)
    } else {
        hkStringPtr_printf(reportCtx, str_TheBSLookAtModifierRequiresAtLeastOneBoneIn);
        return 0;
    }
}

// sub_140bba060  name: BSLookAtModifier::cloneNode  // src: LE_MAP (?cloneNode@BSLookAtModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSLookAtModifier)
// Fetch TLS object, allocate 0xE0-byte record via vtable slot 1, tag it, and tail-call sub_140bba2e0.
long long BSLookAtModifier::CreateThreadLocalRecord() {
    SKD_FN(140bba060);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    // Thread-local allocator, stored at TLS block +0x58.
    hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (low)
    // Vtable slot 1 allocates the 0xE0-byte record.
    BSLookAtModifier* record = (BSLookAtModifier*)allocator->blockAlloc(0xE0u);  // src: GUESS (low)
    record->memSizeAndFlags = 0xE0;
    return BSLookAtModifier_ctor_ba2e0(record, (long long)this);
}

// sub_140bba0c0  name: BSLookAtModifier::modify  // src: LE_MAP (?modify@BSLookAtModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of BSLookAtModifier)
// sub_140bba0c0: TLS scratch-arena frame setup, build record, dispatch, and arena rollback.
void BSLookAtModifier::modify(void** context /* name src: FO4_PDB */, void* inOut /* name src: FO4_PDB */) {
    SKD_FN(140bba0c0);
    hkbCharacter* ctxRec = (hkbCharacter*)*context;  // src: GUESS (low)
    if (!ctxRec) return;
    hkbCharacterSetup* ctxNode = ctxRec->setup;  // src: GUESS (low)
    if (!ctxNode) return;
    hkaSkeleton* ctxCfg = ctxNode->animationSkeleton;  // src: GUESS (low)
    if (!ctxCfg) return;
    if (!this->ballBonesValid) return;
    if (this->bonesSize <= 0) return;
    hkbGeneratorOutput__Tracks* buildRec = (hkbGeneratorOutput__Tracks*)*(char**)inOut;  // src: GUESS (low)
    if (buildRec->trackCount <= 2) return;
    if ((short)buildRec->boneCount <= 0) return;

    unsigned scratchBytes = (4 * (((ctxCfg->floatSlots.size + 3) & 0xFFFFFFFC)  // src: GUESS (low)
                                  + 0x19 * ((ctxCfg->bones.size + 3) & 0xFFFFFFFC)) +
                             0xF) &
                            0xFFFFFFF0;
    hkMemoryRouter* scratchArena = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) TLS scratch arena
    int allocBytes = (scratchBytes + 0x7F) & 0xFFFFFF80;  // src: GUESS (low)
    unsigned long long frameBase = (unsigned long long)scratchArena->stack.cur;  // src: GUESS (medium) current bump pointer
    unsigned long long frameEnd = frameBase + (unsigned long long)(long long)allocBytes;  // src: GUESS (medium)
    if (allocBytes > scratchArena->stack.slabSize || frameEnd > (unsigned long long)scratchArena->stack.end)
        frameBase = (unsigned long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)scratchArena, allocBytes);  // src: GUESS (low)
    else
        *(unsigned long long*)&scratchArena->stack.cur = frameEnd;

    Frame frame;  // src: GUESS (low)
    frame.p0 = ((Struct_140bba0c0_x50*)(*(char**)&((hkbCharacter*)(*context))->setup))->animationSkeleton;
    frame.i18 = ((Struct_140bba0c0_p0*)frame.p0)->boneCount;
    frame.i19 = (unsigned)frame.i18 | 0x80000000u;
    frame.p1 = frameBase;
    frame.i21 = ((Struct_140bba0c0_p0*)frame.p0)->boneCount;
    frame.i22 = (unsigned)frame.i21 | 0x80000000u;
    frame.p20 = frameBase + 0x30ULL * (unsigned long long)(long long)frame.i21;
    frame.i24 = ((Struct_140bba0c0_p0*)frame.p0)->boneCount;
    frame.s26 = 0;
    frame.i25 = (unsigned)frame.i24 | 0x80000000u;
    frame.p23 = frame.p20 + 0x30ULL * (unsigned long long)(long long)frame.i24;
    long long slotStride = ((Struct_140bba0c0_p0*)frame.p0)->boneCount;  // src: GUESS (low)
    frame.i28 = ((Struct_140bba0c0_p0*)frame.p0)->floatSlotCount;
    frame.p27 = frame.p23 + 4 * slotStride;
    frame.i29 = (((unsigned)frame.i28 + 3) & 0x7FFFFFFCu) | 0x80000000u;

    Struct_140bba0c0_recPtr* recPtr = (Struct_140bba0c0_recPtr*)hkaPose_accessUnsyncedPoseLocalSpace(&frame);  // src: GUESS (low) build record
    hkbGeneratorOutputUtils_getPoseLocalSpace(inOut, ((Struct_140bba0c0_x50*)(*(char**)&((hkbCharacter*)(*context))->setup))->animationSkeleton, recPtr->bonePoses);  // src: GUESS (low)
    BSLookAtModifierUtils_modifyInternal(this, &frame, inOut, context);  // src: GUESS (low)
    hkaPose_dtor(&frame);  // src: GUESS (low)

    hkMemoryRouter* tlsArenaAfter = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    int rollbackBytes = (allocBytes + 0xF) & 0xFFFFFFF0;  // round up to 16 for rollback (src: GUESS (low))
    if (allocBytes > tlsArenaAfter->stack.slabSize || frameBase + rollbackBytes != (unsigned long long)tlsArenaAfter->stack.cur || (unsigned long long)tlsArenaAfter->stack.firstNonLifoEnd == frameBase)
        hkLifoAllocator_slowBlockFree(tlsArenaAfter, frameBase, rollbackBytes);  // src: GUESS (low)
    else
        *(unsigned long long*)&tlsArenaAfter->stack.cur = frameBase;
}

// sub_140bbace0  name: BSLookAtModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSLookAtModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSLookAtModifier)
BSLookAtModifier* BSLookAtModifier::DeletingDtor(__int64 flagBits /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */) {
    SKD_FN(140bbace0);
    unsigned char flags = flagBits;  // low byte carries the dispatch flags (src: GUESS (low))
    BSLookAtModifier_dtor((__int64)this, flagBits, arg3, arg4);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0xE0);
        return this;
    }
    unsigned short slot = this->memSizeAndFlags;  // 0xFFFF means no slot assigned (src: GUESS (low))
    unsigned int target;  // src: GUESS (medium)
    if (slot == 0xFFFF)
        target = 0xE0;
    else
        target = slot;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    hkMemoryAllocator* obj = tlsSlots->heap;  // src: GUESS (low)
    obj->blockFree(this, target);
    return this;
}

// sub_140bba2e0  name: BSLookAtModifier::BSLookAtModifier  // src: LE_MAP (??0BSLookAtModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSLookAtModifier,hkbModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140bba2e0: BSLookAtModifier copy constructor (a1 = new object, a2 = source). Base copy sub_140adbd30, then the
// hkbModifier vtable is stored and immediately replaced by BSLookAtModifier's; plain fields are copied, the two
// hkArray-style arrays at +0x58 (count +0x60, capacity|flags +0x64) and +0x68 (count +0x70, flags +0x74) of 0x40-byte
// elements are reserved (sub_140aa36f0, element size 0x40) and copy-constructed element by element (only the fields
// retail copies: word +0, 16 bytes +0x10, dwords +0x20/+0x24/+0x28, byte +0x2C, 16 bytes +0x30), and the ref-counted
// object at +0xB0 is shared (sub_140aa26b0 = addref on the source, sub_140aa2770 = release of the old value).
void* BSLookAtModifier::Construct_140bba2e0(BSLookAtModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bba2e0);
    Struct_140bba2e0_self* self /* src: GUESS (high) */ = (Struct_140bba2e0_self*)this;
    hkbNode_ctor((void**)self, (char*)mod);
    self->vtbl = hkbModifier_vftable;
    self->enable = mod->enable;
    self->vtbl = BSLookAtModifier_vftable;
    self->lookAtTarget = mod->lookAtTarget;
    self->bonesData = 0;
    self->bonesCount = 0;
    self->bonesCapacity = 0x80000000u;
    self->eyeBonesData = 0;
    self->eyeBonesCount = 0;
    self->eyeBonesCapacity = 0x80000000u;
    self->limitAngleDegrees = *(unsigned int*)&mod->limitAngleDegrees;
    self->limitAngleThresholdDegrees = mod->limitAngleThresholdDegrees;
    self->continueLookOutsideOfLimit = mod->continueLookOutsideOfLimit;
    self->onGain = mod->onGain;
    self->offGain = mod->offGain;
    self->useBoneGains = mod->useBoneGains;
    _mm_store_ps(&self->targetLocation, _mm_load_ps(&((Struct_140bba2e0_mod*)mod)->targetLocation));
    self->targetOutsideLimits = mod->targetOutsideLimits;
    self->targetOutOfLimitEventId = mod->targetOutOfLimitEventId;
    self->limitEventPayload = 0;
    Opaque_140bba2e0_ro* ro = (Opaque_140bba2e0_ro*)mod->targetOutOfLimitEventPayload;  // src: GUESS (medium) shared ref-counted object
    if (ro) hkReferencedObject_AddReference((char*)ro);
    RefObj_140bba2e0* old = (RefObj_140bba2e0*)self->limitEventPayload;  // src: GUESS (medium) previous shared object
    if (old) ((void (*)(RefObj_140bba2e0* obj))hkReferencedObject_RemoveReference)(old);
    self->limitEventPayload = ro;
    self->lookAtCamera = mod->lookAtCamera;
    self->lookAtCameraX = *(unsigned int*)&mod->lookAtCameraX;
    self->lookAtCameraY = *(unsigned int*)&mod->lookAtCameraY;
    self->lookAtCameraZ = *(unsigned int*)&mod->lookAtCameraZ;
    self->timeStep = mod->timeStep;
    self->skeletonMemory = 0;
    self->userData = 0;
    int bonesCount = mod->bonesSize;  // src: GUESS (medium) source array count
    CopyArray((char*)self, (char*)mod, offsetof(BSLookAtModifier, bonesData));
    self->bonesCount = bonesCount;
    int eyeBonesCount = mod->eyeBonesSize;  // src: GUESS (medium) source array count
    CopyArray((char*)self, (char*)mod, offsetof(BSLookAtModifier, eyeBonesData));
    self->eyeBonesCount = eyeBonesCount;
    return self;
}

// sub_140bbac30  name: BSLookAtModifier::~BSLookAtModifier  // src: LE_MAP (??1BSLookAtModifier@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void BSLookAtModifier::Destruct_140bbac30() {
    SKD_FN(140bbac30);
    Obj* obj /* src: GUESS (high) */ = (Obj*)this;
    Struct_140bbac30_self* self = (Struct_140bbac30_self*)obj;
    RefObj_140bbac30* refHandle = (RefObj_140bbac30*)self->refHandle;  // src: GUESS (medium) owned refcounted object
    if (refHandle)
        ((void (*)(RefObj_140bbac30* obj))hkReferencedObject_RemoveReference)(refHandle);  // drop the owned reference
    self->refHandle = 0;
    int bufferBitsA = self->bufferBitsA;  // src: GUESS (medium) buffer capacity/flags
    self->eyeBonesSize = 0;
    // high bit set means the buffer is not heap-owned; only free when bit 31 is clear
    if (bufferBitsA >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->eyeBonesData, (unsigned)((bufferBitsA & 0x3fffffff) << 6));
    self->eyeBonesData = 0;
    self->bufferBitsA = 0x80000000;
    int bufferBitsB = self->bufferBitsB;  // src: GUESS (medium) second buffer capacity/flags
    self->bonesSize = 0;
    // same ownership check for the second buffer
    if (bufferBitsB >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bonesData, (unsigned)((bufferBitsB & 0x3fffffff) << 6));
    self->bonesData = 0;
    self->bufferBitsB = 0x80000000;
    hkStringPtr_dtor(&self->name);
    return hkbNode_dtor_d1a70(obj);
}

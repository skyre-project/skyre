// BGSAIWorldLocationRefRadius: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocationRefRadius.h
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1404485f0.h"
#include "types/BSTDerivedCreator.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSAIWorldLocationRefRadius.h"
#include <math.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_Rel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_1404482d0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1404482d0_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_140448350_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_140448350_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140447e00_srcRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140447e00_srcRef {
    unsigned char _pad_0[0x40];
    long long baseObject;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140448350_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140448350_object {
    unsigned char _pad_0[0x54];
    int location;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140448350_object) == 0x58, "Struct_140448350_object layout");
}

namespace {
// Struct_1404484b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404484b0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404484b0_unk20) == 0x10, "Struct_1404484b0_unk20 layout");
}

namespace {
// Struct_1404485f0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404485f0_src {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1404485f0_src) == 0x18, "Struct_1404485f0_src layout");
}

// Opaque_140447cc0_refBaseType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140447cc0_refBaseType;

namespace {
// Struct_140448100_handleOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140448100_handleOut {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140448100_handleOut) == 0x60, "Struct_140448100_handleOut layout");
}

namespace {
// Struct_1404484b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404484b0_child {
    unsigned char _pad_0[0x20];
    Struct_1404484b0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404484b0_child) == 0x30, "Struct_1404484b0_child layout");
}

namespace {
// Struct_1404486d0_linked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404486d0_linked {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404486d0_linked) == 0x10, "Struct_1404486d0_linked layout");
}

namespace {
// Struct_1404486d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404486d0_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_1404486d0_linked* unk08;  // 08
};
static_assert(sizeof(Struct_1404486d0_entry) == 0x10, "Struct_1404486d0_entry layout");
}

namespace {
// Struct_140447f40_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140447f40_record {
    unsigned char _pad_0[0x8];
    unsigned int refHandle;                 // 08  src: GUESS (medium)
    float radius;                        // 0C  src: GUESS (medium)
    float height;                        // 10  src: GUESS (medium)
    float angleTolerance;                        // 14  src: GUESS (medium)
    unsigned char useDefaultRadius;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140447f40_record) == 0x20, "Struct_140447f40_record layout");
}
extern "C" char DAT_1418c3d08[];
extern "C" char DAT_1418121c8[];
extern "C" char DAT_1420a0298[];
extern "C" char DAT_14209f9c8[];
extern "C" char DAT_14209f9e0[];
extern "C" char DAT_1420a0280[];
extern "C" char DAT_1420a0e38[];
extern "C" char DAT_1420a0e50[];
extern "C" char DAT_1420a0e98[];
extern "C" void* DAT_1431df270;
extern "C" void* DAT_1431df268;
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
namespace {
__forceinline float MaxSs(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}
namespace {
__forceinline float F(char* p) { return *(float*)p; }
__forceinline float maxss(float d, float s) { return d > s ? d : s; }
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1431e7770;
extern "C" long _InterlockedDecrement(volatile long*);
namespace {
struct Rel {
    char* p;  // refcounted object; released in the destructor
    ~Rel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Rel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_Rel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_Rel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
struct RefGuard_1404482d0 {  // src: GUESS (medium) releases the smart-pointer reference on scope exit
    char* p;
    ~RefGuard_1404482d0() {
        if (p) {
            char* counted = (char*)&((Struct_Rel_p*)p)->unk20[0];  // src: GUESS (low) embedded object whose vtable slot 1 releases it
            // release: decrement refcount at +0x28, destroy when the masked count reaches zero
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1404482d0_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)counted)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1420ced88[];
namespace {
struct RefGuard_140448350 {
    char* p;
    ~RefGuard_140448350() {
        if (p) {
            char* ctrlBlock = (char*)&((Struct_Rel_p*)p)->unk20[0];  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_140448350_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)ctrlBlock)->DeleteThis();
        }
    }
};
}
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    ~RefRelease() {
        if (obj) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)obj)->_refCount, -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool TESObjectREFR_CanBeMoved(char* self);  // 1402e73a0
namespace {
struct RefGuard_140448540 {
    char* obj;  // src: GUESS (medium)
    ~RefGuard_140448540() {
        if (obj) {
            volatile long* rc = (volatile long*)&((TESObjectREFR*)obj)->_refCount;  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3ff) == 0) {
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj)))->DeleteThis();
            }
        }
    }
};
}
extern "C" unsigned int DAT_1420ced8c;
extern "C" unsigned int DAT_1420ced90;
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" char DAT_1421a4280[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct HandleRelease {
    char* p;
    __forceinline ~HandleRelease() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* from, long long unused, void* to1, void* to2, int flags);  // 1415a97da
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" int DAT_14219e55c;
extern "C" char DAT_1418c3ac8[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_140447c90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140447c90_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long ref;                    // 08  src: GUESS (low) (field of BGSAIWorldLocationRefRadius)
    long long height;                    // 10  src: GUESS (low) (field of BGSAIWorldLocationRefRadius)
    unsigned char preferSoftPathing;    // 18  // src: FO4_PDB (confidence: medium) (BGSAIWorldLocationRefRadius::bPreferSoftPathing)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140447c90_self) == 0x20, "Struct_140447c90_self layout");
}
extern "C" char vtbl_1418c3d08[];

// sub_140447cc0  name: BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius  // src: FO4_PDB (BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius, grow rv6 G3)
// BGSAIWorldLocationRefRadius ctor: vtable, base ref init, radius/angle selection by ref base type.
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::Construct_140447cc0(void** refPtr /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140447cc0);
    (*(void**)this) = BGSAIWorldLocationRefRadius_vftable;
    TESObjectREFR_GetHandle_f60c0((char*)*refPtr, &this->ref);
    this->radius = 0.0f;
    this->height = MaxSs(*(float*)fAIMinLocationHeight, scale);
    Opaque_140447cc0_refBaseType* refBaseType = (Opaque_140447cc0_refBaseType*)*(void**)((char*)*refPtr + 0x40);  // src: GUESS (medium)
    this->preferSoftPathing = 1;
    if (refBaseType == pXMarkerHeading || refBaseType == pXMarker) {
        this->radius = MaxSs(*(float*)fAIMarkerDestinationRadius, scale);
        this->angleTolerance = *(float*)fHeadingMarkerAngleTolerance * *(float*)kFloat_0p01745329;
    } else if (TESObjectREFR_IsFurniture_ffa40((char*)*refPtr)) {
        this->radius = MaxSs(*(float*)fAIFurnitureDestinationRadius, scale);
        this->angleTolerance = *(float*)fFurnitureMarkerAngleTolerance * *(float*)kFloat_0p01745329;
        this->preferSoftPathing = *(float*)fAIFurnitureDestinationRadius >= scale;
    } else {
        this->radius = MaxSs(*(float*)fAIDistanceRadiusMinLocation, scale);
        this->angleTolerance = *(float*)fDefaultAngleTolerance * *(float*)kFloat_0p01745329;
        this->preferSoftPathing = *(float*)fAIDistanceRadiusMinLocation >= scale;
    }
    return this;
}

// sub_140447e00  name: BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius  // src: FO4_PDB (BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius, grow rv6 G3)
// BGSAIWorldLocationRefRadius ctor (sub_140447e00): vtable, base init, type-dependent radius/angle.
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::Construct_140447e00(void** srcRef /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float minRadius /* src: GUESS (low) */) {
    SKD_FN(140447e00);
    (*(void**)this) = BGSAIWorldLocationRefRadius_vftable;
    TESObjectREFR_GetHandle_f60c0((char*)*srcRef, &this->ref);
    this->radius = 0.0f;  // zero bit pattern, same store as the integer 0
    this->height = maxss(F(fAIMinLocationHeight), minRadius);
    long long formType = ((Struct_140447e00_srcRef*)(*srcRef))->baseObject;  // src: GUESS (medium) form type word at +0x40
    if (formType == ((long long)pXMarkerHeading) || formType == ((long long)pXMarker)) {
        this->radius = maxss(F(fAIMarkerDestinationRadius), radius);
        this->angleTolerance = F(fHeadingMarkerAngleTolerance) * F(kFloat_0p01745329);
        this->preferSoftPathing = 1;
    } else if (TESObjectREFR_IsFurniture_ffa40((char*)*srcRef)) {
        this->radius = maxss(F(fAIFurnitureDestinationRadius), radius);
        this->angleTolerance = F(fFurnitureMarkerAngleTolerance) * F(kFloat_0p01745329);
        this->preferSoftPathing = F(fAIFurnitureDestinationRadius) >= radius;
    } else {
        this->radius = maxss(F(fAIDistanceRadiusMinLocation), radius);
        this->angleTolerance = F(fDefaultAngleTolerance) * F(kFloat_0p01745329);
        this->preferSoftPathing = F(fAIDistanceRadiusMinLocation) >= radius;
    }
    return this;
}

// sub_140447f40  name: BGSAIWorldLocationRefRadius::Clone  // src: LE_MAP (?Clone@BGSAIWorldLocationRefRadius@@UBEPAVIAIWorldLocation@@XZ, matched by vtable slot 0x1 of BGSAIWorldLocationRefRadius)
// sub_140447f40: build a location-radius record from the ref handle at a1+8 (factory singleton DAT_1431e7770 vslot 1),
// under alloc tag 0x73; radius/angle floats depend on the ref's base-form kind. Releases the ref (refcount at ref+0x28).
char* BGSAIWorldLocationRefRadius::Clone() {
    SKD_FN(140447f40);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) (saved TLS tag, restored at exit)
    core1_tlsAllocTag = 0x73;
    Struct_140447f40_record* record = 0;  // src: GUESS (medium) (returned location-radius record)
    TESObjectREFR* ref = 0;  // src: GUESS (medium) (ref out-param of GetSmartPointer)
    unsigned formIdOut;  // src: GUESS (low) (out-param for TESObjectREFR::GetHandle)
    // Resolve the handle at this->unk08 into a ref pointer.
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&ref);
    if (ref) {
        float unk10Copy = this->height;  // src: GUESS (low) (cached this->unk10)
        float unk0CCopy = this->radius;  // src: GUESS (low) (cached this->unk0C)
        BSTDerivedCreator* factory = (BSTDerivedCreator*)g_pAutoRegisterCreator;  // src: GUESS (medium) (record factory singleton)
        record = (Struct_140447f40_record*)factory->CreateImpl();
        record->refHandle = *ref->GetHandle(&formIdOut);  // src: GUESS (low)
        record->height = (*(float*)&fAIMinLocationHeight) > unk10Copy ? (*(float*)&fAIMinLocationHeight) : unk10Copy;
        record->useDefaultRadius = 1;
        TESBoundObject* baseForm = ref->data.objectReference;  // src: GUESS (medium) (ref's base form, kind checked below)
        float refThreshold;  // src: GUESS (low) (kind-dependent threshold)
        if (baseForm == pXMarkerHeading || baseForm == pXMarker) {
            record->radius = (*(float*)&fAIMarkerDestinationRadius) > unk0CCopy ? (*(float*)&fAIMarkerDestinationRadius) : unk0CCopy;
            record->angleTolerance = (*(float*)&fHeadingMarkerAngleTolerance) * (*(float*)&kFloat_0p01745329);
            refThreshold = (*(float*)&fAIMarkerDestinationRadius);
        } else if (TESObjectREFR_IsFurniture_ffa40((char*)ref)) {
            record->radius = (*(float*)&fAIFurnitureDestinationRadius) > unk0CCopy ? (*(float*)&fAIFurnitureDestinationRadius) : unk0CCopy;
            record->angleTolerance = (*(float*)&fFurnitureMarkerAngleTolerance) * (*(float*)&kFloat_0p01745329);
            refThreshold = (*(float*)&fAIFurnitureDestinationRadius);
        } else {
            record->radius = (*(float*)&fAIDistanceRadiusMinLocation) > unk0CCopy ? (*(float*)&fAIDistanceRadiusMinLocation) : unk0CCopy;
            record->angleTolerance = (*(float*)&fDefaultAngleTolerance) * (*(float*)&kFloat_0p01745329);
            refThreshold = (*(float*)&fAIDistanceRadiusMinLocation);
        }
        record->useDefaultRadius = refThreshold >= unk0CCopy;
    }
    // Release the ref: drop refcount and free through its vslot when it hits the low bits zero.
    if (ref && ((_InterlockedDecrement((volatile long*)&ref->_refCount)) & 0x3ff) == 0)
        static_cast<BSHandleRefObject&>(*ref).DeleteThis();
    core1_tlsAllocTag = saved;
    return (char*)record;  // src: GUESS (low)
}

// sub_140448100  name: BGSAIWorldLocationRefRadius::GetRefDistanceSqFrom  // src: LE_MAP (?GetRefDistanceSqFrom@BGSAIWorldLocationRefRadius@@UBEMPAVTESObjectREFR@@@Z, matched by vtable slot 0x4 of BGSAIWorldLocationRefRadius)
// sub_140448100: look up object via sub_14017ed00, virtual-check, return squared distance to pos (FLT_MAX if none), release ref.
float BGSAIWorldLocationRefRadius::GetRefDistanceSqFrom(float* pos /* src: GUESS (medium) */) {
    SKD_FN(140448100);
    unsigned maxBits = 0x7F7FFFFFu;  // FLT_MAX bit pattern, returned when no object is found (src: GUESS (low))
    float dist2 = *(float*)&maxBits;  // src: GUESS (high)
    Struct_140448100_handleOut* handleOut = 0;  // src: GUESS (high)
    Rel g = {0};  // src: GUESS (medium) holds the looked-up object for release
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&handleOut);
    Struct_140448100_handleOut* target = handleOut;  // src: GUESS (medium)
    g.p = (char*)target;
    if (target && ((unsigned char (*)(void*, float*))(*(const BGSAIWorldLocationRefRadius_vtbl**)this)->vf3)(this, pos)) {
        float y = target->positionY - pos[0x16];  // src: GUESS (medium)
        float x = target->positionX - pos[0x15];  // src: GUESS (medium)
        float z = target->positionZ - pos[0x17];  // src: GUESS (medium)
        dist2 = y * y + x * x + z * z;
    }
    return dist2;  // src: GUESS (low)
}

// sub_1404481e0  name: BGSAIWorldLocationRefRadius::IsRefAt  // src: LE_MAP (?IsRefAt@BGSAIWorldLocationRefRadius@@UBE_NPAVTESObjectREFR@@@Z, matched by vtable slot 0x5 of BGSAIWorldLocationRefRadius)
// sub_1404481e0: virtual-gated squared-distance test against a ref-counted candidate; releases candidate ref on exit.
unsigned int BGSAIWorldLocationRefRadius::IsRefAt(float* pos /* src: GUESS (low) */) {
    SKD_FN(1404481e0);
    bool inRange = false;  // src: GUESS (medium) (set only when all tests pass)
    RefGuard g;  // src: GUESS (medium) (scope guard that releases the candidate ref)
    g.p = 0;
    // handle lives at offset 0x08 of this
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, &g.p);
    Struct_140448100_handleOut* candidate = (Struct_140448100_handleOut*)g.p;  // src: GUESS (medium) (ref-counted candidate from the handle)
    if (candidate &&
        ((unsigned char (*)(char*, float*))(*(const BGSAIWorldLocationRefRadius_vtbl**)this)->vf3)((char*)this, pos) &&
        fabsf(pos[0x17] - candidate->positionZ) <= this->height) {
        float dx = pos[0x15] - candidate->positionX;  // src: GUESS (medium) (x delta)
        float dz = pos[0x16] - candidate->positionY;  // src: GUESS (medium) (z delta)
        float radius = this->radius;  // src: GUESS (medium) (squared-range test radius)
        inRange = (radius * radius) >= (dx * dx + dz * dz);
    }
    return (unsigned int)(bool)(inRange);
}

// sub_1404482d0  name: BGSAIWorldLocationRefRadius::GetOrientation  // src: LE_MAP (?GetOrientation@BGSAIWorldLocationRefRadius@@UBEMXZ, matched by vtable slot 0x6 of BGSAIWorldLocationRefRadius)
float BGSAIWorldLocationRefRadius::GetOrientation() {
    SKD_FN(1404482d0);
    char* out = 0;  // src: GUESS (medium) resolved smart-pointer target
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, &out);
    RefGuard_1404482d0 g;  // src: GUESS (medium) keeps the target alive for the read
    g.p = out;
    float radius = out ? ((TESObjectREFR*)out)->data.angle.z : 0.0f;  // src: GUESS (medium) radius value read from target
    return radius;  // src: GUESS (low)
}

// sub_140448350  name: BGSAIWorldLocationRefRadius::GetLocationCoord  // src: LE_MAP (?GetLocationCoord@BGSAIWorldLocationRefRadius@@UBEABVNiPoint3@@XZ, matched by vtable slot 0x7 of BGSAIWorldLocationRefRadius)
int* BGSAIWorldLocationRefRadius::GetLocationCoord() {
    SKD_FN(140448350);
    Struct_140448350_object* object = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&object);
    RefGuard_140448350 guard;  // src: GUESS (medium)
    guard.p = (char*)object;
    if (!object)
        return (int*)NiPoint3_INFINITY_POINT3;
    return &object->location;
}

// sub_1404483c0  name: BGSAIWorldLocationRefRadius::GetParentCell  // src: LE_MAP (?GetParentCell@BGSAIWorldLocationRefRadius@@UBEPAVTESObjectCELL@@XZ, matched by vtable slot 0x8 of BGSAIWorldLocationRefRadius)
long long BGSAIWorldLocationRefRadius::GetParentCell() {
    SKD_FN(1404483c0);
    long long result = 0;  // src: GUESS (high)
    TESObjectREFR* object = 0;  // src: GUESS (medium)
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&object);
        if (object) {
            result = (long long)object->parentCell;
            BSHandleRefObject* subObject = &static_cast<BSHandleRefObject&>(*object);  // src: GUESS (low)
            unsigned prevCount = _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1);  // src: GUESS (medium)
            // release only when the low refcount bits reach zero
            if (((prevCount - 1) & 0x3FF) == 0)
                subObject->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140448430  name: BGSAIWorldLocationRefRadius::GetWorldSpace_140448430  // src: LE_MAP (?GetWorldSpace@BGSAIWorldLocationRefRadius@@UBEPAVTESWorldSpace@@XZ, matched by vtable slot 0x9 of BGSAIWorldLocationRefRadius)
// sub_140448430: fetch obj behind a1+8 via sub_14017ed00, return sub_1402f3e00(obj), release obj's refcount (+0x28) on last ref via vfunc[1] at obj+0x20.
TESWorldSpace* BGSAIWorldLocationRefRadius::GetWorldSpace_140448430() {
    SKD_FN(140448430);
    TESWorldSpace* worldSpace = 0;  // src: GUESS (medium)
    char* obj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, &obj);  // handle lives at this+0x08
    RefRelease guard = {obj};  // src: GUESS (medium)
    if (guard.obj)
        worldSpace = TESObjectREFR_GetWorldSpace((void**)guard.obj);  // src: GUESS (low)
    return worldSpace;  // src: GUESS (low)
}

// sub_1404484b0  name: BGSAIWorldLocationRefRadius::IsMobile  // src: LE_MAP (?IsMobile@BGSAIWorldLocationRefRadius@@UBE_NXZ, matched by vtable slot 0xb of BGSAIWorldLocationRefRadius)
// sub_1404484b0: fetch child via sub_14017ed00, test it, release its +0x28 refcount (vfunc +8 on last ref), return bool.
unsigned int BGSAIWorldLocationRefRadius::IsMobile() {
    SKD_FN(1404484b0);
    Struct_1404484b0_child* child = 0;  // src: GUESS (high) out param of GetSmartPointer
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&child);
    Struct_1404484b0_child* childPtr = child;  // src: GUESS (medium) alias of the fetched child
    bool isMatch = child && TESObjectREFR_CanBeMoved((char*)child);  // src: GUESS (low) result of CanBeMoved test
    if (childPtr) {
        // Drop our reference; the last release runs the object's destructor vfunc.
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&childPtr->refCount, -1);  // src: GUESS (medium) refcount decrement
        if ((((unsigned)(oldRefCount - 1)) & 0x3ff) == 0)
            ((NiRefObject*)&childPtr->handleRefObject)->DeleteThis();
    }
    return (unsigned int)(bool)(isMatch);
}

// sub_140448540  name: BGSAIWorldLocationRefRadius::GetPathingShouldOrientAtEnd  // src: LE_MAP (?GetPathingShouldOrientAtEnd@BGSAIWorldLocationRefRadius@@UBE_NXZ, matched by vtable slot 0xc of BGSAIWorldLocationRefRadius)
// sub_140448540: resolve handle at a1+8, test target (+0x40) against DAT_1431df270 / byte 0x2f, release refcounted result via guard.
unsigned int BGSAIWorldLocationRefRadius::IsTargetLocation() {
    SKD_FN(140448540);
    bool matches = false;  // src: GUESS (medium)
    TESBoundObject* target = (TESBoundObject*)0;  // src: GUESS (medium)
    RefGuard_140448540 guard;  // src: GUESS (medium)
    guard.obj = 0;
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, &resolved);
    guard.obj = resolved;
    if (guard.obj)
        target = (TESBoundObject*)(char*)((TESObjectREFR*)guard.obj)->data.objectReference;
    if (target) {
        matches = ((char*)target == ((char*)pXMarkerHeading)) || (target->formType == 0x2f);
    }
    return (unsigned int)(bool)(matches);
}

// sub_1404485f0  name: BGSAIWorldLocationRefRadius::GetWorldLocation  // src: LE_MAP (?GetWorldLocation@BGSAIWorldLocationRefRadius@@UBE_NAAVBGSWorldLocation@@@Z, matched by vtable slot 0xf of BGSAIWorldLocationRefRadius)
// sub_1404485f0: fetch ref-counted record at this+8 into out (fallback constants if null); returns non-null flag.
unsigned int BGSAIWorldLocationRefRadius::GetWorldLocation(Struct_1404485f0* out /* src: GUESS (medium) */) {
    SKD_FN(1404485f0);
    // splitlocal_fix: retail stack record rsp+0x28..0x40 {fallback +0x0, fallbackTail +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x8 + 0x20];
    using slf_v6_t0 = unsigned[4];
    slf_v6_t0& fallback = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v6_t0) <= 0x10, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = unsigned long long;
    slf_v6_t1& fallbackTail = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x8 + 0x10);  // src: GUESS (medium)
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    char buf[40];  // src: GUESS (medium)
    TESObjectREFR* recordPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->ref, (char**)&recordPtr);
    TESObjectREFR* record = recordPtr;  // src: GUESS (medium)
    Ref guard;  // src: GUESS (medium)
    guard.p = (char*)record;
    unsigned* src;  // src: GUESS (medium)
    if (record) {
        src = record->GetWorldLocation(buf);
    } else {
        fallback[0] = (*(unsigned int*)&NiPoint3_INFINITY_POINT3);
        fallback[1] = g_ConstructElem34Range_float;
        fallback[2] = g_ConstructElem34Range_float_2;
        fallbackTail = 0;
        src = fallback;
    }
    out->unk00 = src[0];
    out->unk04 = src[1];
    out->unk08 = src[2];
    out->unk10 = ((Struct_1404485f0_src*)src)->unk10;
    return (unsigned int)(bool)(record != 0);
}

// sub_1404486d0  name: BGSAIWorldLocationRefRadius::IsValid  // src: LE_MAP (?IsValid@BGSAIWorldLocationRefRadius@@UBE_NXZ, matched by vtable slot 0x12 of BGSAIWorldLocationRefRadius)
// sub_1404486d0: table-entry validity check, then vfunc +0x48 with +0x40 fallback; returns bool.
namespace {
// the handle is alive when its table entry is in use, has the same age bits and points back at the handle's index
bool HandleAlive_1404486d0(unsigned int handle /* src: GUESS (medium) packed id word */) {
    unsigned int index = handle & 0xFFFFF;  // src: GUESS (high) low 20 bits index the table
    const Struct_1404486d0_entry& entry = ((Struct_1404486d0_entry*)BSPointerHandleManager_5_HandleEntries)[index];  // src: GUESS (medium) 16-byte table entry
    if (!(entry.unk00 & 0x4000000))
        return false;
    if (((handle ^ entry.unk00) & 0x3F00000) != 0)
        return false;
    Struct_1404486d0_linked* linked = entry.unk08;  // src: GUESS (low) pointer stored in entry
    return (linked->unk08 >> 0xB) == index;
}
}

// body: MUDCRAB (unmapped/support/Obj4486d0_4486d0.cpp)
bool BGSAIWorldLocationRefRadius::IsValid() {
    SKD_FN(1404486d0);
    if (!HandleAlive_1404486d0(this->ref))
        return false;
    // vf9 is tried first; vf8 is the fallback when it returns null
    if (((void* (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)this)->GetWorldSpace)(this) != 0)  // class: RECORDED (receiver seen in the original game)
        return true;
    if (((void* (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)this)->vf8)(this) != 0)
        return true;
    return false;
}

// sub_140448760  name: BGSAIWorldLocationRefRadius::SaveGame  // src: LE_MAP (?SaveGame@BGSAIWorldLocationRefRadius@@UBEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x14 of BGSAIWorldLocationRefRadius)
void BGSAIWorldLocationRefRadius::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140448760);
    unsigned handle = this->ref;  // src: GUESS (medium)
    char* out = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &out);
    {
        // Keep the referenced object alive until the buffer write is done.
        char* target = out;  // src: GUESS (low)
        apSaveGameBuffer->WriteTag3((unsigned long long)target);
        HandleRelease g = {target};
    }
    apSaveGameBuffer->SaveDataEndian(&this->radius, 4);
    apSaveGameBuffer->SaveDataEndian(&this->height, 4);
    apSaveGameBuffer->SaveDataEndian(&this->angleTolerance, 4);
    apSaveGameBuffer->SaveDataEndian(&this->preferSoftPathing, 1);
}

// sub_140448850  name: BGSAIWorldLocationRefRadius::LoadGame  // src: LE_MAP (?LoadGame@BGSAIWorldLocationRefRadius@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x15 of BGSAIWorldLocationRefRadius)
// sub_140448850: read form ref via stream, resolve, store dword at +8, then 4,4,4,1-byte fields via stream.
void BGSAIWorldLocationRefRadius::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140448850);
    int formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    int refHandle;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned refHandleOut;  // src: GUESS (medium)
        CreateRefHandle(&refHandleOut, ref);
        refHandle = refHandleOut;
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->ref = refHandle;
    apLoadGameBuffer->LoadDataEndian(&this->radius, 4);
    apLoadGameBuffer->LoadDataEndian(&this->height, 4);
    apLoadGameBuffer->LoadDataEndian(&this->angleTolerance, 4);
    return apLoadGameBuffer->LoadDataEndian(&this->preferSoftPathing, 1);
}

// sub_140449750  name: BGSAIWorldLocationRefRadius::~BGSAIWorldLocationRefRadius  // src: GUESS (confidence: medium) (vtable store, bit 0 frees 0x20-byte object)
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140449750);
    // Reset vtable to the base class, then free the object if bit 0 (delete flag) is set.
    (*(void**)this) = IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140447c90  name: BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius  // src: FO4_PDB (BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
char* BGSAIWorldLocationRefRadius::Construct_140447c90() {
    SKD_FN(140447c90);
    Struct_140447c90_self* self /* src: GUESS (high) */ = (Struct_140447c90_self*)this;
    self->vtbl = vtbl_1418c3d08;
    self->ref = 0;
    self->height = 0;
    self->preferSoftPathing = 1;
    return (char*)self;  // src: GUESS (low)
}

// sub_1404485e0  name: BGSAIWorldLocationRefRadius::GetPathingOrientAtEndTolerance  // src: FO4_PDB (order: between 140448540 and 1404485f0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 6, here 6)
float BGSAIWorldLocationRefRadius::GetPathingOrientAtEndTolerance() {
    SKD_FN(1404485e0);
    return this->angleTolerance;
}

// sub_140448750  name: BGSAIWorldLocationRefRadius::GetPreferSoftPathing  // src: FO4_PDB (order: between 1404486d0 and 140448760; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
unsigned int BGSAIWorldLocationRefRadius::GetPreferSoftPathing() {
    SKD_FN(140448750);
    return this->preferSoftPathing;
}

// sub_140449820  name: BGSAIWorldLocationRefRadius::GetRadius  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there)
float BGSAIWorldLocationRefRadius::GetRadius_140449820() {
    SKD_FN(140449820);
    return this->radius;
}

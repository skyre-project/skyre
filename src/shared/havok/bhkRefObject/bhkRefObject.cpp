// bhkRefObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRefObject.h
#include "types/bhkShape.h"
#include "placeholder_slots.h"
#include "types/bhkShapeCollection.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpConvexShape.h"
#include "types/HavokCollidableRecord.h"
#include "types/hkpRigidBody.h"
#include "types/RayCastHitResult.h"
#include "types/bhkRefObject.h"
#include "types/BGSMaterialType.h"
#include <stdint.h>
#include "types/NiAVObject.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/hkpWorldObject.h"
#include "types/NiObject.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkListShape.h"
#include "types/hkpMotion.h"
#include "global_names.h"  // global names
#include <xmmintrin.h>
#include "types/MemoryManager.h"

namespace {
// Struct_140404540_inner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140404540_inner {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141048090_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141048090_base_el {
    unsigned char _pad_0[0x8];
    unsigned long long propertyValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141069be0_skelFound: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141069be0_skelFound {
    unsigned char _pad_0[0x10];
    char* skeletonNode;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_141092320_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141092320_unk08 {
    unsigned char _pad_0[0x10];
    unsigned long long userData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140404540_dataRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404540_dataRef {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140404540_dataRef) == 0x28, "Struct_140404540_dataRef layout");
}

namespace {
// Struct_140404540_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404540_root {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140404540_root) == 0x28, "Struct_140404540_root layout");
}

namespace {
// Struct_140404540_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140404540_unk00 {
    unsigned char _pad_0[0x1A0];
    unsigned char unk1A0[0x8];  // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140404540_unk00) == 0x1A8, "Struct_140404540_unk00 layout");
}

namespace {
// Struct_140404540_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140404540_unk00_2 {
    unsigned char _pad_0[0x1B0];
    unsigned char unk1B0[0x8];  // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140404540_unk00_2) == 0x1B8, "Struct_140404540_unk00_2 layout");
}

namespace {
// Struct_14105ca20_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105ca20_referenced {
    unsigned char _pad_0[0x21B];
    unsigned char maxAngularVelocity[0x5];  // 21B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ca20_referenced) == 0x220, "Struct_14105ca20_referenced layout");
}

namespace {
// Struct_14105ca70_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105ca70_refObj {
    unsigned char _pad_0[0x21A];
    unsigned char maxLinearVelocity;  // 21A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ca70_refObj) == 0x21B, "Struct_14105ca70_refObj layout");
}

namespace {
// Struct_141069be0_srcRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141069be0_srcRef {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141069be0_srcRef) == 0x1C, "Struct_141069be0_srcRef layout");
}

namespace {
// Struct_141092320_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141092320_dst {
    unsigned char _pad_0[0x8];
    char* constraintData;                        // 08  src: GUESS (medium)
    int priority;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long entityA;           // 18  src: GUESS (medium)
    unsigned long long entityB;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141092320_dst) == 0x28, "Struct_141092320_dst layout");
}

namespace {
// Struct_140404540_rootInner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404540_rootInner {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140404540_rootInner) == 0x30, "Struct_140404540_rootInner layout");
}

namespace {
// Struct_14105ca20_alt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105ca20_alt {
    unsigned char _pad_0[0xCB];
    unsigned char maxAngularVelocity[0x5];  // CB  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ca20_alt) == 0xD0, "Struct_14105ca20_alt layout");
}

namespace {
// Struct_14105ca70_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105ca70_resolved {
    unsigned char _pad_0[0xCA];
    unsigned char maxLinearVelocity;  // CA  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ca70_resolved) == 0xCB, "Struct_14105ca70_resolved layout");
}

// Opaque_141069be0_srcRecs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069be0_srcRecs;

namespace {
// Struct_140404540_keywords_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140404540_keywords::unk10; class not known)
struct Struct_140404540_keywords_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140404540_keywords_unk10) == 0x28, "Struct_140404540_keywords_unk10 layout");
}

namespace {
// Struct_140404540_keywords: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140404540_keywords {
    Struct_140404540_unk00_2* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140404540_keywords_unk10* containerShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140404540_keywords) == 0x18, "Struct_140404540_keywords layout");
}

namespace {
// Struct_140404540_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140404540_target {
    Struct_140404540_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    int materialKey;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140404540_target) == 0x28, "Struct_140404540_target layout");
}

namespace {
// Struct_141048090_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141048090_owner {
    unsigned char _pad_0[0xB8];
    void* properties;                        // B8  src: GUESS (medium)
    int propertyCount;                          // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_141048090_owner) == 0xC8, "Struct_141048090_owner layout");
}

namespace {
// Struct_141069be0_tracker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141069be0_tracker {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    int radius;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float vertexAx;                        // 30  src: GUESS (medium)
    float vertexAy;                        // 34  src: GUESS (medium)
    float vertexAz;                        // 38  src: GUESS (medium)
    int vertexAw;                          // 3C  src: GUESS (low)
    float vertexBx;                        // 40  src: GUESS (medium)
    float vertexBy;                        // 44  src: GUESS (medium)
    float vertexBz;                        // 48  src: GUESS (medium)
    int vertexBw;                          // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141069be0_tracker) == 0x50, "Struct_141069be0_tracker layout");
}

namespace {
// Struct_141092320_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141092320_record {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entityA;           // 28  src: GUESS (medium)
    unsigned long long entityB;           // 30  src: GUESS (medium)
    unsigned char priority;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_141092320_record) == 0x40, "Struct_141092320_record layout");
}
extern "C" float DAT_1420a9398;
extern "C" float DAT_1420a93b0;
extern "C" void hkpWorldObject_RemoveProperty(char* p, int arg);  // 141047ee0
extern "C" void hkpEntity_RemoveContactListener(void* p, void* g);  // 140b4af40
extern "C" void* DAT_1431e0b68;
extern "C" char* bhkWorldObject_GetCollidable(void* a);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* a);  // 141047ba0
extern "C" void bhkWorld_LockForWrite(void* h);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* h);  // 14104fd00
extern "C" void hkpWorldObject_removeProperty(void* o, void* tmp, int id);  // 140b5d770
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* o, int id, void* target);  // 140b5d6d0
namespace {
struct Guard {
    char* o;
    int f;
    explicit Guard(char* obj /* src: GUESS (medium) */) : o(obj), f(1) {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_LockForWrite(((ahkpWorld*)o)->userData);
    }
    ~Guard() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)o)->userData);
    }
};
}
namespace {
static __forceinline int FindIdx(const int* base /* src: GUESS (medium) */, long long n /* src: GUESS (medium) */, int k /* src: GUESS (medium) */) {
    int idx = 0;  // src: GUESS (medium) running entry index
    for (long long i = 0; i < n; i++, idx++) {  // src: GUESS (medium) loop counter
        if (base[i * 4] == k) return idx;
    }
    return -1;
}
}
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(char* self);  // 140b4d460
extern "C" float bhkRigidBody_GetInverseMass(void*);  // 140b4f4b0
extern "C" float DAT_1419ba8c0[];
extern "C" char DAT_1420d1a10[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" char* bhkWorldObject_GetShape(bhkRefObject* self);  // 1402fa1f0
extern "C" void* sub_1410693a0(void* self, void* srcp);
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BitArray_ClearBit(void* p, int n);  // 140b402b0
extern "C" long long ClearAndFreeArrayPair(void* self);  // 141069160
namespace {
const float K_TO_HAVOK = 69.99124908447266f;
const float K_FROM_HAVOK = 0.014287499710917473f;

// {int f0; ptr[] @8 (data,size,capFlags); int[] @0x18 (data,size,capFlags)} -- 0x28 bytes
struct Rec {
    int f0;
    int pad0;
    char* d1;
    int s1;
    unsigned c1;
    char* d2;
    int s2;
    unsigned c2;
};

inline void growArr(void* arr, int elemSize) {
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, elemSize);
}

inline void pushPtr(Rec& r, void* v) {
    if (r.s1 == (int)(r.c1 & 0x3fffffff))
        growArr(&r.d1, 8);
    ((void**)r.d1)[r.s1] = v;
    ++r.s1;
}

inline void pushZero(Rec& r) {
    if (r.s2 == (int)(r.c2 & 0x3fffffff))
        growArr(&r.d2, 4);
    ((int*)r.d2)[r.s2] = 0;
    ++r.s2;
}
}
extern "C" void NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char vtbl_141a83508[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_141082620 {
    int* slot;
    int old;
    __forceinline TagScope_141082620() {
        slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x2F;
    }
    __forceinline ~TagScope_141082620() { *slot = old; }
};
}
extern "C" char DAT_141a83508[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

// Sets the TLS tag for the lifetime of the scope, restores it on exit.
struct TagScope_141082690 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_141082690(unsigned v) : slot(&tls_memContext), old(tls_memContext) { *slot = v; }
    ~TagScope_141082690() { *slot = old; }
};
}
extern "C" void bhkShape_GetCinfo(bhkRefObject* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 141082fb0
extern "C" float DAT_1433378e4;
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
namespace {
// restores the previous alloc tag when the scope ends
struct TagScope_141092320 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_141092320(unsigned v) : slot(&tls_memContext), old(tls_memContext) { *slot = v; }
    ~TagScope_141092320() { *slot = old; }
};
}
namespace {
// Struct_1405266e0_subObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405266e0_subObj_2 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
// the object embedded at +0x130: its vtable pointer is at 00, slot 5 is called on it
struct Struct_1405266e0_part {
    const CollisionSwitch_vtbl* vtbl;  // 00
};
static_assert(sizeof(Struct_1405266e0_subObj_2) == 0x138, "Struct_1405266e0_subObj_2 layout");
}
namespace {
// Struct_1405266e0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405266e0_subObj {
    unsigned char _pad_0[0x138];
    unsigned int unk138;  // 138
};
static_assert(sizeof(Struct_1405266e0_subObj) == 0x13C, "Struct_1405266e0_subObj layout");
}
namespace {
// Struct_140805070_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140805070_child {
    unsigned char _pad_0[0xF0];
    float rotationColumnX;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0xC];
    float rotationColumnY;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0xC];
    float rotationColumnZ;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0xC];
    float translation;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140805070_child) == 0x124, "Struct_140805070_child layout");
}
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337a68;
extern "C" int DAT_143338b10;
extern "C" int DAT_1433389b0;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a8f0d8[];
struct MemoryManager;
extern "C" char DAT_141a8f298[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
// 141082510
namespace {
struct TagGuard {
    int* slot;
    int old;
    __forceinline TagGuard() {
        unsigned long long idx = (unsigned)(*(int*)&g_tls_index);  // src: GUESS (medium) thread-local slot index
        slot = (int*)(*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    __forceinline ~TagGuard() {
        *slot = old;
    }
};
}

// sub_140404540  name: TESHavokUtilities::GetTotalBuoyancy  // src: FO4_PDB (?GetTotalBuoyancy@TESHavokUtilities@@YAMAEBVhknpBody@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 11.4)
// sub_140404540: average a set of looked-up float values, then scale by a type-dependent factor
float bhkRefObject::GetBuoyancy() {
    SKD_FN(140404540);
    Struct_140404540_dataRef* dataRef = (Struct_140404540_dataRef*)this->referencedObject;  // src: GUESS (low)
    unsigned int flags = 0;  // src: GUESS (medium)
    float avgBuoyancy = 0.0f;  // src: GUESS (medium)
    char* inner = dataRef ? (char*)&dataRef->collidable : 0;  // src: GUESS (low)
    Struct_140404540_target* target;  // src: GUESS (low)
    if (inner && *(char**)inner)
        target = (Struct_140404540_target*)((Struct_140404540_inner*)(*(char**)inner))->shape;
    else
        target = 0;
    Struct_140404540_keywords* keywords = (Struct_140404540_keywords*)((char* (*)(void*))(*(const bhkShape_vtbl**)target)->FindShapeCollection)(target);  // src: GUESS (low)
    if (keywords) {
        // average buoyancy over every entry in the keyword list
        int count = 0;  // src: GUESS (medium)
        hkpShapeContainer* iter = (hkpShapeContainer*)&keywords->containerShape->unk20;  // src: GUESS (low)
        unsigned int iterIndex = ((unsigned int (*)(void*))(*(const hkpShapeContainer_vtbl**)iter)->getFirstKey)(iter);  // src: GUESS (low)
        while (iterIndex != 0xFFFFFFFF) {
            int materialKey = ((int (*)(void*, unsigned int))(*(const bhkShapeCollection_vtbl**)keywords)->QSubMaterial)(keywords, iterIndex);  // src: GUESS (medium)
            float buoy = 0.0f;  // src: GUESS (medium)
            BGSMaterialType* mat = BGSMaterialType::GetMaterialType(materialKey);  // src: GUESS (low)
            if (mat)
                buoy = mat->buoyancy;
            avgBuoyancy = avgBuoyancy + buoy;
            ++count;
            iter = (hkpShapeContainer*)&keywords->containerShape->unk20;
            iterIndex = ((unsigned int (*)(void*, unsigned int))(*(const hkpShapeContainer_vtbl**)iter)->getNextKey)(iter, iterIndex);
        }
        avgBuoyancy = avgBuoyancy / (float)count;
    } else {
        BGSMaterialType* mat = BGSMaterialType::GetMaterialType(target->materialKey);  // src: GUESS (low)
        if (mat)
            avgBuoyancy = mat->buoyancy;
    }
    Struct_140404540_root* root = (Struct_140404540_root*)this->referencedObject;  // src: GUESS (low)
    float scale = 1.0f;  // src: GUESS (medium)
    Struct_140404540_rootInner* rootInner = (Struct_140404540_rootInner*)(root ? (char*)&root->collidable : 0);  // src: GUESS (low)
    if (root && rootInner)
        flags = rootInner->flags;
    unsigned int typeBits = flags & 0x7f;  // src: GUESS (medium)
    if (typeBits == 8 || typeBits - 0x20 <= 1) {
        if (avgBuoyancy <= 0.0f) {
            scale = fBuoyancyMultBody;
        } else {
            // category bits select the scale factor
            switch ((flags >> 8) & 0x1f) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
            case 0xb:
            case 0xe:
                scale = fBuoyancyMultBody;
                break;
            case 6:
            case 7:
            case 9:
            case 0xa:
            case 0xc:
            case 0xd:
            case 0xf:
            case 0x10:
            case 0x16:
                scale = fBuoyancyMultExtremity;
                break;
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
                scale = 0.0f;
                break;
            default:
                break;
            }
        }
    }
    return scale * avgBuoyancy;
}

// sub_140405be0  name: bhkRefObject::UnregisterCollisionListener  // src: GUESS (confidence: medium) (checks a property on referencedObject, removes it, then removes the contact listener using a global)
// sub_140405be0: if this->+0x10 passes sub_141047ea0 check, call sub_141047ee0 then sub_140b4af40 with global.
void bhkRefObject::UnregisterCollisionListener() {
    SKD_FN(140405be0);
    if (this && ((hkpWorldObject*)this->referencedObject)->hasProperty(0x4CB2F)) {
        hkpWorldObject_RemoveProperty((char*)this->referencedObject, 0x4CB2F);
        hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (low)
        if (referenced)
            hkpEntity_RemoveContactListener(referenced, g_Main_Init_ptr_2);  // src: GUESS (low)
    }
}

// sub_140405c30  name: TESHavokUtilities::IsNonSelfDamagingThrownObject  // src: FO4_PDB (order: between 140405b00 and 140405c60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 37, here 41)
// sub_140405c30: null-checked bool probe on a1->+0x10 with id 0x4cb2f via sub_141047ea0
bool bhkRefObject::IsNonSelfDamagingThrownObject() {
    SKD_FN(140405c30);
    return this && ((hkpWorldObject*)this->referencedObject)->hasProperty(0x4cb2f);
}

// sub_14066cea0  name: bhkWorldObject::SetCollisionFilter  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkWorldObject::SetCollisionFilter: writes the filter info of the collidable and lets the world take the change over)
// sub_14066cea0 -- r = sub_141047b20(a); if r: r->+0x2c = v; tail-call sub_141047ba0(a).
// sub_141047b20 = bhkWorldObject::GetCollidable, sub_141047ba0 = bhkWorldObject::RemoveFromWorld (comment use only).
void bhkRefObject::SetPhysicsCollisionGroup(int v /* src: GUESS (low) */) {
    SKD_FN(14066cea0);
    HavokCollidableRecord* entry = (HavokCollidableRecord*)bhkWorldObject_GetCollidable(this);  // src: GUESS (low)
    if (entry != nullptr) entry->collisionFilterInfo = v;
    bhkWorldObject_UpdateCFilter(this);
}

// sub_141047f70  name: bhkWorldObject::SetAVObject  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkWorldObject::SetAVObject: sets a node as a property of the hkpWorldObject, number 1 if none is given; the projectiles call it with their 3D and with null)
// sub_141047f70 -- find the entry with id (default 1) in the owner->+0xb8 table (16-byte stride, count +0xc0) and
// dispatch to sub_140b5d770, then if a target was given dispatch sub_140b5d6d0(owner, id, target); each dispatch
// is bracketed by a lock guard on the owner->+0x10 object when it has a +0x430 handle.
void bhkRefObject::ApplyHavokProperty(NiAVObject* target /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    SKD_FN(141047f70);
    hkpWorldObject* owner = ((hkpWorldObject*)this->referencedObject);  // src: GUESS (medium)
    int want = 1;  // src: GUESS (medium)
    if (id != 0) want = id;
    if (owner) {
        int index = 0;  // src: GUESS (medium)
        if (0 < owner->properties.size) {
            int* entry = (int*)owner->properties.data;  // src: GUESS (medium)
            do {
                if (*entry == want) {
                    char tmp[8];  // src: GUESS (low)
                    Guard g((char*)owner->world);  // src: GUESS (medium)
                    hkpWorldObject_removeProperty(owner, tmp, want);
                    break;
                }
                index++;
                entry += 4;
            } while (index < owner->properties.size);
        }
    }
    if (target && owner) {
        Guard g((char*)owner->world);  // src: GUESS (medium)
        hkpWorldObject_SetProperty(owner, want, target);
    }
}

// sub_141048090  name: bhkWorldObject::GetAVObject  // src: LE_MAP (matched by reading the code, confidence: high: looks up the scene object property under the world lock, beside SetAVObject; LE map)
// sub_141048090 -- look up a 16-byte {int key, ptr value} entry in the array owned by self->+0x10 (data +0xb8, count +0xc0)
// by key (0 maps to 1) and return its value (0 when absent). The linear search is done once to test presence and once
// to fetch the index.
unsigned long long bhkRefObject::GetAVObject(int key) {
    SKD_FN(141048090);
    unsigned long long result = 0;  // src: GUESS (medium) returned value, 0 when absent
    int k = key != 0 ? key : 1;  // src: GUESS (medium) key with 0 remapped to 1
    Struct_141048090_owner* owner = (Struct_141048090_owner*)this->referencedObject;  // src: GUESS (medium) object owning the entry array
    if (owner != 0) {
        long long n = owner->propertyCount;  // src: GUESS (medium) entry count
        if (0 < n) {
            const int* base = (const int*)owner->properties;  // src: GUESS (medium) entry array base
            if (FindIdx(base, n, k) != -1) {
                int idx = FindIdx(base, n, k);  // src: GUESS (medium) index of matching entry
                if (idx != -1) result = ((Struct_141048090_base_el*)base)[(long long)idx].propertyValue;
            }
        }
    }
    return result;
}

// sub_14105c9d0  name: bhkRefObject::GetReferencedObjectFloat  // src: GUESS (confidence: low) (reads referencedObject at +0x10, follows a chain or +0x150 offset, returns float else 0.0f)
// sub_14105c9d0: float getter via obj->+0x10 (sub_140b4d460 chain, else +0x150 offset), 0.0f if null
float bhkRefObject::GetReferencedObjectFloat() {
    SKD_FN(14105c9d0);
    hkpRigidBody* refObj = (hkpRigidBody*)this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        hkpMotion* chained = hkpRigidBody_getStoredDynamicMotion((char*)refObj);  // src: GUESS (low)
        if (chained)
            return bhkRigidBody_GetInverseMass(chained);
    }
    refObj = (hkpRigidBody*)this->referencedObject;
    if (refObj)
        return bhkRigidBody_GetInverseMass(&refObj->motion);  // 0x150 is a fixed offset into the referenced object
    return 0.0f;
}

// sub_14105ca20  name: bhkRigidBody::GetMaxAngularVelocity  // src: LE_MAP (matched by reading the code, confidence: high: ApplyHardKeyframe uses the result as spin limit; LE map)
// Returns float table lookup keyed by byte from self->referencedObject (0.0f if null).
// body: MUDCRAB (unmapped/support/FreeFunction_105ca20.cpp)
float bhkRefObject::GetMaxAngularVelocity() {
    SKD_FN(14105ca20);
    hkReferencedObject* referenced = this->referencedObject;
    if (referenced) {
        // index into the DAT table; each branch reads its own byte directly
        Struct_14105ca20_alt* alt = (Struct_14105ca20_alt*)hkpRigidBody_getStoredDynamicMotion((char*)referenced);  // src: GUESS (low) (result only null-checked)
        if (alt)
            return str_Empty_11[*(unsigned char*)&alt->maxAngularVelocity];
        return str_Empty_11[*(unsigned char*)((Struct_14105ca20_referenced*)referenced)->maxAngularVelocity];
    }
    return 0.0f;
}

// sub_14105ca70  name: bhkRigidBody::GethkMaxLinearVelocity  // src: LE_MAP (matched by reading the code, confidence: high: max linear speed without unit scaling, used beside the angular one; LE map)
// Returns float table[idx] (idx from byte at +0xCA of sub_140b4d460(obj->+0x10), else +0x21A); 0.0f if obj->+0x10 is null.
float bhkRefObject::GethkMaxLinearVelocity() {
    SKD_FN(14105ca70);
    Struct_14105ca70_refObj* refObj = (Struct_14105ca70_refObj*)this->referencedObject;  // src: GUESS (medium) (object at +0x10 of this)
    if (!refObj)
        return 0.0f;
    Struct_14105ca70_resolved* resolved = (Struct_14105ca70_resolved*)hkpRigidBody_getStoredDynamicMotion((char*)refObj);  // src: GUESS (medium) (result of lookup on refObj)
    unsigned idx = resolved ? resolved->maxLinearVelocity : refObj->maxLinearVelocity;  // src: GUESS (high) (table index)
    return str_Empty_11[idx];
}

// sub_141069be0  name: AddBumperShape  // src: LE_MAP (matched by reading the code, confidence: high: checks bAllowCharacterBumper, builds list shape of shape plus moved bumper; same three parameters in LE map)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141069be0: Havok-side bone re-seat. If a1's skeleton node chain (+0x10 -> +0x20 -> +0x10) is valid and the
// global enable byte (0x1420d1a10) is set, take the skeleton transform of the node found via sub_141047d80(.., 2)
// (matrix: 9 packed floats at +0x48, translate +0x6c, scale +0x78), convert the offset a3 (x,y,z) to Havok units
// (* 69.99125 = 1/0.0142875), push the two vectors stored on the tracker pair (type-5 node at (a1')+0x10: +0x30 and
// +0x40) through that transform and store them back scaled by 0.0142875. Then build the hkArray-pair record
// ({i32; ptr[] @8; int[] @0x18}) from a2's source (+0x10; if its type is 9 via a2 vslots 0x178/0x158) and a1's node,
// allocate the 0x30-byte shape with sub_141068c80, finish it (sub_140b402b0(shape->+0x10, count-1)) and return it. (src: GUESS (low))
// Returns a2 when the preconditions fail.
char* bhkRefObject::sub_141069be0(bhkRefObject* source /* src: GUESS (medium) */, float* offset /* src: GUESS (medium) */) {
    SKD_FN(141069be0);
    if (!this)
        return ((char*)source);
    hkpWorldObject* refObject = (hkpWorldObject*)(this->referencedObject);  // src: GUESS (low)
    hkpLinkedCollidable* chainNode = (hkpLinkedCollidable*)(refObject ? (char*)&refObject->collidable : 0);  // src: GUESS (low)
    if (!chainNode || !chainNode->shape || !chainNode->shape->userData || !source || !bAllowCharacterBumper_HAVOK[0])
        return ((char*)source);

    unsigned long long skelOut[4] = {0, 0, 0, 0};  // src: GUESS (low) -- retail uses the caller shadow slot; keep headroom for the vslot 0x178 out-param
    void** skelFound = (void**)hkpWorldObject_GetProperty_47d80(skelOut, refObject, 2);  // src: GUESS (low)
    RayCastHitResult* skelNode = (RayCastHitResult*)((*skelFound) ? ((Struct_141069be0_skelFound*)(*skelFound))->skeletonNode : 0);  // src: GUESS (medium)
    bhkRefObject* shapeNode = (bhkRefObject*)bhkWorldObject_GetShape(this);  // src: GUESS (low)
    if (skelNode) {
        shapeNode = (bhkRefObject*)shapeNode->Clone();
        float offX = offset[0] * K_TO_HAVOK;  // src: GUESS (medium)
        float offY = offset[1] * K_TO_HAVOK;  // src: GUESS (medium)
        float offZ = offset[2] * K_TO_HAVOK;  // src: GUESS (medium)
        Struct_141069be0_tracker* tracker = (Struct_141069be0_tracker*)shapeNode->referencedObject;  // src: GUESS (medium)
        if (tracker && tracker->shapeType == 5) {
            // first vector (+0x30) and second vector (+0x40), scaled into Havok units
            float sx = tracker->vertexAx * K_TO_HAVOK;  // src: GUESS (high)
            float sy = tracker->vertexAy * K_TO_HAVOK;  // src: GUESS (high)
            float sz = tracker->vertexAz * K_TO_HAVOK;  // src: GUESS (high)
            float ux = tracker->vertexBx * K_TO_HAVOK;  // src: GUESS (high)
            float uy = tracker->vertexBy * K_TO_HAVOK;  // src: GUESS (high)
            float uz = tracker->vertexBz * K_TO_HAVOK;  // src: GUESS (high)
            // skeleton transform: 9 packed matrix floats rotXx..e8, translate (+0x6c), scale (+0x78)
            float rotXx = skelNode->unk48;  // src: GUESS (medium)
            float rotYx = skelNode->unk4C;  // src: GUESS (medium)
            float rotZx = skelNode->unk50;  // src: GUESS (medium)
            float rotXy = skelNode->unk54;  // src: GUESS (medium)
            float rotYy = skelNode->unk58;  // src: GUESS (medium)
            float rotZy = skelNode->unk5C;  // src: GUESS (medium)
            float rotXz = skelNode->unk60;  // src: GUESS (medium)
            float rotYz = skelNode->unk64;  // src: GUESS (medium)
            float rotZz = skelNode->unk68;  // src: GUESS (medium)
            float scale = skelNode->unk78;  // src: GUESS (medium)
            float tX = skelNode->unk6C - offX;  // src: GUESS (medium)
            float tY = skelNode->unk70 - offY;  // src: GUESS (medium)
            float tZ = skelNode->unk74 - offZ;  // src: GUESS (medium)

            float zA = (rotYz * sy + rotXz * sx) + rotZz * sz;  // src: GUESS (low)
            float yA = (rotYy * sy + rotXy * sx) + rotZy * sz;  // src: GUESS (low)
            float zA2 = scale * zA + tZ;  // Z of first vector
            float yA2 = scale * yA + tY;  // Y of first vector
            float zB = (rotYz * uy + rotXz * ux) + rotZz * uz;  // src: GUESS (low)
            float yB = (rotYy * uy + rotXy * ux) + rotZy * uz;  // src: GUESS (low)
            float zB2 = scale * zB + tZ;  // Z of second vector
            float yB2 = scale * yB + tY;  // Y of second vector
            float xB2 = (((rotYx * uy) + (rotXx * ux)) + rotZx * uz) * scale + tX;  // X of second vector
            float xA2 = (((rotYx * sy) + (rotXx * sx)) + rotZx * sz) * scale + tX;  // X of first vector

            float* firstVec = &tracker->vertexAx;  // src: GUESS (medium)
            firstVec[0] = xA2 * K_FROM_HAVOK;
            firstVec[1] = yA2 * K_FROM_HAVOK;
            firstVec[2] = zA2 * K_FROM_HAVOK;
            firstVec[3] = 0.0f;
            tracker->vertexAw = tracker->radius;

            Struct_141069be0_tracker* shapeData = (Struct_141069be0_tracker*)shapeNode->referencedObject;  // src: GUESS (medium)
            if (shapeData) {
                float* secondVec = &shapeData->vertexBx;  // src: GUESS (medium)
                secondVec[0] = xB2 * K_FROM_HAVOK;
                secondVec[1] = yB2 * K_FROM_HAVOK;
                secondVec[2] = zB2 * K_FROM_HAVOK;
                secondVec[3] = 0.0f;
                shapeData->vertexBw = shapeData->radius;
            }
        }
    }

    Rec r;
    r.f0 = 0;
    r.d1 = 0;
    r.s1 = 0;
    r.c1 = 0x80000000u;
    r.d2 = 0;
    r.s2 = 0;
    r.c2 = 0x80000000u;
    Struct_141069be0_srcRef* srcRef = (Struct_141069be0_srcRef*)*(char**)&source->referencedObject;  // src: GUESS (low)
    if (srcRef && srcRef->shapeType == 9) {
        Opaque_141069be0_srcRecs* srcRecs = (Opaque_141069be0_srcRecs*)((bhkSerializable*)source)->CreateCinfo((bool*)skelOut);  // src: GUESS (low)
        sub_1410693a0(&r, srcRecs);
        ((void (*)(char*, long long))(*(const bhkSerializable_vtbl**)source)->KillCinfo)((char*)source, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        pushPtr(r, srcRef);
        pushZero(r);
    }
    hkReferencedObject* nodeRef = shapeNode->referencedObject;  // src: GUESS (low)
    pushPtr(r, nodeRef);
    pushZero(r);
    int count = r.s1;  // src: GUESS (medium) -- number of pointers pushed
    bhkListShape* allocMem = (bhkListShape*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (high) -- 0x30-byte shape allocation
    bhkRefObject* shape = 0;  // src: GUESS (medium) [retyped shape -> bhkRefObject: GUESS (confidence: medium), read off the code]
    if (allocMem)
        shape = allocMem->Construct(&r);  // src: GUESS (low)
    BitArray_ClearBit(shape->referencedObject, count - 1);  // src: GUESS (low)
    ClearAndFreeArrayPair(&r);
    return (char*)shape;  // src: GUESS (low)
}

// sub_1410825d0  name: bhkRefObject::SetReferencedObject  // src: COMMONLIB (vtable slot 0x25: virtual void SetReferencedObject(hkReferencedObject* a_object))
// sub_1410825d0: if (self->+0x10 != a2) { vcall0x130(self,0); self->+0x10 = a2; vcall0x130(self,true); }
void bhkRefObject::SetReferencedObject(hkReferencedObject* object) {
    SKD_FN(1410825d0);
    if (this->referencedObject != object) {
        this->AdjustRefCount(false);
        this->referencedObject = object;
        this->AdjustRefCount(true);
    }
}

// sub_141082620  name: bhkRefObject::AdjustRefCount  // src: COMMONLIB (vtable slot 0x26: virtual void AdjustRefCount(bool a_increment))
// sub_141082620: sets TLS tag +0x768 to 0x2F, calls obj->+0x10 release/addref helper by flag, restores tag.
void bhkRefObject::AdjustRefCount(char increment /* src: GUESS (high) */) {
    SKD_FN(141082620);
    TagScope_141082620 g;
    if (this->referencedObject) {
        if (increment)
            this->referencedObject->AddReference();
        else
            hkReferencedObject_RemoveReference(this->referencedObject);
    }
}

// sub_141082690  name: bhkRefObject::~bhkRefObject  // src: COMMONLIB (vtable slot 0x0: ~bhkRefObject() override)
// bhkRefObject deleting-dtor: vtable swap, TLS-tagged release of +0x10 ref, global refcount dec, optional free.
bhkRefObject* bhkRefObject::DeletingDtor(int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141082690);
    (*(void**)this) = bhkRefObject_vftable;
    {
        TagScope_141082690 tagScope(0x2F);  // src: GUESS (medium) release under tag 0x2F
        hkReferencedObject* ref = this->referencedObject;  // src: GUESS (medium) held reference at +0x10
        if (ref)
            hkReferencedObject_RemoveReference(ref);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_141083d00  name: bhkConvexShape::GetCinfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkConvexShape::GetCinfo: calls bhkShape::GetCinfo and adds the convex radius; the GetCinfo functions of the convex shapes call it)
// sub_141083d00: calls sub_141082fb0, copies float (result+0x20 or global default) into a2[1], returns a1->+0x10
hkReferencedObject* bhkRefObject::GetHavokObjectAndMargin(float* out /* src: GUESS (medium) */) {
    SKD_FN(141083d00);
    bhkShape_GetCinfo(this, out);
    hkpConvexShape* referenced = (hkpConvexShape*)this->referencedObject;  // src: GUESS (low)
    if (referenced)
        out[1] = referenced->radius;  // hkReferencedObject has no float member at 0x20
    else
        out[1] = g_bhkConvexVerticesShape_Create_af070_float;
    return referenced;  // src: GUESS (low)
}

// sub_141092320  name: bhkConstraint::GetCinfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkConstraint::GetCinfo: copies the constraint's data, entities and priority into a cinfo; the GetCinfo functions of the derived classes call it first)
// sub_141092320: copy the cached record (a1->+0x10) into a2: sub-object via sub_141091250 plus the fields
// at +0x28/+0x30/+0x38. With no cached record, release a2's ref (+8) under alloc tag 0x32 and zero the
// +0x18/+0x20 fields.
void bhkRefObject::CopyCachedCinfo(char* dst /* src: GUESS (high) */) {
    SKD_FN(141092320);
    Struct_141092320_record* record = (Struct_141092320_record*)this->referencedObject;  // src: GUESS (medium)
    if (record) {
        hkConstraintCinfo_SetData(dst, (char*)record->constraintData);
        ((Struct_141092320_dst*)dst)->entityA = record->entityA;
        ((Struct_141092320_dst*)dst)->entityB = record->entityB;
        ((Struct_141092320_dst*)dst)->priority = record->priority;
    } else {
        {
            TagScope_141092320 t(0x32);
            if (((Struct_141092320_dst*)dst)->constraintData) {
                ((Struct_141092320_unk08*)(((Struct_141092320_dst*)dst)->constraintData))->userData = 0;
                hkReferencedObject_RemoveReference(((Struct_141092320_dst*)dst)->constraintData);
            }
            ((Struct_141092320_dst*)dst)->constraintData = nullptr;
        }
        ((Struct_141092320_dst*)dst)->entityA = 0;
        ((Struct_141092320_dst*)dst)->entityB = 0;
    }
}

namespace {
// the collision filter part of the Havok object: its own vtable, flags at +8
struct FilterPart_1405266e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Update();
    unsigned flags;  // 08
    __forceinline void SetEnabled(char set) {
        if (set) {
            flags |= 1;
            Update();
        } else {
            flags &= 0xFFFFFFFEu;
        }
    }
};
}

// sub_1405266e0  name: bhkRefObject::SetCollisionEnabled  // src: GUESS (confidence: low) (toggles bit 0 of a sub-object flags word and calls vtable slot 5 on set; Disable caller suggests phy)
// sub_1405266e0: same as sub_140525010 applied to the sub-object at [self+0x10]+0x130 (flags at +8 of it).
// body: MUDCRAB (unmapped/support/Obj5266e0.cpp)
void bhkRefObject::SetCollisionEnabled(char set) {
    SKD_FN(1405266e0);
    ((FilterPart_1405266e0*)((char*)this->referencedObject + 0x130))->SetEnabled(set);
}

// sub_140805070  name: bhkRefObject::ExportTransformToWorld  // src: GUESS (confidence: medium) (reads rotation rows and translation from referencedObject, writes column-major 3x3 plus translation )
// sub_140805070 -- export a 3x4 transform: reads three row vectors (at +0xf0/+0x100/+0x110) and
// a translation vector (+0x120) from the child at this+0x10 and writes them to `out` as a
// column-major 3x3 rotation (out[0..8]) plus the translation scaled by the world unit factor
// 69.99125 (out[9..11]). With no child the (uninitialised) locals are used, as in retail.
void bhkRefObject::ExportTransformToWorld(float* out /* src: GUESS (high) */) {
    SKD_FN(140805070);
    __m128 row0;  // src: GUESS (medium)
    __m128 row1;  // src: GUESS (medium)
    __m128 row2;  // src: GUESS (medium)
    __m128 trans;  // src: GUESS (medium)
    Struct_140805070_child* child = (Struct_140805070_child*)this->referencedObject;  // src: GUESS (high)
    if (child) {
        // Load the 3 basis rows and the translation from the child's transform block.
        row0 = _mm_loadu_ps(&child->rotationColumnX);
        row1 = _mm_loadu_ps(&child->rotationColumnY);
        row2 = _mm_loadu_ps(&child->rotationColumnZ);
        trans = _mm_loadu_ps(&child->translation);
    }
    // Column-major rotation: each row's lanes are written as columns of out[0..8].
    out[0] = _mm_cvtss_f32(row0);
    out[3] = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0x55));
    out[1] = _mm_cvtss_f32(row1);
    out[4] = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0x55));
    out[2] = _mm_cvtss_f32(row2);
    out[5] = _mm_cvtss_f32(_mm_shuffle_ps(row2, row2, 0x55));
    out[6] = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0xaa));
    out[7] = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0xaa));
    out[8] = _mm_cvtss_f32(_mm_shuffle_ps(row2, row2, 0xaa));
    // Translation is converted to world units.
    out[9] = _mm_cvtss_f32(trans) * 69.99125f;
    out[10] = _mm_cvtss_f32(_mm_shuffle_ps(trans, trans, 0x55)) * 69.99125f;
    out[11] = _mm_cvtss_f32(_mm_shuffle_ps(trans, trans, 0xaa)) * 69.99125f;
}

// sub_141082540  name: bhkRefObject::~bhkRefObject  // src: GUESS (confidence: medium) (resets vtable, releases held ref via RemoveReference, decrements global counter, scoped TLS tag)
void** bhkRefObject::Destruct_141082540() {
    SKD_FN(141082540);
    bhkSerializable* self /* src: GUESS (medium) */ = (bhkSerializable*)this;
    (*(void**)self) = bhkRefObject_vftable;
    unsigned int* slot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned int old = *slot;  // src: GUESS (medium)
    *slot = 0x2F;
    hkReferencedObject* ref = self->referencedObject;
    if (ref) {
        try {
            // hkReferencedObject::RemoveReference
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)(ref);
        } catch (...) {
            throw;
        }
    }
    *slot = old;
    (*(void**)self) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_1410b8af0  name: bhkRefObject::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x20-byte allocation, bhkRefObject base ctor call, vtable stamps, null on failure)
// sub_1410b8af0: TLS-tagged allocation of a bhkConstraint-family object (base ctor, then vtable stamps); returns object or null.
// static
void** bhkRefObject::Create() {
    SKD_FN(1410b8af0);
    void** result;  // src: GUESS (medium) return value, null on allocation failure
    TagGuard g;  // src: GUESS (low) RAII tag set for the duration of the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** object = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) freshly allocated 0x20-byte object
    result = object;
    if (object) {
        bhkRefObject_ctor((bhkRefObject*)object);  // base constructor
        object[3] = 0;
        object[0] = bhkConstraint_vftable;  // vtable stamp, most-derived last
        ++bhkConstraint_iCount;
        object[0] = bhkGenericConstraint_vftable;
        ++g_bhkFixedConstraint_Create_count;
        object[0] = bhkFixedConstraint_vftable;
        ++g_bhkFixedConstraint_count;
    } else {
        result = 0;
    }
    return result;
}

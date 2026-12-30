// bhkCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionObject.h
#include "types/bhkRigidBody.h"
#include "types/hkReferencedObject.h"
#include "types/hkpEntity.h"
#include "types/bhkWorld.h"
#include "types/MemoryManager.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiAVObject.h"
#include "types/bhkWorldObject.h"
#include <windows.h>
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14105d420_refdBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d420_refdBase {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d420_refdBase) == 0x248, "Struct_14105d420_refdBase layout");
}

namespace {
// Struct_1403f9650_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9650_unk10 {
    unsigned char _pad_0[0x214];
    unsigned short unk214;              // 214
    unsigned short unk216;              // 216
};
static_assert(sizeof(Struct_1403f9650_unk10) == 0x218, "Struct_1403f9650_unk10 layout");
}

namespace {
// Struct_1403f9650_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9650_data {
    unsigned char _pad_0[0xD3];
    unsigned char unkD3;  // D3
    unsigned char _pad_D4[0xC];
    float minLimit;                        // E0  src: GUESS (medium)
    float maxLimit;                        // E4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9650_data) == 0xE8, "Struct_1403f9650_data layout");
}

namespace {
// Struct_1403f9650_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9650_vftable {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f9650_vftable) == 0x140, "Struct_1403f9650_vftable layout");
}

namespace {
// Struct_1403f9650_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f9650_vftable_2 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f9650_vftable_2) == 0x150, "Struct_1403f9650_vftable_2 layout");
}

namespace {
// Struct_14105d0e0_vtblRaw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105d0e0_vtblRaw {
    unsigned char _pad_0[0x1B8];
    unsigned char unk1B8[0x8];  // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105d0e0_vtblRaw) == 0x1C0, "Struct_14105d0e0_vtblRaw layout");
}

namespace {
// Struct_14105d530_body2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105d530_body2 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d530_body2) == 0x161, "Struct_14105d530_body2 layout");
}

namespace {
// Struct_14105d680_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105d680_out {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d680_out) == 0xC, "Struct_14105d680_out layout");
}

namespace {
// Struct_14105d680_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105d680_src {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d680_src) == 0x238, "Struct_14105d680_src layout");
}

namespace {
// Struct_14105ce50_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105ce50_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105ce50_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ce50_rtti) == 0x10, "Struct_14105ce50_rtti layout");
}

namespace {
// Struct_14105d0e0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d0e0_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105d0e0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d0e0_rtti) == 0x10, "Struct_14105d0e0_rtti layout");
}

namespace {
// Struct_14105d300_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d300_node {
    unsigned char _pad_0[0x8];
    Struct_14105d300_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d300_node) == 0x10, "Struct_14105d300_node layout");
}

namespace {
// Struct_14105d300_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d300_owner {
    unsigned char _pad_0[0x20];
    unsigned char world;  // 20  src: GUESS (low) (field of bhkRigidBody)
};
static_assert(sizeof(Struct_14105d300_owner) == 0x21, "Struct_14105d300_owner layout");
}

namespace {
// Struct_14105d3a0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d3a0_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105d3a0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d3a0_rtti) == 0x10, "Struct_14105d3a0_rtti layout");
}

namespace {
// Struct_14105d420_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d420_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105d420_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d420_rtti) == 0x10, "Struct_14105d420_rtti layout");
}

namespace {
// Struct_14105d530_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d530_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105d530_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d530_rtti) == 0x10, "Struct_14105d530_rtti layout");
}

namespace {
// Struct_14105d680_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d680_rtti {
    unsigned char _pad_0[0x8];
    Struct_14105d680_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d680_rtti) == 0x10, "Struct_14105d680_rtti layout");
}

namespace {
// Struct_1403f9650_bodyData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9650_bodyData {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f9650_bodyData) == 0x18, "Struct_1403f9650_bodyData layout");
}

namespace {
// Struct_1403f9650_bodyNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9650_bodyNode {
    unsigned char _pad_0[0x430];
    void* targetRef;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f9650_bodyNode) == 0x438, "Struct_1403f9650_bodyNode layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Node1402fa190 {
    void** vftable;
    void* pad08;
    char* unk10;
};
}
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" void hkpPrismaticConstraintData_setInBodySpace(void* cinfoData, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB, const __m128* perpA, const __m128* perpB);  // 140b4fba0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" void bhkRigidBody_AddActConToWorld(void* self, void* a2);  // 141059330
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void hkPrismaticConstraintCinfo_CreateData(void* self);  // 141092b80
extern "C" float* bhkPrismaticConstraint_Init(char* self, char* a2);  // 141092fe0
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_14181aba0;
extern "C" void* vtbl_141864f48[];
extern "C" void* vtbl_141864f78[];
extern "C" void* vtbl_141865138[];
extern "C" void* vtbl_141865168[];
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_141865ba0;
extern "C" __m128 DAT_1419ba520;
extern "C" float DAT_14209e090;
extern "C" float DAT_14209e0a8;
extern "C" float DAT_14209e0c0;
extern "C" float DAT_14209e0d8;
extern "C" float DAT_14209e0f0;
extern "C" float DAT_14209e108;
extern "C" float DAT_14209e120;
extern "C" float DAT_14209e138;
extern "C" float DAT_14209e198;
extern "C" float DAT_14209e1b0;
extern "C" volatile long DAT_143337a68;
extern "C" volatile long DAT_143337a80;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct HkPrismaticConstraintCinfo {
    void** vftable;
    char* data;
    int unk10;
    int pad14;
    void* bodyA;
    void* bodyB;

    __forceinline HkPrismaticConstraintCinfo() {
        data = nullptr;
        unk10 = 1;
        bodyA = nullptr;
        bodyB = nullptr;
        vftable = vtbl_141865138;
        hkPrismaticConstraintCinfo_CreateData(this);
    }

    __forceinline ~HkPrismaticConstraintCinfo() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);  // retail: lea rcx, [rsp+40] (the cinfo itself; the callee reads its data at +8)
    }
};

struct BhkConstraintBase {
    void** vftable;
    void* pad08;
    void* pad10;
    void* unk18;

    __forceinline BhkConstraintBase() {
        bhkRefObject_ctor((void**)this);
        unk18 = nullptr;
        vftable = vtbl_141864f78;
        _InterlockedIncrement(&bhkConstraint_iCount);
    }
};

struct BhkPrismaticConstraint : BhkConstraintBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline BhkPrismaticConstraint(char** cinfoDataPtr) : BhkConstraintBase() {
        vftable = vtbl_141865168;
        bhkPrismaticConstraint_Init((char*)this, (char*)cinfoDataPtr);
        _InterlockedIncrement(&bhkPrismaticConstraint_iCount);
    }
};

__forceinline __m128 RotateVecByQuat(__m128 q, __m128 v) {
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    __m128 term1 = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5), v);
    __m128 qv = _mm_mul_ps(q, v);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(qv, qv, 0x55), qv);
    __m128 qv_z = _mm_shuffle_ps(qv, qv, 0xAA);
    dot = _mm_add_ss(qv_z, dot);
    __m128 term2 = _mm_mul_ps(q, _mm_shuffle_ps(dot, dot, 0x00));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
    __m128 term3 = _mm_mul_ps(_mm_sub_ps(c1, c2), qw);
    __m128 sum = _mm_add_ps(_mm_add_ps(term1, term2), term3);
    return _mm_add_ps(sum, sum);
}

}
extern "C" char DAT_143337678[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1417f423c[];
extern "C" void bhkNiCollisionObject_SetTransform(bhkNiCollisionObject* node /* src: GUESS (medium) */, char* xform /* src: GUESS (medium) */);  // 14106b160
typedef float* (*VecFn)(char* self, float* out);
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" bool IsDynamicMotionType(int* mode);  // 14105a590
extern "C" void bhkRigidBody_ApplyHardKeyframe(long long obj, float* a, float* b);  // 141059920
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" void bhkRigidBody_SetLinearVelocity(char* self, void* arg);  // 141058d70
extern "C" void bhkRigidBody_SetAngularVelocity(char* self, void* arg);  // 141058e40
namespace {
__forceinline int rangeMask(__m128 v) {
    return _mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(v, *(__m128*)kVec4_Zero_copy2), *(__m128*)kMask_AllA_copy2),
                                        *(__m128*)kVec4_0p001)) &
           7;
}
}
struct Node1402fa190_14105d530;
extern "C" void bhkRigidBody_SetActive(char* self, unsigned char flag);  // 141058cd0
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int v);  // 1410586b0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_1402e2150_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2150_base {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e2150_base) == 0x161, "Struct_1402e2150_base layout");
}
namespace {
// Struct_1402e2150_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2150_iter {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e2150_iter) == 0x10, "Struct_1402e2150_iter layout");
}
namespace {
// Struct_1402e2150_counters: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2150_counters {
    unsigned char _pad_0[0x10];
    void* statsRec;                        // 10  src: GUESS (low)
    int flaggedCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402e2150_counters) == 0x20, "Struct_1402e2150_counters layout");
}
namespace {
// Struct_1402e2150_statsRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2150_statsRec {
    unsigned char flags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
    int activeCount;                          // 04  src: GUESS (medium)
    int inactiveCount;                          // 08  src: GUESS (medium)
    int movingBodyCount;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* collisionObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e2150_statsRec) == 0x28, "Struct_1402e2150_statsRec layout");
}
extern "C" void* hkpEntity_isActive(hkpEntity* a, void* out);  // 140b4b240
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141828388[];
// 140cde250
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s /* src: GUESS (medium) */, int nv /* src: GUESS (medium) */) : slot(s), old(*s) { *s = nv; }
    ~TagScope() { *slot = old; }
};
}

// sub_1402f9300  name: bhkCollisionObject::~bhkCollisionObject  // src: COMMONLIB (vtable slot 0x0: ~bhkCollisionObject() override)
// sub_1402f9300: call sub_14106ae50((bhkNiCollisionObject*)this); if (flags & 1) sub_1415a743c(this, 0x28); return this
bhkCollisionObject* bhkCollisionObject::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9300);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1403f9650  name: `anonymous namespace'::ConstrainCartToHorse  // src: LE_MAP (?ConstrainCartToHorse@?A0x4eb6e9a9@@YAXPAVbhkCollisionObject@@0@Z, matched by call graph: the one unmatched caller of a matched callee)
// Reconstruct sub_1403f9650: create and attach a bhkPrismaticConstraint between two rigid bodies
void bhkCollisionObject::ConstrainCartToHorse(bhkCollisionObject* ownerB /* src: GUESS (medium) */) {
    SKD_FN(1403f9650);
    if (!this || !ownerB)
        return;

    Node1402fa190* nodeA = bhkCollisionObject_func(this);  // src: GUESS (medium)
    Node1402fa190* nodeB = bhkCollisionObject_func(ownerB);  // src: GUESS (medium)

    ((Struct_1403f9650_unk10*)nodeA->unk10)->unk216 = 0x3C23;
    ((Struct_1403f9650_unk10*)nodeA->unk10)->unk214 = 0x3C23;

    HkPrismaticConstraintCinfo cinfo;
    cinfo.bodyA = nodeA->unk10;
    if (nodeB)
        cinfo.bodyB = nodeB->unk10;
    else
        cinfo.bodyB = nullptr;

    __m128 zero = _mm_setzero_ps();
    __m128 pivotA = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss(&fCartPivotX_Cart), _mm_load_ss(&fCartPivotZ_Cart)),
        _mm_unpacklo_ps(_mm_load_ss(&fCartPivotY_Cart), zero));
    __m128 pivotB = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss(&fHorsePivotX_Cart), _mm_load_ss(&fHorsePivotZ_Cart)),
        _mm_unpacklo_ps(_mm_load_ss(&fHorsePivotY_Cart), zero));

    __m128 upAxis = kVec4_1_0_0_0;
    __m128 tmpAxis = upAxis;
    __m128 qA;
    hkQuaternion_setAxisAngle((float*)&qA, &tmpAxis, fCartRot1_Cart * kFloat_0p01745329);

    tmpAxis = upAxis;
    __m128 qB;
    hkQuaternion_setAxisAngle((float*)&qB, &tmpAxis, fCartRot2_Cart * kFloat_0p01745329);

    __m128 axisA = RotateVecByQuat(qA, kVec4_0_0_1_0);
    __m128 axisB = RotateVecByQuat(qB, kVec4_0_1_0_0);
    __m128 perpA = upAxis;
    __m128 perpB = upAxis;

    if (cinfo.data) {
        hkpPrismaticConstraintData_setInBodySpace(cinfo.data, &pivotA, &pivotB, &axisA, &axisB, &perpA, &perpB);
    }
    ((Struct_1403f9650_data*)cinfo.data)->unkD3 = 0;
    if (cinfo.data) {
        ((Struct_1403f9650_data*)cinfo.data)->maxLimit = fCartLimitMax_Cart;
        if (cinfo.data)
            ((Struct_1403f9650_data*)cinfo.data)->minLimit = fCartLimitMin_Cart;
    }

    BhkPrismaticConstraint* constraint = new BhkPrismaticConstraint(&cinfo.data);
    bhkRigidBody_AddLinkedObject((char*)nodeA, (char*)constraint);

    Struct_1403f9650_bodyNode* bodyNode = (Struct_1403f9650_bodyNode*)(*(char* (**)(Node1402fa190*))((Struct_1403f9650_vftable*)nodeA->vftable)->unk138)(nodeA);  // src: GUESS (low)
    bhkWorld* targetRef = nullptr;  // src: GUESS (low)
    if (bodyNode)
        targetRef = (bhkWorld*)bodyNode->targetRef;

    // only wire up when body A has valid body data
    if (targetRef) {
        Struct_1403f9650_bodyData* bodyData = (Struct_1403f9650_bodyData*)nodeA->unk10;  // src: GUESS (low)
        if (bodyData && bodyData->world) {
            if (nodeB)
                ((bhkRigidBody*)nodeB)->MoveToWorld(targetRef);
            bhkRigidBody_AddActConToWorld(nodeA, targetRef);
        }
    }
}

// sub_14105ce50  name: bhkCollisionObject::hktoNiTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14105ce50: updates the NiCollisionObject-side transform from the bhk body at this+0x20.
// If that object's RTTI chain (vfunc +0x10) contains DAT_143337678 and it has a body (+0x10): when the body
// state byte (+0x160) is 5 and body+0x10 is set -> sub_140eec1a0((NiAVObject*)(this->+0x10)); otherwise builds a 3x3 rotation
// from the quaternion returned by vfunc +0x1a0 plus translation = vfunc +0x198 result * DAT_1417f423c
// (havok -> game scale) in a 12-float stack transform and applies it with sub_14106b160((bhkNiCollisionObject*)this, xform).
void bhkCollisionObject::hktoNiTransform() {
    SKD_FN(14105ce50);
    bhkWorldObject* obj = this->body;  // src: GUESS (medium) (havok body at +0x20)
    if (!obj)
        return;
    Struct_14105ce50_rtti* rtti = (Struct_14105ce50_rtti*)obj->GetRTTI();  // src: GUESS (medium) (RTTI chain walk)
    bool match = false;  // src: GUESS (medium) (RTTI match flag)
    if (rtti) {
        do {
            if ((char*)rtti == bhkRigidBody_ms_RTTI) {
                match = true;
                break;
            }
            rtti = rtti->next;
        } while (rtti);
    }
    bhkWorldObject* body_owner = (bhkWorldObject*)(match ? ((char*)obj) : (char*)0);  // src: GUESS (low) (matched owner)
    if (!body_owner)
        return;
    hkpEntity* body = (hkpEntity*)body_owner->referencedObject;  // src: GUESS (medium) (havok body state holder)
    if (!body)
        return;
    if (body->motion.type == 5 && body->world != nullptr) {
        NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (low) (scene node to refresh)
        if (sceneObj)
            sceneObj->UpdateWorldLoc();
        return;
    }
    float tmp[4];  // src: GUESS (low) (scratch for vfunc output)
    float m[12];  // src: GUESS (medium) (3x3 rotation + translation transform)
    m[9] = 0.0f;
    m[10] = 0.0f;
    m[11] = 0.0f;
    float* q = (float*)((bhkRigidBody*)body_owner)->GetRotation((void*)tmp);  // src: GUESS (medium) (quaternion from vfunc +0x1a0)
    float x = q[0];  // src: GUESS (medium) (quaternion x)
    float y = q[1];  // src: GUESS (medium) (quaternion y)
    float z = q[2];  // src: GUESS (medium) (quaternion z)
    float w = q[3];  // src: GUESS (medium) (quaternion w)
    float doubledX = x + x;  // src: GUESS (low) (doubled x)
    float doubledZ = z + z;  // src: GUESS (low) (doubled z)
    float doubledY = y + y;  // src: GUESS (low) (doubled y)
    float xxProd = doubledX * x;
    float xwProd = doubledX * w;
    float zyProd = doubledZ * y;
    float yxProd = doubledY * x;
    float zwProd = doubledZ * w;
    float zzProd = doubledZ * z;
    float zxProd = doubledZ * x;
    float ywProd = doubledY * w;
    float yyProd = doubledY * y;
    float one = *(float*)kFloat_1_copy10;  // src: GUESS (low) (1.0f constant)
    m[0] = one - (zzProd + yyProd);
    m[3] = yxProd + zwProd;
    m[1] = yxProd - zwProd;
    m[6] = zxProd - ywProd;
    m[7] = zyProd + xwProd;
    m[5] = zyProd - xwProd;
    m[2] = zxProd + ywProd;
    m[4] = one - (zzProd + xxProd);
    m[8] = one - (yyProd + xxProd);
    float* p = ((float* (*)(char*, float*))(*(const bhkRigidBody_vtbl**)((char*)body_owner))->GetPosition)((char*)body_owner, tmp);  // src: GUESS (medium) (translation from vfunc +0x198); class: RECORDED (receiver seen in the original game)
    float scale = *(float*)kFloat_69p99125;  // src: GUESS (medium) (havok -> game scale)
    m[9] = p[0] * scale;
    m[10] = p[1] * scale;
    m[11] = p[2] * scale;
    bhkNiCollisionObject_SetTransform(this, (char*)m);
}

// sub_14105d0e0  name: bhkCollisionObject::NitohkTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2c of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14105d0e0: find owning node in list at a1+0x20, then update node transform at a1+0x10 via virtual 0x1b8.
void bhkCollisionObject::NitohkTransform() {
    SKD_FN(14105d0e0);
    bhkWorldObject* body = this->body;
    bhkRigidBody* target;  // src: GUESS (low)
    if (body) {
        Struct_14105d0e0_rtti* rtti = (Struct_14105d0e0_rtti*)body->GetRTTI();  // src: GUESS (medium)
        unsigned char isTarget;  // src: GUESS (medium)
        if (rtti) {
            while ((char*)rtti != bhkRigidBody_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti) goto L6;
            }
            isTarget = 1;
        } else {
        L6:
            isTarget = 0;
        }
        target = nullptr;
        if (isTarget) target = (bhkRigidBody*)body;
    } else {
        target = nullptr;
    }

    NiAVObject* sceneNode = this->sceneObject;  // src: GUESS (medium)
    if (sceneNode) {
        sceneNode->UpdateWorldLoc();
        if (target) {
            hkpEntity* owner = (hkpEntity*)target->referencedObject;  // src: GUESS (low)
            int motionType = owner ? owner->motion.type : 5;  // src: GUESS (low)
            if (motionType != 5 || !((bhkWorldObject*)target)->bhkWorldObject::GetWorld1()) {
                if (target->referencedObject) {
                    float rotQuat[4];  // src: GUESS (medium)
                    NiQuaternion_FromRotation(rotQuat, (const float*)&sceneNode->world);
                    unsigned short flagBits = *(unsigned short*)&this->flags;  // src: GUESS (medium)
                    if ((flagBits & 0x40) == 0 && (((flagBits & 0x60) == 0x20) || IsDynamicMotionType(&motionType))) {
                        bhkRigidBody_ApplyHardKeyframe((long long)target, (float*)&sceneNode->world.translate, rotQuat);  // src: GUESS (low)
                    } else {
                        NiAVObject* sceneFloats = sceneNode;  // src: GUESS (low)
                        float scaledCenter[4];  // src: GUESS (low)
                        Struct_14105d0e0_vtblRaw* vtblRaw = (Struct_14105d0e0_vtblRaw*)*(long long*)target;  // src: GUESS (medium)
                        scaledCenter[0] = sceneFloats->world.translate.x * kFloat_0p0142875;
                        scaledCenter[1] = sceneFloats->world.translate.y * kFloat_0p0142875;
                        scaledCenter[2] = sceneFloats->world.translate.z * kFloat_0p0142875;
                        scaledCenter[3] = 0.0f;

                        __m128 shuf1 = _mm_shuffle_ps(_mm_load_ss(&rotQuat[1]), _mm_load_ss(&rotQuat[1]), 0xE1);  // src: GUESS (low)
                        shuf1 = _mm_move_ss(shuf1, _mm_load_ss(&rotQuat[2]));
                        __m128 shuf2 = _mm_shuffle_ps(shuf1, shuf1, 0xC6);  // src: GUESS (low)
                        shuf2 = _mm_move_ss(shuf2, _mm_load_ss(&rotQuat[3]));
                        __m128 shuf3 = _mm_shuffle_ps(shuf2, shuf2, 0x27);  // src: GUESS (low)
                        shuf3 = _mm_move_ss(shuf3, _mm_load_ss(&rotQuat[0]));
                        __m128 qVec = _mm_shuffle_ps(shuf3, shuf3, 0x39);  // src: GUESS (low)

                        __m128 sq = _mm_mul_ps(qVec, qVec);  // src: GUESS (low)
                        __m128 sqSum1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);  // src: GUESS (low)
                        __m128 lenSq = _mm_add_ps(_mm_shuffle_ps(sqSum1, sqSum1, 0xB1), sqSum1);  // src: GUESS (low)
                        __m128 lenSqBcast = _mm_shuffle_ps(lenSq, lenSq, 0);  // src: GUESS (low)
                        __m128 rsqrtEst = _mm_rsqrt_ss(lenSqBcast);  // src: GUESS (low)
                        __m128 halfConst = _mm_load_ss(&kFloat_0p5_copy3);  // src: GUESS (low)
                        __m128 threeConst = _mm_load_ss(&kFloat_3_copy2);  // src: GUESS (low)
                        __m128 halfRsqrt = _mm_mul_ss(halfConst, rsqrtEst);  // src: GUESS (low)
                        __m128 newtonTerm = _mm_mul_ss(_mm_mul_ss(lenSqBcast, rsqrtEst), rsqrtEst);  // src: GUESS (low)
                        __m128 newtonFactor = _mm_sub_ss(threeConst, newtonTerm);  // src: GUESS (low)
                        halfRsqrt = _mm_mul_ss(halfRsqrt, newtonFactor);
                        __m128 normMask = _mm_andnot_ps(_mm_cmpeq_ss(lenSqBcast, _mm_setzero_ps()), halfRsqrt);  // src: GUESS (low)
                        normMask = _mm_shuffle_ps(normMask, normMask, 0);
                        __m128 dirOut = _mm_mul_ps(qVec, normMask);  // src: GUESS (low)

                        target->SetPositionAndRotation((char*)scaledCenter, (char*)&dirOut);
                    }
                }
            }
        }
    }
}

// sub_14105d300  name: bhkCollisionObject::UpdateWorldData  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x26 of NiCollisionObject; 1 of 1 other sourced functions in this slot have the name)
// Dispatch on a1->[0x20] owner: forward a1->[0x10] to sub_140eec1a0 when flag 0x40 is set, else sub_14106afd0.
void bhkCollisionObject::UpdateWorldData(long long worldData /* src: GUESS (low) */) {
    SKD_FN(14105d300);
    long long body = (long long)this->body;
    if (!body) {
        this->bhkNiCollisionObject::UpdateWorldData(worldData);
        return;
    }
    // body vtbl slot 2 (+0x10)
    Struct_14105d300_node* node = (Struct_14105d300_node*)((NiObject*)body)->GetRTTI();  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (node) {
        // Walk the list at +8 looking for the static sentinel DAT_143337678.
        while ((long long)node != (long long)bhkRigidBody_ms_RTTI) {
            node = node->next;
            if (!node) break;
        }
        found = node != 0;
    }
    Struct_14105d300_owner* owner = (Struct_14105d300_owner*)(found ? body : 0);  // src: GUESS (medium)
    if (owner && (owner->world & 0x40)) {
        NiAVObject* sceneObject = (NiAVObject*)(*(long long*)&this->sceneObject);
        if (sceneObject) sceneObject->UpdateWorldLoc();
        return;
    }
    this->bhkNiCollisionObject::UpdateWorldData(worldData);
}

// sub_14105d3a0  name: bhkCollisionObject::QKeyframe  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14105d3a0: walks the list from vtbl[2] of self->+0x20 looking for DAT_143337678, then checks the owner's byte +0x160 in {4,5}.
bool bhkCollisionObject::QKeyframe() {
    SKD_FN(14105d3a0);
    bhkWorldObject* body = this->body;  // src: GUESS (medium)
    if (!body)
        return false;
    Struct_14105d3a0_rtti* rtti = (Struct_14105d3a0_rtti*)body->GetRTTI();  // src: GUESS (medium)
    bool found;  // src: GUESS (low)
    if (rtti) {
        while ((char*)rtti != bhkRigidBody_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti)
                goto L5;
        }
        found = true;
    } else {
    L5:
        found = false;
    }
    bhkWorldObject* match = 0;  // src: GUESS (low)
    if (found)
        match = body;
    if (!match)
        return false;
    hkReferencedObject* owner = match->referencedObject;  // src: GUESS (low)
    if (!owner)
        return true;
    unsigned char ownerState = ((hkpEntity*)owner)->motion.type;  // src: GUESS (low)
    return (unsigned char)(ownerState - 4) <= 1;
}

// sub_14105d420  name: bhkCollisionObject::ClearVelocities  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2d of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14105d420: walk list at a1+0x20 for DAT_143337678; if found, range-check two slots of the node at +0x10 and call the fixups
void bhkCollisionObject::ClearVelocities() {
    SKD_FN(14105d420);
    bhkWorldObject* body = this->body;
    if (body) {
        Struct_14105d420_rtti* rtti = (Struct_14105d420_rtti*)body->GetRTTI();  // src: GUESS (medium) RTTI chain of the body
        bool found;  // src: GUESS (medium) whether body's RTTI chain contains DAT_143337678
        if (rtti) {
            while ((char*)rtti != bhkRigidBody_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti)
                    goto L5;
            }
            found = true;
        } else {
        L5:
            found = false;
        }
        bhkWorldObject* refObj = (bhkWorldObject*)(found ? ((char*)body) : 0);  // src: GUESS (medium) body viewed as ref object
        if (refObj) {
            Struct_14105d420_refdBase* refdBase = (Struct_14105d420_refdBase*)refObj->referencedObject;  // src: GUESS (low) referenced object base
            __m128* slotA = (__m128*)(refdBase ? (char*)&refdBase->linearVelocity : kVec4_Zero_copy2);  // src: GUESS (low) first slot at +0x230
            if (rangeMask(*slotA) != 7) {
                bhkRigidBody_SetLinearVelocity((char*)refObj, kVec4_Zero_copy2);
                refdBase = (Struct_14105d420_refdBase*)refObj->referencedObject;
            }
            char* slotB = refdBase ? (char*)&refdBase->angularVelocity : kVec4_Zero_copy2;  // src: GUESS (low) second slot at +0x240
            if (rangeMask(*(__m128*)slotB) != 7)
                bhkRigidBody_SetAngularVelocity((char*)refObj, kVec4_Zero_copy2);
        }
    }
}

// sub_14105d530  name: bhkCollisionObject::SetMotionType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2e of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Resolves a target object (from vtable query or fallback) and updates flag bits at self+0x18 based on type checks.
char bhkCollisionObject::SetMotionType(int state /* src: GUESS (medium) */, NiObject* object /* src: GUESS (medium) */, bool update /* src: GUESS (medium) */) {
    SKD_FN(14105d530);
    bhkRefObject* target = 0;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    int flag = 5;  // src: GUESS (low)
    int stateValue = 0;  // src: GUESS (low)
    int levelArr[10];  // src: GUESS (low)
    bool found = false;
    if (object) {
        // Walk the RTTI parent chain looking for the known type descriptor.
        Struct_14105d530_rtti* rtti = (Struct_14105d530_rtti*)object->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            while ((char*)rtti != bhkRigidBody_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti)
                    goto L5;
            }
            found = true;
        } else {
        L5:
            found = false;
        }
        if (found)
            target = (bhkRefObject*)object;
        if (target)
            goto L10;
    }
    // Fallback: no matching object, so resolve the target from this.
    target = (bhkRefObject*)bhkCollisionObject_func(this);
    if (!target)
        return result;
L10: {
    // Body state byte at +0x160 is read with 5 as the default when there is no body.
    hkpEntity* body = (hkpEntity*)target->referencedObject;  // src: GUESS (medium)
    if (body)
        stateValue = body->motion.type;
    else
        stateValue = 5;
    if (stateValue != state) {
        if (state != 1 || !(result = IsDynamicMotionType(&stateValue))) {
            result = bhkRigidBody_SetMotionType(target, state);
            if (result) {
                hkReferencedObject* body2 = target->referencedObject;  // src: GUESS (medium)
                int level;  // src: GUESS (low)
                if (body2)
                    level = ((Struct_14105d530_body2*)body2)->motionType;
                else
                    level = 5;
                levelArr[0] = level;
                result = IsDynamicMotionType(levelArr);
                // Bit 0x8 of the flags is set or cleared depending on the check result.
                unsigned short bits = *(unsigned short*)&this->flags;  // src: GUESS (medium)
                unsigned short bitsCleared = bits & 0xFFF7;  // src: GUESS (low)
                unsigned short bitsSet = bits | 8;  // src: GUESS (low)
                if (result)
                    bitsCleared = bitsSet;
                *(unsigned short*)&this->flags = bitsCleared;
                if (update) {
                    hkReferencedObject* body3 = target->referencedObject;  // src: GUESS (medium)
                    if (body3)
                        flag = ((Struct_14105d530_body2*)body3)->motionType;
                    levelArr[0] = flag;
                    result = IsDynamicMotionType(levelArr);
                    if (result)
                        bhkRigidBody_SetActive((char*)target, 1);
                }
            }
        }
    }
}
    return result;
}

// sub_14105d680  name: bhkCollisionObject::GetVelocity  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2a of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Walks a 0x20-linked object list, writes a scaled float3 (or fallback constants) to out-param, returns out-param.
void* bhkCollisionObject::GetVelocity(char* out /* src: GUESS (medium) */) {
    SKD_FN(14105d680);
    bhkWorldObject* body = this->body;  // src: GUESS (medium)
    bhkWorldObject* obj = 0;  // src: GUESS (medium)
    *(void**)out = 0;
    *(unsigned*)&((Struct_14105d680_out*)out)->z = 0;
    if (body) {
        Struct_14105d680_rtti* rtti = (Struct_14105d680_rtti*)body->GetRTTI();  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        if (rtti) {
            // follow the RTTI parent chain looking for the target type
            while ((char*)rtti != bhkRigidBody_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti) break;
            }
            found = (rtti != 0);
        }
        if (found) obj = body;
    }
    if (obj) {
        hkReferencedObject* src = obj->referencedObject;  // src: GUESS (medium)
        char* data = src ? ((char*)((Struct_14105d680_src*)src)->linearVelocity) : kVec4_Zero_copy2;  // src: GUESS (low)
        __m128 vec = _mm_loadu_ps((float*)data);  // src: GUESS (low)
        float k = (*(float*)&kFloat_69p99125);  // src: GUESS (low)
        ((Struct_14105d680_out*)out)->z = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0xAA)) * k;
        *(float*)out = _mm_cvtss_f32(vec) * k;
        ((Struct_14105d680_out*)out)->y = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0x55)) * k;
        return out;  // src: GUESS (low)
    } else {
        // no usable body: write the default constants
        *(float*)out = NiPoint3_ZERO;
        ((Struct_14105d680_out*)out)->y = g_HighProcessData_ctor_float;
        ((Struct_14105d680_out*)out)->z = g_HighProcessData_ctor_float_2;
        return out;  // src: GUESS (low)
    }
}

// sub_1402e2150  name: TESObjectREFR::GatherHavokSaveDataForCollisionObject  // src: LE_MAP (?GatherHavokSaveDataForCollisionObject@TESObjectREFR@@SAXPAVbhkNiCollisionObject@@AAUObjectRecData@bhkWorldNS@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.9 above the next one)
// sub_1402e2150: walk a1's linked list for a match, then update the counters in a2 and a1-linked records.
void bhkCollisionObject::UpdateReferenceStatistics(void* counters__p) {
    SKD_FN(1402e2150);
    Struct_1402e2150_counters* counters /* src: GUESS (low) */ = (Struct_1402e2150_counters*)counters__p;
    bhkWorldObject* refHandle = this->body;  // src: GUESS (medium) same offset 0x20
    Struct_1402e2150_statsRec* statsRec = (Struct_1402e2150_statsRec*)counters->statsRec;  // src: GUESS (low)
    char probe;  // src: GUESS (low) out-param to sub_140b4b240
    if (refHandle) {
        Struct_1402e2150_iter* iter = (Struct_1402e2150_iter*)refHandle->GetRTTI();  // src: GUESS (low)
        char found;  // src: GUESS (low)
        if (iter) {
            while ((char*)iter != bhkRigidBody_ms_RTTI) {
                iter = (Struct_1402e2150_iter*)iter->next;
                if (!iter)
                    goto L5;
            }
            found = 1;
        } else {
        L5:
            found = 0;
        }
        bhkWorldObject* match = 0;  // src: GUESS (low)
        if (found)
            match = refHandle;
        if (match) {
            if (((char*)this) == (char*)statsRec->collisionObject)
                statsRec->flags |= 2u;
            hkpEntity* baseForm = (hkpEntity*)match->referencedObject;  // src: GUESS (low)
            if (baseForm && *(unsigned char*)hkpEntity_isActive(baseForm, &probe))
                ++statsRec->activeCount;
            else
                ++statsRec->inactiveCount;
            Struct_1402e2150_base* base = (Struct_1402e2150_base*)match->referencedObject;  // src: GUESS (low)
            if (base && base->motionType == 4 && (*(unsigned short*)&match->world & 0x200) == 0)
                ++statsRec->movingBodyCount;
            if (((*(uint16_t*)&this->flags) & 0x400) != 0)
                ++counters->flaggedCount;
        }
    }
}

// sub_14105cda0  name: bhkCollisionObject::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs a constructor helper, sets vtable, returns or null)
// sub_14105cda0: TLS-tagged allocate of a bhkCollisionObject (0x28 bytes), sets its vtable, returns it or null.
// static
void* bhkCollisionObject::Create() {
    SKD_FN(14105cda0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    int* slot = (int*)((char*)((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope tag(slot, 0x45);  // src: GUESS (medium) -- scoped tag restored on return
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCollisionObject* obj = (bhkCollisionObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28u, 0, 0);  // src: GUESS (medium)
    bhkCollisionObject* result = obj;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_14106add0();
        (*(void**)obj) = bhkCollisionObject_vftable;
    } else {
        result = nullptr;
    }
    return result;
}

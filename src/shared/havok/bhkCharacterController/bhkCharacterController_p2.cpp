// bhkCharacterController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCharacterController.cpp.
#include "types/bhkCharacterController.h"
#include "types/NiObject.h"
#include "slot_call.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/Actor.h"
#include "types/hkMemoryAllocator.h"
#include "types/ahkpWorld.h"
#include "types/Struct_141063e80.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include <intrin.h>
#include "types/hkpRigidBody.h"
#include "types/bhkRefObject.h"
#include "types/Character.h"
#include "types/hkpWorldObject.h"
#include "types/bhkShape.h"

namespace {
// Struct_141063e80_collB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141063e80_collB {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_141063e80_collB) == 0x30, "Struct_141063e80_collB layout");
}
namespace {
// Struct_141063e80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141063e80_obj {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141063e80_obj) == 0x28, "Struct_141063e80_obj layout");
}
struct bhkCollisionFilter;
// Opaque_141063e80_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141063e80_arg;
namespace {
struct Struct_141063e80_b;
}
namespace {
// Struct_141063e80_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141063e80_a {
    unsigned char _pad_0[0x10];
    Struct_141063e80_b* referencedShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141063e80_a) == 0x18, "Struct_141063e80_a layout");
}
namespace {
// Struct_141063e80_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141063e80_b {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141063e80_b) == 0x28, "Struct_141063e80_b layout");
}
namespace {
// Struct_141063e80_coll: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141063e80_coll {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x24];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141063e80_coll) == 0x30, "Struct_141063e80_coll layout");
}
extern "C" float DAT_1433378e4;
extern "C" float DAT_14198085c;
extern "C" float DAT_1420d1a28;
extern "C" float DAT_1420d1a40;
extern "C" float DAT_1417e2820;
extern "C" char DAT_1420bce00[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void* vtbl_1419568f0[];
extern "C" void* vtbl_1418683e8[];
extern "C" void* vtbl_141867170[];
extern "C" __m128 DAT_14183dd50;
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
extern "C" void bhkWorld_LockForRead(void*);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(void*);  // 14104fcc0
extern "C" void bhkCharacterController_SetHavokPosition(Actor*, void*);  // 1406c2c50
extern "C" void hkpWorld_LinearCast(void*, void*, void*, void*, void*);  // 140b59d80
extern "C" bool bhkCharacterController_CheckLayerForGoodPos(unsigned, Struct_141063e80*);  // 1410669f0
extern "C" void QuickSortRecords_96300(void*);  // 141096300
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(void*, unsigned, unsigned long long);  // 14107cb70
extern "C" void hkpCollidable_BoundingVolumeData_ctor(void*);  // 140b3b520
namespace {
typedef void* (*VFn)(void*);
template <int Off>
__forceinline void* vcall(void* o) { return (*(VFn*)(*(char**)o + Off))(o); }

struct WorldLock {
    char* world;
    int write;
    __forceinline WorldLock(char* w, int m) : world(w), write(m) {
        if (((ahkpWorld*)world)->userData) {
            if (write)
                bhkWorld_LockForWrite(((ahkpWorld*)world)->userData);
            else
                bhkWorld_LockForRead(((ahkpWorld*)world)->userData);
        }
    }
    __forceinline ~WorldLock() {
        if (((ahkpWorld*)world)->userData) {
            if (write)
                bhkWorld_UnlockForWrite(((ahkpWorld*)world)->userData);
            else
                bhkWorld_UnlockForRead(((ahkpWorld*)world)->userData);
        }
    }
};
struct RootCdPoint {
    float pos[4];
    float nrm[3];
    float dist;
    void* collA;
    unsigned keyA;
    unsigned padA;
    Struct_141063e80_collB* collB;
    unsigned keyB;
    unsigned padB;
};
struct ClosestCollector {
    void** vt;
    float earlyOut;
    char pad[0x20];
    float hitDist;
    void* hitBody;
    char tail[8];
    __forceinline ClosestCollector() {
        vt = vtbl_1419568f0;
        hitBody = 0;
        hitDist = 3.40282e38f;
        earlyOut = 3.40282e38f;
    }
    __forceinline void reset() {
        hitBody = 0;
        hitDist = 3.40282e38f;
        earlyOut = 3.40282e38f;
    }
};
struct AllCollector {
    void** vt;
    float earlyOut;
    unsigned pad;
    RootCdPoint* data;
    int size;
    int cap;
    RootCdPoint store[8];
    __forceinline AllCollector() {
        vt = vtbl_1418683e8;
        data = store;
        cap = 0x80000008;
        size = 0;
        earlyOut = 3.40282e38f;
    }
    __forceinline void reset() {
        size = 0;
        earlyOut = 3.40282e38f;
    }
    __forceinline ~AllCollector() {
        vt = vtbl_1418683e8;
        size = 0;
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(data, (cap & 0x3fffffff) << 6);
        data = 0;
        cap = 0x80000000;
        vt = vtbl_141867170;
    }
};
struct alignas(16) CastInput {
    float to[4];
    float maxExtraPen;
    float startTol;
};
struct alignas(16) Xf {
    __m128 r0, r1, r2, t;
};
}
namespace {
// Struct_1410646d0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410646d0_block {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float delta;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float vertexA;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x8];
    int baseBits;                          // 3C  src: GUESS (low)
    float vertexB;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x8];
    int tailBits;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410646d0_block) == 0x50, "Struct_1410646d0_block layout");
}
namespace {
// Struct_1410646d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410646d0_self {
    unsigned char _pad_0[0x280];
    void* linked;  // 280  src: GUESS (low)
};
static_assert(sizeof(Struct_1410646d0_self) == 0x288, "Struct_1410646d0_self layout");
}
// bhkShape in sub_1410646d0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" char DAT_1419ba670[];
// Conditionally dispatches vtable calls on the object at this+0x270 when its flag byte (+0x38) differs from a2.
namespace {
// Struct_141064c30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064c30_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141064c30_unk00) == 0x80, "Struct_141064c30_unk00 layout");
}
namespace {
// Struct_141064c30_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141064c30_unk00_2 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141064c30_unk00_2) == 0x158, "Struct_141064c30_unk00_2 layout");
}
namespace {
// Struct_141064c30_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141064c30_obj {
    Struct_141064c30_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    char isActive;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_141064c30_obj) == 0x40, "Struct_141064c30_obj layout");
}
namespace {
// Struct_141064c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkCharacterController at the same offsets
struct Struct_141064c30_self {
    Struct_141064c30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x268];
    void* collisionBox;  // 270  src: GUESS (medium)
};
static_assert(sizeof(Struct_141064c30_self) == 0x278, "Struct_141064c30_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" Character* hkpWorldObject_GetProperty_668a0(int key, hkpWorldObject* obj);  // 1410668a0

// sub_1406c2c50  name: bhkCharacterController::SetHavokPosition  // src: GUESS (confidence: medium) (scales input by 1/70 game units to Havok metres, passes vec4 to virtual slot 0x18; callers are posit)
// sub_1406c2c50 -- scale a vec3 by 0.0142875 (game units -> metres) into a vec4 and call virtual 0x18.
void bhkCharacterController::SetHavokPosition(float* v) {
    SKD_FN(1406c2c50);
    float out[4];
    out[0] = v[0] * 0.0142875f;
    out[2] = v[2] * 0.0142875f;
    out[1] = v[1] * 0.0142875f;
    out[3] = 0.0f;
    // Slot 0x18 is raw-cast: Actor_vtbl slot 3 has a different signature, so keep VSLOT.
    this->SetPositionImpl((void*)out, true, false);
}

// sub_141063e80  name: bhkCharacterController::CheckGoodPos  // src: LE_MAP (?CheckGoodPos@bhkCharacterController@@QAE_NABVNiPoint3@@ABUCheckGoodType@1@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141063e80 -- Havok sweep test for a character/controller: move the controller (vfn 0x10 / sub_1406c2c50 /
// vfn 0x18) under the world's write lock and linear-cast its collidable from the saved transform to the new
// position, flagging a blocking hit closer than the scaled step limit; optionally (doSecond) re-cast from every
// start-point hit along the path (interpolated transforms, filter mask built from flags[0..3]) under the read
// lock, flagging any further blocking hit. Returns true when nothing blocked.
// EH unwind map: hkpClosestCdPointCollector dtor sub_14086d660, hkpAllCdPointTempCollector<8> dtor
// sub_14040b390, world lock guard dtor sub_1401b3060.
bool bhkCharacterController::CheckGoodPos(void* arg__p, const Struct_141063e80* flags, bool doSecond) {
    SKD_FN(141063e80);
    Opaque_141063e80_arg* arg = (Opaque_141063e80_arg*)arg__p;
    bool blocked = false;  // src: GUESS (high) -- set when a blocking hit is found; result is !blocked
    float s = ((Actor*)this)->physicsLock.unk00;
    Struct_141063e80_a* a = (Struct_141063e80_a*)*(char**)&((Actor*)this)->unk280;
    if (a) {
        Struct_141063e80_b* b = a->referencedShape;
        if (b && b->shapeType == 5) s = b ? b->radius : g_bhkConvexVerticesShape_Create_af070_float;
    }
    s *= kFloat_Neg0p9;
    float depthLimit = -fGoodPosCheckDepth_HAVOK;
    depthLimit = depthLimit > s ? depthLimit : s;
    float castDepthLimit = -fGoodPosCastCheckDepth_HAVOK;
    castDepthLimit = castDepthLimit > s ? castDepthLimit : s;
    Struct_141063e80_obj* obj = (Struct_141063e80_obj*)CallSlot<void*>(&bhkCharacterController_vtbl::GetBodyImpl, ((Actor*)this));  // class: GUESS (confidence: medium) (read, not recorded)
    char* world = obj ? obj->world : 0;
    if (!world || !obj) return !blocked;
    ClosestCollector closest;
    AllCollector all;
    CastInput in;
    in.startTol = 0.01f;
    in.maxExtraPen = 0.01f;
    Xf saved;
    __m128 to;
    bool moved;
    {
        WorldLock lk(world, 1);
        if (CallSlot<void*>(&NiObject_vtbl::AsFadeNode, obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
            char tmp[16];
            saved = *(Xf*)CallSlot<void*>(&NiObject_vtbl::AsFadeNode, obj);  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(void*, void*, bool))(*(const Actor_vtbl**)(((Actor*)this)))->ClearDataComponent)(((Actor*)this), tmp, true);
            bhkCharacterController_SetHavokPosition(((Actor*)this), arg);
            to = ((Xf*)CallSlot<void*>(&NiObject_vtbl::AsFadeNode, obj))->t;  // class: GUESS (confidence: medium) (read, not recorded)
            _mm_store_ps(in.to, to);
            hkpWorld_LinearCast(world, &obj->collidable, &in, &closest, &all);
            RootCdPoint* p = all.data;
            for (int i = 0; i < all.size; ++i, ++p) {
                if (blocked) break;
                if (!bhkCharacterController_CheckLayerForGoodPos(p->collB->unk2C & 0x7f, (Struct_141063e80*)flags) || p->dist >= depthLimit)
                    blocked = false;
                else
                    blocked = true;
            }
            ((void (*)(void*, void*, bool, int))(*(const Actor_vtbl**)(((Actor*)this)))->CopyComponent)(((Actor*)this), tmp, true, 0);
            moved = true;
        } else {
            moved = false;
        }
    }
    if (moved && doSecond && !blocked) {
        Struct_141063e80_coll* coll = (Struct_141063e80_coll*)&obj->collidable;
        if (coll) {
            WorldLock lk(world, 0);
            AllCollector start;
            AllCollector cast;
            hkpWorld_LinearCast(world, coll, &in, &start, 0);
            QuickSortRecords_96300(&start);
            unsigned long long m = flags->unk00 ? 0x1c15000ull : 0;
            m = flags->unk01 ? (m | 0x340000100ull) : m;
            m = flags->unk02 ? (m | 0x20000ull) : m;
            unsigned fi = (coll->filterInfo & 0xffffffab) | 0x2b;
            m = flags->unk03 ? (m | 0x9c00220eull) : m;
            bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2b, m);
            struct alignas(16) Body {
                void* shape;
                unsigned shapeKey;
                unsigned pad;
                void* motion;
                void* parent;
                unsigned char ownerOffset;
                unsigned char ppu;
                unsigned short f22;
                unsigned f24;
                unsigned short f28;
                unsigned char f2a;
                unsigned char f2b;
                unsigned filterInfo;
                char bp[0x38];
                float allowedPen;
            } body;
            Xf xf = saved;
            __m128 from = saved.t;
            body.shape = coll->shape;
            body.motion = &xf;
            body.parent = 0;
            body.shapeKey = 0xffffffff;
            body.ownerOffset = 0;
            body.f24 = 0;
            body.f28 = 0x7f00;
            body.filterInfo = 0;
            body.f2a = 0xff;
            hkpCollidable_BoundingVolumeData_ctor(body.bp);
            body.allowedPen = kFloat_Neg1;
            body.f2b = 0xdc;
            body.ppu = 8;
            body.f22 = 0;
            body.filterInfo = fi;
            for (int i = 0; i < start.size; ++i) {
                if (blocked) break;
                closest.reset();
                cast.reset();
                RootCdPoint* p = &start.data[i];
                if (bhkCharacterController_CheckLayerForGoodPos(p->collB->unk2C & 0x7f, (Struct_141063e80*)flags)) {
                    __m128 t = _mm_set1_ps(p->dist);
                    __m128 v = _mm_add_ps(_mm_mul_ps(from, _mm_sub_ps(kVec4_1_copy2, t)), _mm_mul_ps(to, t));
                    xf.t = v;
                    in.to[0] = _mm_cvtss_f32(v);
                    in.to[1] = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
                    in.to[2] = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
                    in.to[3] = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xff));
                    if (flags->unk04) in.startTol = -castDepthLimit;
                    hkpWorld_LinearCast(world, &body, &in, &closest, &cast);
                    for (int j = 0; j < cast.size; ++j) {
                        if (blocked) break;
                        if (flags->unk04 || !(cast.data[j].dist >= castDepthLimit)) blocked = true;
                    }
                }
            }
        }
    }
    return !blocked;
}

// sub_1410645e0  name: bhkCharacterController::Jump  // src: FO4_PDB (order: between 141063de0 and 141064610; position, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 27)
// sub_1410645e0: sets state flag at +0x21C to 1 and stores jumpHeightRaw * 0.0142875f at +0x23C.
void bhkCharacterController::Jump(float jumpHeightRaw /* src: GUESS (medium) */) {
    SKD_FN(1410645e0);
    this->wantState = 1;
    this->jumpHeight = jumpHeightRaw * 0.0142875f;
}

// sub_1410646d0  name: bhkCharacterController::AdjustLinkedBlockZOffset  // src: GUESS (confidence: low) (reads self+0x280 linked record, type-5 block, shifts z lanes by base-delta, stores delta at +0x20)
// Adjusts the 0x280-linked record's vector blocks by a2 and stores a2 at +0x20.
void bhkCharacterController::AdjustLinkedBlockZOffset(float delta /* src: GUESS (low) */) {
    SKD_FN(1410646d0);
    Struct_1410646d0_self* self /* src: GUESS (medium) */ = (Struct_1410646d0_self*)this;
    bhkShape* linked = (bhkShape*)self->linked;  // src: GUESS (medium)
    if (!linked) return;
    Struct_1410646d0_block* block = (Struct_1410646d0_block*)linked->referencedObject;  // src: GUESS (medium)
    if (!block) return;
    if (block->shapeType != 5) return;
    float base = block->delta;  // src: GUESS (medium)
    float offset = base - delta;  // src: GUESS (low)
    __m128 vecA = _mm_loadu_ps(&block->vertexA);  // src: GUESS (medium)
    __m128 vecB = _mm_loadu_ps(&block->vertexB);  // src: GUESS (medium)
    // Lane 2 of each block holds the z component being shifted.
    float zB = _mm_cvtss_f32(_mm_shuffle_ps(vecB, vecB, 0xAA)) - offset;  // src: GUESS (low)
    int baseBits = *(int*)&block->delta;  // src: GUESS (medium)
    float zA = _mm_cvtss_f32(_mm_shuffle_ps(vecA, vecA, 0xAA)) + offset;  // src: GUESS (low)
    float lanesA[4], lanesB[4];  // src: GUESS (medium)
    _mm_storeu_ps(lanesA, vecA);
    _mm_storeu_ps(lanesB, vecB);
    lanesA[2] = zA;
    lanesB[2] = zB;
    _mm_storeu_ps(&block->vertexA, _mm_loadu_ps(lanesA));
    block->baseBits = baseBits;
    Struct_1410646d0_block* block2 = (Struct_1410646d0_block*)linked->referencedObject;  // src: GUESS (medium)
    if (block2) {
        int tailBits = *(int*)&block2->delta;  // src: GUESS (medium)
        _mm_storeu_ps(&block2->vertexB, _mm_loadu_ps(lanesB));
        block2->tailBits = tailBits;
        Struct_1410646d0_block* block3 = (Struct_1410646d0_block*)linked->referencedObject;  // src: GUESS (medium)
        if (block3)
            block3->delta = delta;
    }
}

// sub_141064c30  name: bhkCharacterController::SyncSubobjectActiveState  // src: GUESS (confidence: low) (Toggles a sub-object at +0x270 only when its +0x38 flag differs; dispatches vtable calls on enable a)
// Conditionally dispatches vtable calls on the object at this+0x270 when its flag byte (+0x38) differs from a2.
void bhkCharacterController::SyncSubobjectActiveState(bool flag /* src: GUESS (medium) */) {
    SKD_FN(141064c30);
    Struct_141064c30_self* self /* src: GUESS (medium) */ = (Struct_141064c30_self*)this;
    Struct_141064c30_obj* obj = (Struct_141064c30_obj*)self->collisionBox;  // src: GUESS (medium)
    if (obj && obj->isActive != flag) {
        if (flag) {
            long long value = (*(long long (**)(void*))(self->vtbl)->unk78)(self);  // src: GUESS (low)
            (*(void (**)(void*, long long))(obj->vtbl)->unk148)(obj, value);
        } else {
            (*(void (**)(void*))(obj->vtbl)->unk150)(obj);
        }
    }
}

// sub_141066160  name: bhkCharacterController::GetSupportBody  // src: LE_MAP (matched by reading the code, confidence: high: returns the bhkRigidBody in supportBody's userData; LE map)
// sub_141066160: returns ((obj at +0x2b0) ? obj->+0x18 : 0)
bhkRefObject* bhkCharacterController::GetSupportBody() {
    SKD_FN(141066160);
    hkpRigidBody* child = this->supportBody;  // src: GUESS (medium)
    if (child)
        return (bhkRefObject*)(*(long long*)&child->userData);
    return nullptr;
}

// sub_1410661d0  name: bhkCharacterController::fk01_GetChildNodeOfHolder  // src: GUESS (confidence: low) (null-checked load of self+0x2C0 then returns its +0x18 field; only shape known)
// sub_1410661d0: returns *(void**)(*(char**)((char*)self + 0x2C0) + 0x18) if non-null, else nullptr.
void* bhkCharacterController::fk01_GetChildNodeOfHolder() {
    SKD_FN(1410661d0);
    hkpRigidBody* p = this->bumpedBody;
    if (p)
        return (void*)p->userData;
    return nullptr;
}

// sub_141066240  name: bhkCharacterController::ReleaseHavokObject  // src: GUESS (confidence: low) (clears the slot at +0x2C8 after releasing a hkpWorldObject ref; called from PlayerCharacter::Update)
// sub_141066240: if this->[+0x2C8] is set, tail-call sub_1410668a0(0x3EA, (hkpWorldObject*)obj) when obj->[+0x10] != 0, else release obj and clear the slot; returns 0.
long long bhkCharacterController::ReleaseHavokObject() {
    SKD_FN(141066240);
    hkpWorldObject* worldObj = (hkpWorldObject*)this->bumpedCharCollisionObject;  // src: GUESS (medium)
    if (worldObj) {
        // a live world pointer means the object is still in use; hand it off
        if (worldObj->world)
            return (long long)hkpWorldObject_GetProperty_668a0(0x3EA, worldObj);
        hkReferencedObject_RemoveReference(worldObj);
        this->bumpedCharCollisionObject = 0;
    }
    return 0;
}

// sub_1410687b0  name: bhkCharacterController::CheckLayerPenetration  // src: FO4_PDB (?CheckLayerPenetration@bhkCharacterController@@KA_NW4COL_LAYER@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.3 above the next one)
// sub_1410687b0: true unless the type is one of the bits of 0x1c31cf0
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
// static
bool bhkCharacterController::CheckLayerPenetration(unsigned type) {
    SKD_FN(1410687b0);
    return type > 0x18 || !((0x1c31cf0u >> type) & 1);
}

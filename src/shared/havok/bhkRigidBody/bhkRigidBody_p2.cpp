// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkRigidBody.cpp.
#include "types/hkpEntity.h"
#include "types/ahkpWorld.h"
#include "types/MemoryManager.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/NiCloningProcess.h"
#include "types/HavokCachedTransform.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpShape.h"
#include "types/hkpMotion.h"
#include "types/NiObject.h"
#include "types/hkpRigidBody.h"
#include "types/HavokCollidableRecord.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <new>
#include <xmmintrin.h>
#include "field_vcall_fixed_strings_ref.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_141056e80_StateObj_p: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_141056e80_StateObj_p {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x1];
    unsigned short unk2A;  // 2A
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0xC0];          // 30
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned char _pad_F8[0x7];
    unsigned char unkFF;  // FF
};
static_assert(sizeof(Struct_141056e80_StateObj_p) == 0x100, "Struct_141056e80_StateObj_p layout");
}

namespace {
// Struct_141056e80_cloneRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056e80_cloneRef {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141056e80_cloneRef) == 0x28, "Struct_141056e80_cloneRef layout");
}

namespace {
// Struct_141056e80_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056e80_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141056e80_refObj) == 0x28, "Struct_141056e80_refObj layout");
}

namespace {
// Struct_141057090_refObjThird: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141057090_refObjThird {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141057090_refObjThird) == 0x28, "Struct_141057090_refObjThird layout");
}

namespace {
// Struct_1410572a0_refTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410572a0_refTarget {
    unsigned char _pad_0[0x20];
    long long shape;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410572a0_refTarget) == 0x28, "Struct_1410572a0_refTarget layout");
}

namespace {
// Struct_1410588c0_referenced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410588c0_referenced {
    unsigned char _pad_0[0x1A0];
    float position;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410588c0_referenced) == 0x1A4, "Struct_1410588c0_referenced layout");
}

namespace {
// Struct_1410588f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410588f0_refObj {
    unsigned char _pad_0[0x1E0];
    float rotation;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410588f0_refObj) == 0x1E4, "Struct_1410588f0_refObj layout");
}

namespace {
// Struct_141058ae0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058ae0_p {
    unsigned char _pad_0[0x1F0];
    float centerOfMassLocal;  // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058ae0_p) == 0x1F4, "Struct_141058ae0_p layout");
}

namespace {
// Struct_141058b10_rigidData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058b10_rigidData {
    unsigned char _pad_0[0x1C0];
    float centerOfMassWorld;  // 1C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058b10_rigidData) == 0x1C4, "Struct_141058b10_rigidData layout");
}

namespace {
// Struct_141056e80_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141056e80_referencedObject {
    unsigned char _pad_0[0x2B0];
    void* localFrame;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141056e80_referencedObject) == 0x2B8, "Struct_141056e80_referencedObject layout");
}

namespace {
// Struct_141057090_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141057090_state {
    unsigned char _pad_0[0x30];
    unsigned char rigidBodyCinfo[0x60];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaTensor[0x30];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141057090_state) == 0xC8, "Struct_141057090_state layout");
}

namespace {
// Struct_1410572a0_stateRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410572a0_stateRecord {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;  // 38
    unsigned char _pad_40[0x90];
    float mass;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x18];
    float unkEC;                        // EC
    float unkF0;                        // F0
    unsigned char _pad_F4[0x4];
    float unkF8;                        // F8
    char motionType;                         // FC  src: GUESS (medium)
    unsigned char _pad_FD[0x2];
    char qualityType;  // FF  src: GUESS (low)
    unsigned char _pad_100[0x2];
    char unk102;  // 102
    unsigned char _pad_103[0x5];
};
static_assert(sizeof(Struct_1410572a0_stateRecord) == 0x108, "Struct_1410572a0_stateRecord layout");
}

namespace {
// Struct_1410572a0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410572a0_target {
    unsigned char _pad_0[0x21A];
    unsigned char deactivationClass;  // 21A  src: GUESS (low)
};
static_assert(sizeof(Struct_1410572a0_target) == 0x21B, "Struct_1410572a0_target layout");
}

namespace {
// Struct_141058180_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058180_obj {
    unsigned char _pad_0[0x20];
    int count;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141058180_obj) == 0x28, "Struct_141058180_obj layout");
}

namespace {
// Struct_141056e80_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056e80_clone {
    unsigned char _pad_0[0x10];
    Struct_141056e80_cloneRef* cloneRef;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned short world;  // 20  src: GUESS (low) (field of bhkRigidBody)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141056e80_clone) == 0x28, "Struct_141056e80_clone layout");
}

namespace {
// Struct_141056e80_cloneExtra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056e80_cloneExtra {
    unsigned char _pad_0[0x2C];
    unsigned int cloneFlags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141056e80_cloneExtra) == 0x30, "Struct_141056e80_cloneExtra layout");
}

namespace {
// Struct_141056e80_refExtra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056e80_refExtra {
    unsigned char _pad_0[0x2C];
    unsigned int refFlags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141056e80_refExtra) == 0x30, "Struct_141056e80_refExtra layout");
}

namespace {
// Struct_141057090_collision: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141057090_collision {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x24];          // A0  src: SHAPE (embedded object: address only)
    short unkC4;                        // C4
    short unkC6;                        // C6
};
static_assert(sizeof(Struct_141057090_collision) == 0xC8, "Struct_141057090_collision layout");
}

namespace {
// Struct_1410572a0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410572a0_r {
    unsigned char _pad_0[0xCA];
    unsigned char deactivationClass;  // CA  src: GUESS (low)
};
static_assert(sizeof(Struct_1410572a0_r) == 0xCB, "Struct_1410572a0_r layout");
}

namespace {
// Struct_1410572a0_stateMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410572a0_stateMem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410572a0_stateMem) == 0x10, "Struct_1410572a0_stateMem layout");
}

struct bhkWorldObject;
namespace {
// Struct_141056e80_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141056e80_data {
    unsigned char _pad_0[0x40];
    void* localFrame;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xB4];
    char unkFC;  // FC
    unsigned char _pad_FD[0x3];
};
static_assert(sizeof(Struct_141056e80_data) == 0x100, "Struct_141056e80_data layout");
}
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" void bhkRigidBody_AddLinkedObject(char* self, bhkConstraint* obj);  // 141059220
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkRigidBody_ApplyScale(char* self, float scale);  // 1410565d0
extern "C" void bhkWorldObject_CopyMembers(bhkSerializable* self, char* clone, char* ctx);  // 141047be0
extern "C" const float DAT_141b5be28;
// module TLS +0x768
namespace {
struct TagScope_141056e80 {
    unsigned old;
    TagScope_141056e80() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x33;
    }
    ~TagScope_141056e80() { core1_tlsAllocTag = old; }
};
__forceinline bool bit(unsigned v, int n) { return ((unsigned char)(v >> n) & 1) != 0; }
}
struct MemoryManager;
using u64 = uint64_t;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* hkpRigidBodyCinfo_ctor(char* self);  // 140b69bd0
extern "C" void bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* self, char* out);  // 1410484b0
extern "C" int hkpRigidBody_getCinfo(char* body, char* snapshot);  // 140b4cbd0
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(void* self);  // 140b4d460
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" float bhkRigidBody_GethkMaxLinearVelocity(bhkRefObject* self);  // 14105ca70
extern "C" float bhkRigidBody_GetMaxAngularVelocity(bhkRefObject* self);  // 14105ca20
namespace {
struct TagScope_141057090 {
    unsigned old;
    __forceinline TagScope_141057090(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141057090() {
        core1_tlsAllocTag = old;
    }
};

struct StateObj {
    char pad[0x110];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline StateObj() {
        Struct_141056e80_StateObj_p* p = (Struct_141056e80_StateObj_p*)this;
        p->unk18 = 0;
        p->unk20 = 0;
        p->unk24 = 0x80000000u;
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 1;
        p->unk28 = 1;
        p->unk2A = 0xFFFFu;
        hkpRigidBodyCinfo_ctor((char*)p->unk30);
        p->unkF0 = 0x42C80000u;
        p->unkF4 = 0x41FB53C4u;
        p->unkFF = 0xFFu;
    }
};
}
extern "C" unsigned DAT_14325a844;
extern "C" float DAT_141829400;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141821388;
extern "C" char DAT_14325a850[];
extern "C" float DAT_141b5bdc4;
extern "C" __m128 DAT_141a7e390;
extern "C" __m128 DAT_141a7e380;
extern "C" float DAT_1420d1754;
extern "C" float DAT_1419ba8c0[];
extern "C" float DAT_1417f423c;
extern "C" float DAT_14333651c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141895364;
extern "C" char* hkpRigidBody_ctor(void* mem, void* src);  // 140b4c880
extern "C" void hkpRigidBody_setMotionType(void* obj, int mode, int a, int b);  // 140b4d3f0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
namespace {
struct TagScope_1410572a0 {
    unsigned saved;
    TagScope_1410572a0() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x33; }
    ~TagScope_1410572a0() { core1_tlsAllocTag = saved; }
};
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_141058180 {
    int* p;
    int old;
    explicit TagScope_141058180(int* q) : p(q), old(*q) { *q = 0x33; }
    ~TagScope_141058180() { *p = old; }
};
}
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419ba810[];
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*) throw(...);  // 14104fd00
extern "C" void hkpEntity_Activate(void*);  // 140b4aff0
namespace {
struct TagScope_141058d70 {
    unsigned* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_141058d70(unsigned v) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = v;
    }
    ~TagScope_141058d70() { *p = old; }
};
struct OwnerGuard {
    char* o;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    explicit OwnerGuard(char* q) : o(q), flag(1) {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_LockForWrite(((ahkpWorld*)o)->userData);
    }
    ~OwnerGuard() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)o)->userData);
    }
};
}
namespace {
struct Guard {
    char* o;
    int f;
    explicit Guard(char* owner /* src: GUESS (medium) */) : o(owner), f(1) {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_LockForWrite(((ahkpWorld*)o)->userData);
    }
    ~Guard() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)o)->userData);
    }
};
}

// sub_141056e80  name: bhkRigidBody::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Clone a node: allocate a 0x40-byte object, copy/scale properties from self, flag bits, attach children, under TLS tag 0x33
NiObject* bhkRigidBody::CreateClone(void* ctx__p /* src: GUESS (medium) (NiCloningProcess*) */) {
    SKD_FN(141056e80);
    NiCloningProcess* ctx = (NiCloningProcess*)ctx__p;
    TagScope_141056e80 tag;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkRigidBody* mem = (bhkRigidBody*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) (0x40-byte allocation result)
    unsigned childIdx = 0;  // src: GUESS (high) (loop index over this->constraints children)
    Struct_141056e80_clone* clone;  // src: GUESS (high) (cloned node returned to caller)
    if (mem)
        clone = (Struct_141056e80_clone*)mem->Construct_14105c530();
    else
        clone = 0;
    SpinLock_Acquire();
    ((void (*)(char*, bool))(*(bhkRigidBody_vtbl**)(this))->SetHavokAssertState)((char*)this, false);
    Struct_141056e80_data* data = (Struct_141056e80_data*)this->CreateCinfo((bool*)&mem);  // src: GUESS (low) (per-object data block)
    if (bit(*(unsigned short*)&this->world, 9))
        data->unkFC = 1;
    float unitScale = kFloat_1_copy10;  // src: GUESS (medium) (compared against ctx scale, default 1.0)
    if (ctx->scale.x != unitScale)
        bhkRigidBody_ApplyScale((char*)data, ctx->scale.x);
    data->localFrame = ((Struct_141056e80_referencedObject*)this->referencedObject)->localFrame;
    bhkWorldObject_CopyMembers(this, (char*)clone, (char*)ctx);
    clone->world =
        (*(unsigned short*)&this->world | clone->world) & 0xfc07;

    Struct_141056e80_refObj* refObj = (Struct_141056e80_refObj*)this->referencedObject;  // src: GUESS (high) (source referenced object)
    Struct_141056e80_refExtra* refExtra = (Struct_141056e80_refExtra*)(refObj ? (char*)&refObj->collidable : 0);  // src: GUESS (medium) (extra data block of refObj)
    unsigned refFlags = 0;  // src: GUESS (medium) (flags read from refExtra)
    if (refObj && refExtra)
        refFlags = refExtra->refFlags;
    // Re-flag the clone's node when the source has bit 13 or the scale differs
    if (bit(refFlags, 13) || unitScale != ctx->scale.x) {
        Struct_141056e80_cloneRef* cloneRef = clone->cloneRef;  // src: GUESS (medium) (referenced object of clone)
        Struct_141056e80_cloneExtra* cloneExtra = (Struct_141056e80_cloneExtra*)(cloneRef ? (char*)&cloneRef->collidable : 0);  // src: GUESS (medium) (extra data block of cloneRef)
        unsigned cloneFlags = 0;  // src: GUESS (medium) (flags read from cloneExtra)
        if (cloneRef && cloneExtra)
            cloneFlags = cloneExtra->cloneFlags;
        cloneFlags |= 0x2000;
        HavokCollidableRecord* node = ((bhkWorldObject*)clone)->GetCollidable();  // src: GUESS (low) (node lookup on clone)
        if (node)
            node->collisionFilterInfo = cloneFlags;
        bhkWorldObject_UpdateCFilter(clone);
    }
    if (this->constraints.size > 0) {
        do {
            NiObject* childObj = ((NiObject*)this->constraints.items[childIdx]);  // src: GUESS (medium) (child in constraints array)
            bhkConstraint* childResult = (bhkConstraint*)childObj->CreateClone(ctx);  // src: GUESS (low) (result of child clone call)
            bhkRigidBody_AddLinkedObject((char*)clone, childResult);
            ++childIdx;
        } while (childIdx < this->constraints.size);
    }
    ((void (*)(char*, bool))(*(bhkRigidBody_vtbl**)(this))->SetHavokAssertState)((char*)this, true);
    SpinLock_Release();
    return (NiObject*)(clone);
}

// sub_141057090  name: bhkRigidBody::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141057090: lazy 0x110-byte state allocation and initialization
long long bhkRigidBody::CreateCinfo(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(141057090);
    TagScope_141057090 tag(0x33);

    // Serializable state is created only once; the caller learns whether this call created it.
    bhkSerializable* existing = this->serializable;
    *wasNull = (existing == nullptr);
    if (!existing) {
        HavokCachedTransform* state = (HavokCachedTransform*)(new StateObj());  // src: GUESS (medium)
        this->serializable = (bhkSerializable*)state;
        if (this->referencedObject) {
            bhkWorldObject_GetCollisionFilterInfo(this, (char*)state);
            hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
            if (refObj) {
                hkpRigidBody_getCinfo((char*)refObj, (char*)((Struct_141057090_state*)state)->rigidBodyCinfo);
                hkReferencedObject* refObjAgain = this->referencedObject;  // src: GUESS (medium)
                if (refObjAgain) {
                    Struct_141057090_collision* collision = (Struct_141057090_collision*)hkpRigidBody_getStoredDynamicMotion(refObjAgain);  // src: GUESS (low)
                    if (collision) {
                        state->pos.x = bhkRigidBody_GetInverseMass((char*)collision);
                        *(__m128*)((Struct_141057090_state*)state)->unkC0 = *(__m128*)&collision->unkA0;
                        int32_t packedA = (int32_t)((int16_t)collision->unkC4) << 16;  // src: GUESS (low)
                        *(int32_t*)&state->pos.y = packedA;
                        int32_t packedB = (int32_t)((int16_t)collision->unkC6) << 16;  // src: GUESS (low)
                        *(int32_t*)&state->pos.z = packedB;
                        ((hkpMotion*)collision)->getInertiaLocal(((Struct_141057090_state*)state)->inertiaTensor);
                        *(__m128*)((Struct_141057090_state*)state)->unkC0 = *(__m128*)&collision->unkA0;
                    }
                }
                Struct_141057090_refObjThird* refObjThird = (Struct_141057090_refObjThird*)this->referencedObject;  // src: GUESS (medium)
                char* refBase = refObjThird ? (char*)&refObjThird->collidable : nullptr;  // src: GUESS (low)
                if (refBase) {
                    state->scaleX = bhkRigidBody_GethkMaxLinearVelocity(this);
                    state->scaleY = bhkRigidBody_GetMaxAngularVelocity(this);
                }
            }
        }
    }
    return (long long)(this->serializable);
}

// sub_1410572a0  name: bhkRigidBody::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410572a0: sanitize and apply an actor/character-controller state record stateRecord on owner self (tag 0x33 scope):
// clamps tuning floats, normalises the mode bytes, builds a 0x2D0-byte state object from stateRecord+0x30, hands it to the
// owner (vslot 0x128), then (for modes 1..3 and 6) adapts the controller's bounds-derived tolerance, and finally
// calls the owner's vslot 0x188 with stateRecord.
long long bhkRigidBody::Init(char* stateRecord /* src: GUESS (medium) */) {
    SKD_FN(1410572a0);
    TagScope_1410572a0 tag;
    int savedMode = 8;  // src: GUESS (medium) (initial 8 = no mode override)
    float tuning = ((Struct_1410572a0_stateRecord*)stateRecord)->unkF8;  // src: GUESS (low)
    if (tuning <= kFloat_1p192093em7 || tuning > kFloat_0p2_copy3)
        *(unsigned*)&((Struct_1410572a0_stateRecord*)stateRecord)->unkF8 = 0x3e19999a;
    if (kFloat_100 < ((Struct_1410572a0_stateRecord*)stateRecord)->unkF0)
        *(unsigned*)&((Struct_1410572a0_stateRecord*)stateRecord)->unkF0 = 0x42c80000;
    if (!(kFloat_1p99 > ((Struct_1410572a0_stateRecord*)stateRecord)->unkEC))
        *(unsigned*)&((Struct_1410572a0_stateRecord*)stateRecord)->unkEC = 0x3ffd70a4;
    float tolerance = 0.0f;  // src: GUESS (low)
    if (((Struct_1410572a0_stateRecord*)stateRecord)->mass == 0.0f) {
        if (((Struct_1410572a0_stateRecord*)stateRecord)->motionType == 5)
            ((Struct_1410572a0_stateRecord*)stateRecord)->qualityType = 0;
    } else if ((unsigned char)(((Struct_1410572a0_stateRecord*)stateRecord)->motionType - 4) > 1u) {
        if (((Struct_1410572a0_stateRecord*)stateRecord)->qualityType == (char)0xff)
            ((Struct_1410572a0_stateRecord*)stateRecord)->qualityType = 4;
    } else {
        savedMode = ((Struct_1410572a0_stateRecord*)stateRecord)->motionType;
        ((Struct_1410572a0_stateRecord*)stateRecord)->motionType = 1;
        ((Struct_1410572a0_stateRecord*)stateRecord)->qualityType = 4;
    }
    ((Struct_1410572a0_stateRecord*)stateRecord)->unk102 = 3;
    ((Struct_1410572a0_stateRecord*)stateRecord)->unk30 = *(unsigned*)stateRecord;
    ((Struct_1410572a0_stateRecord*)stateRecord)->unk38 = ((Struct_1410572a0_stateRecord*)stateRecord)->unk08;
    hkMemoryAllocator* stateAlloc = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
    hkReferencedObject* stateMem = (hkReferencedObject*)stateAlloc->blockAlloc(0x2d0);  // src: GUESS (medium)
    stateMem->memSizeAndFlags = 0x2d0;
    hkReferencedObject* stateObj = (hkReferencedObject*)hkpRigidBody_ctor(stateMem, (char*)&((Struct_1410572a0_stateRecord*)stateRecord)->unk30);  // src: GUESS (medium)
    if (savedMode != 8) {
        ((Struct_1410572a0_stateRecord*)stateRecord)->motionType = savedMode;
        hkpRigidBody_setMotionType(stateObj, savedMode, 1, 0);
    }
    this->SetReferencedObject(stateObj);
    hkReferencedObject_RemoveReference(stateObj);
    char ctrlMode = ((Struct_1410572a0_stateRecord*)stateRecord)->motionType;  // src: GUESS (medium)
    if ((unsigned char)(ctrlMode - 1) <= 2u || ctrlMode == 6) {
        HavokCollidableRecord* ctrl = this->GetCollidable();  // src: GUESS (low)
        if (ctrl) {
            Struct_1410572a0_refTarget* refTarget = (Struct_1410572a0_refTarget*)this->referencedObject;  // src: GUESS (medium)
            long long* cobjSlot = refTarget ? (long long*)&refTarget->shape : (long long*)0;  // src: GUESS (low)
            hkpShape* colObj = 0;  // src: GUESS (low)
            if (cobjSlot)
                colObj = (hkpShape*)*cobjSlot;
            __m128 bounds[2];  // src: GUESS (medium)
            if (colObj) {
                colObj->getAabbImpl(hkTransformIdentity, kFloat_0p001, bounds);
            } else {
                bounds[0] = kVec4_Neg0p001_Neg0p001_Neg0p001_0;
                bounds[1] = kVec4_0p001_0p001_0p001_0;
            }
            __m128 diff = _mm_sub_ps(bounds[1], bounds[0]);  // src: GUESS (medium)
            float lanes[4];  // src: GUESS (medium)
            _mm_store_ps(lanes, diff);
            float lane1 = _mm_cvtss_f32(_mm_shuffle_ps(diff, diff, 0x55));
            int maxLane = 0;  // src: GUESS (low)
            if (lanes[0] <= lane1) {
                if (lanes[0] > lanes[2])
                    maxLane = 2;
            } else {
                maxLane = (lane1 > lanes[2]) + 1;
            }
            float maxSpan = lanes[maxLane];  // src: GUESS (low)
            bool limited = maxSpan > g_TES_ctor_float;  // src: GUESS (medium)
            if (!limited) {
                hkReferencedObject* target = this->referencedObject;  // src: GUESS (low)
                if (target) {
                    Struct_1410572a0_r* r = (Struct_1410572a0_r*)hkpRigidBody_getStoredDynamicMotion(target);
                    long long cls = r ? r->deactivationClass : ((Struct_1410572a0_target*)target)->deactivationClass;  // src: GUESS (low)
                    tolerance = str_Empty_11[cls];
                }
                limited = (tolerance * kFloat_69p99125) < g_TES_ctor_float_14;
            }
            if (limited) {
                ctrl->unk2A = 2;
                ((Struct_1410572a0_stateRecord*)stateRecord)->qualityType = 2;
            } else if (((Struct_1410572a0_stateRecord*)stateRecord)->qualityType == 2) {
                ctrl->unk2A = 4;
                ((Struct_1410572a0_stateRecord*)stateRecord)->qualityType = 4;
            }
            if (maxSpan * kFloat_0p5_copy3 < ctrl->unk68)
                ctrl->unk68 = maxSpan * kFloat_0p3333333;
        }
    }
    return ((long long (*)(long long*, void*))(*(bhkRigidBody_vtbl**)(this))->PostInit)((long long*)this, stateRecord);
}

// sub_141058180  name: bhkRigidBody::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141058180: TLS-tagged scope; if a2, release buffer of *(a1+0x18) via vtable and heap-free it.
void bhkRigidBody::KillCinfo(char releaseBuffer /* src: GUESS (medium) */) {
    SKD_FN(141058180);
    unsigned threadSlot = g_tls_index;  // src: GUESS (low)
    int* tlsTag = (int*)(((char**)__readgsqword(0x58))[threadSlot] + 0x768);  // src: GUESS (low)
    TagScope_141058180 tagScope(tlsTag);  // src: GUESS (medium)  // restores the TLS tag on scope exit
    if (releaseBuffer) {
        bhkSerializable* obj = this->serializable;  // src: GUESS (low)
        if (obj) {
            ((Struct_141058180_obj*)obj)->count = 0;
            int packedSize = ((Struct_141058180_obj*)obj)->capacityAndFlags;  // src: GUESS (low)
            if (packedSize >= 0) {
                // low 30 bits hold the element count; scale to bytes and free via allocator vtable
                ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, obj->serializable, (packedSize & 0x3fffffff) * 8);
            }
            obj->serializable = nullptr;
            ((Struct_141058180_obj*)obj)->capacityAndFlags = 0x80000000u;  // mark buffer as released
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)obj);
            this->serializable = nullptr;
        }
    }
}

// sub_1410588c0  name: bhkRigidBody::GetPosition  // src: COMMONLIB (vtable slot 0x33: virtual void GetPosition(hkVector4& a_outPosition))
// sub_1410588c0: copies the 16-byte value at (this->+0x10)+0x1a0 into *a2, or the default DAT_1419ba670 when +0x10 is null.
void* bhkRigidBody::GetPosition(void* outPosition__p) {
    SKD_FN(1410588c0);
    __m128* outPosition /* src: COMMONLIB (vtable slot 0x33 param a_outPosition) */ = (__m128*)outPosition__p;
    // referencedObject (+0x10) holds the havok object; the value at +0x1a0 is the position
    Struct_1410588c0_referenced* referenced = (Struct_1410588c0_referenced*)this->referencedObject;  // src: GUESS (low)
    if (referenced) {
        _mm_storeu_ps((float*)outPosition, _mm_loadu_ps(&referenced->position));
        return outPosition;  // src: GUESS (low)
    }
    // no havok object: fall back to the default position
    _mm_storeu_ps((float*)outPosition, _mm_loadu_ps((float*)kVec4_Zero_copy2));
    return outPosition;  // src: GUESS (low)
}

// sub_1410588f0  name: bhkRigidBody::GetRotation  // src: COMMONLIB (vtable slot 0x34: virtual void GetRotation(hkQuaternion& a_outRotation))
// sub_1410588f0: copies the 16-byte value at (this->+0x10)+0x1e0 into *a2, or the default DAT_1419ba810 when +0x10 is null.
void* bhkRigidBody::GetRotation(void* outRotation__p) {
    SKD_FN(1410588f0);
    __m128* outRotation /* src: GUESS (high) */ = (__m128*)outRotation__p;
    Struct_1410588f0_refObj* refObj = (Struct_1410588f0_refObj*)this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        _mm_storeu_ps((float*)outRotation, _mm_loadu_ps(&refObj->rotation));
        return outRotation;  // src: GUESS (low)
    }
    // no referenced object: fall back to the default rotation
    _mm_storeu_ps((float*)outRotation, _mm_loadu_ps((float*)kVec4_0_0_0_1_copy3));
    return outRotation;  // src: GUESS (low)
}

// sub_141058ae0  name: bhkRigidBody::GetCenterOfMassLocal  // src: COMMONLIB (vtable slot 0x38: virtual void GetCenterOfMassLocal(hkVector4& a_outCenterOfMassLocal))
// sub_141058ae0: copies the 16-byte value at (this->+0x10)+0x1f0 into *a2, or the default DAT_1419ba670 when +0x10 is null.
void* bhkRigidBody::GetCenterOfMassLocal(void* outCenterOfMassLocal__p) {
    SKD_FN(141058ae0);
    __m128* outCenterOfMassLocal /* src: GUESS (high) */ = (__m128*)outCenterOfMassLocal__p;
    Struct_141058ae0_p* p = (Struct_141058ae0_p*)this->referencedObject;  // 0x10: hkRefPtr<hkReferencedObject>
    if (p) {
        _mm_storeu_ps((float*)outCenterOfMassLocal, _mm_loadu_ps(&p->centerOfMassLocal));
        return outCenterOfMassLocal;  // src: GUESS (low)
    }
    // Fall back to the global default when no referenced havok object is attached.
    _mm_storeu_ps((float*)outCenterOfMassLocal, _mm_loadu_ps((float*)kVec4_Zero_copy2));
    return outCenterOfMassLocal;  // src: GUESS (low)
}

// sub_141058b10  name: bhkRigidBody::GetCenterOfMassWorld  // src: COMMONLIB (vtable slot 0x39: virtual void GetCenterOfMassWorld(hkVector4& a_outCenterOfMassWorld))
// sub_141058b10: copies the 16-byte value at (this->+0x10)+0x1c0 into *a2, or the default DAT_1419ba670 when +0x10 is null.
void* bhkRigidBody::GetCenterOfMassWorld(void* outCenterOfMassWorld__p) {
    SKD_FN(141058b10);
    __m128* outCenterOfMassWorld /* src: GUESS (high) */ = (__m128*)outCenterOfMassWorld__p;
    // +0x10 is the referenced hkpRigidBody; when absent, fall back to the default value
    Struct_141058b10_rigidData* rigidData = (Struct_141058b10_rigidData*)this->referencedObject;  // src: GUESS (medium)
    if (rigidData) {
        _mm_storeu_ps((float*)outCenterOfMassWorld, _mm_loadu_ps(&rigidData->centerOfMassWorld));
        return outCenterOfMassWorld;  // src: GUESS (low)
    }
    _mm_storeu_ps((float*)outCenterOfMassWorld, _mm_loadu_ps((float*)kVec4_Zero_copy2));
    return outCenterOfMassWorld;  // src: GUESS (low)
}

// sub_141058d70  name: bhkRigidBody::SetLinearVelocity  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141058d70 -- under alloc-tag scope 0x30: if this->+0x10 object exists: fetch owner = this->vfunc[0x140](), bracket the
// call sub_140b4aff0(obj); obj->+0x150 vfunc[0x80](arg) with sub_14104fce0/sub_14104fd00(owner->+0x430) when set.
void bhkRigidBody::SetLinearVelocity(void* arg /* src: GUESS (low) */) {
    SKD_FN(141058d70);
    TagScope_141058d70 scope(0x30);  // src: GUESS (medium)
    hkpEntity* inner = (hkpEntity*)((char*)this->referencedObject);  // src: GUESS (medium) -- hkRefPtr target, kept as byte pointer for +0x150 offset
    if (inner) {
        // owner comes from bhkRigidBody vtbl slot 0x28 (GetWorld2 in header); the guard brackets the Activate call
        OwnerGuard g((char*)this->GetWorld2());  // src: GUESS (medium)
        hkpEntity_Activate(inner);
        ((void (*)(void*, void*))(*(const hkpMotion_vtbl**)&inner->motion)->setLinearVelocity)(&inner->motion, arg);
    }
}

// sub_141058e40  name: bhkRigidBody::SetAngularVelocity  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141058e40 -- under allocation tag 0x30: for the held object (+0x10), take the owner (vfunc[0x28]) lock guard
// if it has a +0x430 handle, refresh sub_140b4aff0(obj) and forward arg to obj->+0x150 vfunc[0x11].
void bhkRigidBody::SetAngularVelocity(void* arg /* src: GUESS (low) */) {
    SKD_FN(141058e40);
    TagScope tag(0x30);  // src: GUESS (low)
    hkpRigidBody* obj = ((hkpRigidBody*)this->referencedObject);  // src: GUESS (medium)
    if (obj) {
        // owner is fetched via the vtable slot at +0x140 (slot 0x28); lock guard scopes the calls below
        ahkpWorld* owner = (*(bhkRigidBody_vtbl**)this)->GetWorld2(this);  // src: GUESS (medium)
        Guard g((char*)owner);  // src: GUESS (medium)
        obj->Activate();
        hkpMaxSizeMotion* sub = &obj->motion;  // src: HAVOK_SDK (hkpEntity::m_motion)
        (*(hkpMaxSizeMotion_vtbl**)sub)->setAngularVelocity(sub, arg);
    }
}

// bhkCartTether: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCartTether.h
#include "types/bhkRigidBody.h"
#include "types/NiAVObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkCartTether.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/bhkCollisionObject.h"
#include <xmmintrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include <new>
#include "skd_ints.h"

namespace {
// Struct_1403f7f80_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f7f80_node_2 {
    unsigned char _pad_0[0x48];
    float localRotation;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7f80_node_2) == 0x4C, "Struct_1403f7f80_node_2 layout");
}

namespace {
// Struct_1403f7f80_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f7f80_node {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
    unsigned char _pad_38[0x34];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7f80_node) == 0x78, "Struct_1403f7f80_node layout");
}

namespace {
struct Struct_1403f7f80_u;
}

namespace {
// Struct_1403f7f80_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7f80_t {
    unsigned char _pad_0[0x40];
    Struct_1403f7f80_u* unk40;  // 40
};
static_assert(sizeof(Struct_1403f7f80_t) == 0x48, "Struct_1403f7f80_t layout");
}

namespace {
// Struct_1403f7f80_u: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f7f80_u {
    unsigned char _pad_0[0x20];
    void* motion;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f7f80_u) == 0x28, "Struct_1403f7f80_u layout");
}

namespace {
// Struct_1403f7bf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f7bf0_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f7bf0_node) == 0x18, "Struct_1403f7bf0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141864db8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(char* a, char* b, char* c);  // 14105cd50
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x45; }
    ~TagScope() { *p = old; }
};
}
extern "C" void bhkCartTether_Init(bhkCartTether* self, void* mountNode, void* cartNode);  // 1403f8790
extern "C" float DAT_14209e1c8;
extern "C" char bhkWorld_RemoveObjects(NiAVObject* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" long long bhkNiCollisionObject_dtor_6ae50(bhkNiCollisionObject* self);  // 14106ae50
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1403f7ee0 {
    unsigned old;  // src: GUESS (medium) saved previous TLS tag
    explicit TagScope_1403f7ee0(unsigned v /* src: GUESS (medium) new TLS tag value */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1403f7ee0() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiQuaternion_ToRotation(float* q /* src: GUESS (low) */, float* m /* src: GUESS (low) */);  // 1402fbdf0
extern "C" float* NiTransform_times(float* A /* src: GUESS (low) */, float* out /* src: GUESS (low) */, float* B /* src: GUESS (low) */);  // 1403059a0
extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* a1 /* src: GUESS (low) */, __m128* a2 /* src: GUESS (low) */, __m128* a3 /* src: GUESS (low) */);  // 1403fa250
namespace {
struct Xf {  // 0x34 bytes: rot3x3, translation, scale
    float m[9];  // src: GUESS (low)
    float pos[3];  // src: GUESS (low)
    float scale;  // src: GUESS (low)
};
inline float Sum3(__m128 v /* src: GUESS (low) */) {  // z + (y + x)
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
inline __m128 Splat(float f /* src: GUESS (low) */) { return _mm_shuffle_ps(_mm_set_ss(f), _mm_set_ss(f), 0); }
}
extern "C" char vtbl_141864db8[];
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct RefPtr {
    RefObj* p;
    ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Base {
    ~Base() {
        bhkNiCollisionObject_dtor_6ae50((bhkNiCollisionObject*)this);
    }
};

struct CartTether : Base {
    void* vt;
    void* pad08;
    NiAVObject* obj10;
    void* pad18;
    void* pad20;
    RefPtr ref28;
    void* pad30;

    static void operator delete(void* p, unsigned long long sz) noexcept {
        operator_delete_sized((__int64)p, sz);
    }

    __forceinline ~CartTether() {
        vt = vtbl_141864db8;
        // Temporarily set the TLS tag while the held object is released.
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x32;
        if (obj10) {
            bhkWorld_RemoveObjects(obj10, 1, 1);
        }
        *tlsSlot = savedTag;
    }
};
}
struct NiAVObject;
struct NiUpdateData;
struct TESObjectREFR;
namespace {
// Struct_1403f83c0_node2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f83c0_node2 {
    unsigned char _pad_0[0x48];
    unsigned char localRotation[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x4];           // 68  src: SHAPE (embedded object: address only)
    unsigned char translateX[0x4];           // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translateY[0x4];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translateZ[0x4];           // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f83c0_node2) == 0x78, "Struct_1403f83c0_node2 layout");
}
namespace {
struct Obj;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* TESObjectREFR_GetOrientation(TESObjectREFR* self, void* out);  // 1402eedd0
extern "C" void TESObjectREFR_SetAngle(TESObjectREFR* self, void* v);  // 1402f0c30
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
extern "C" void CartTether_SetBodyMass(char* collisionObject);  // 1403f90b0
extern "C" void* Actor_GetCharController(char* a);  // 140675310
extern "C" void sub_1406af610(char* a, bool b);
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void NiRefObject_DeleteThis(void* a);  // 140eebf20
extern "C" bool bhkWorld_DoObjects(NiAVObject* p1, void* p2, void* p3);  // 14104d6b0
extern "C" bhkNiCollisionObject* bhkNiCollisionObject_ctor_6add0(bhkNiCollisionObject* self);  // 14106add0
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" __m128 sincosf_a8050(float x, float y, float z);  // 1415a8050
extern "C" float DAT_1417fde5c;
extern "C" float DAT_14209e048;
extern "C" float DAT_14209e060;
extern "C" float DAT_14209e078;
namespace {

struct NiPoint3 {
    float x, y, z;
};

struct NiMatrix3 {
    float m[9];
};

struct AlignVec4 {
    float v[4];
};

struct WalkData {
    uint64_t f0;
    uint8_t f8;
    uint32_t fc;
};

struct bhkCartTetherBase {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    char pad10[0x18];

    __forceinline bhkCartTetherBase() {
        bhkNiCollisionObject_ctor_6add0(reinterpret_cast<bhkNiCollisionObject*>(this));
    }
    __forceinline ~bhkCartTetherBase() {
        NiRefObject_DeleteThis(this);
    }
};

struct bhkCartTether_1403f83c0 : bhkCartTetherBase {
    uint64_t unk28;
    float unk30;
    int pad34;

    static void* operator new(size_t sz) noexcept {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline bhkCartTether_1403f83c0(void* node1, void* node2) : bhkCartTetherBase() {
        this->vtbl = ((void**)vtbl_141864db8);
        this->unk28 = 0;
        ((void (*)(void* self, void* a2, void* a3))bhkCartTether_Init)(this, node1, node2);
        this->unk30 = fPoleZOffset_Cart;
    }
};

}

#include "game_heap_new.h"
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1403f7bf0 {
    unsigned int previous;
    explicit AllocTagScope1403f7bf0(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1403f7bf0() { core1_tlsAllocTag = previous; }
};
struct New1403f7bf0 : GameHeapObject {
    char bytes[0x38];
    New1403f7bf0() {
        bhkCartTether* tether = (bhkCartTether*)this;
        tether->Construct_14106add0();
        *(void**)tether = bhkCartTether_vftable;
        tether->node = 0;
    }
};
// finds the clone of an object in the cloning process' clone map
inline bool FindClone1403f7bf0(NiCloningProcess* table, void* key, void*& result) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    char* entries = (char*)table->cloneMap.entries;
    if (!entries)
        return false;
    Struct_1403f7bf0_node* entry = (Struct_1403f7bf0_node*)(entries + (unsigned long long)((table->cloneMap.capacity - 1) & hash) * 0x18);
    if (entry->next) {
        do {
            if (entry->unk00 == (unsigned long long)key) {
                result = (void*)entry->unk08;
                return true;
            }
            entry = (Struct_1403f7bf0_node*)entry->next;
        } while ((void*)entry != (void*)table->cloneMap.sentinel);
    }
    return false;
}
}

// sub_1403f7bf0  name: bhkCartTether::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates a bhkCartTether (0x38) into a hash-table slot of a1 and wires its shared-ptr pair from a1/a2; returns it.
// body: MUDCRAB (unmapped/support/bhkCartTether_3f7bf0.cpp)
bhkCartTether* bhkCartTether::CreateClone(NiCloningProcess* table /* src: GUESS (medium) */) {
    SKD_FN(1403f7bf0);
    AllocTagScope1403f7bf0 tag(0x45);
    bhkCartTether* tether = (bhkCartTether*)(new New1403f7bf0);
    bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50((char*)this, (char*)tether, (char*)table);
    void* replacement;
    if (this->node && FindClone1403f7bf0(table, this->node, replacement)) {
        char* obj = (char*)this->node;
        long long originalType = ((long long (*)(char*))(*(NiAVObject_vtbl**)obj)->GetRTTI)(obj);
        if (originalType != (*(long long (**)(void*))(*(char**)replacement + 0x10))(replacement))
            return tether;
        NiRefObject* old = (NiRefObject*)tether->node;
        if ((void*)old != replacement) {
            _InterlockedIncrement((volatile long*)((char*)replacement + 8));
            tether->node = replacement;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    old->DeleteThis();
            }
        }
    }
    return tether;
}

// sub_1403f7e60  name: bhkCartTether::bhkCartTether  // src: LE_MAP (??0bhkCartTether@@QAE@PAVNiAVObject@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 9.9)
// bhkCartTether ctor: base ctor, vptr store, zero +0x28, init helper, float default at +0x30.
bhkCartTether* bhkCartTether::Construct(void* initArg1 /* src: GUESS (low) */, void* initArg2 /* src: GUESS (low) */) {
    SKD_FN(1403f7e60);
    this->Construct_14106add0();
    // vptr store: object now has bhkCartTether vtable
    *(void**)this = bhkCartTether_vftable;
    this->node = nullptr;
    bhkCartTether_Init(this, initArg1, initArg2);
    this->poleZOffset = fPoleZOffset_Cart;
    return this;
}

// sub_1403f7ee0  name: bhkCartTether::~bhkCartTether  // src: GUESS (confidence: high) (sets bhkCartTether vtable, releases members, tail-calls base dtor sub_14106ae50)
// sub_1403f7ee0: bhkCartTether dtor body (vptr set, TLS tag 0x32 scope, member releases, tail-call base dtor)
void* bhkCartTether::Destruct() {
    SKD_FN(1403f7ee0);
    (*(void**)this) = bhkCartTether_vftable;
    {
        TagScope_1403f7ee0 t(0x32);  // src: GUESS (medium) RAII guard for the 0x32 tag over the dispatch
        NiAVObject* sceneObject = this->sceneObject;
        if (sceneObject)
            bhkWorld_RemoveObjects(sceneObject, 1, 1);
    }
    volatile long* refBlock = (volatile long*)this->node;  // src: GUESS (low) refcounted member at +0x28
    if (refBlock && _InterlockedExchangeAdd(refBlock + 2, -1) == 1) {
        void** vt = *(void***)refBlock;  // src: GUESS (medium) vtable of the refcounted block
        ((NiRefObject*)refBlock)->DeleteThis();
    }
    return (void*)this->bhkNiCollisionObject::Destruct();
}

// sub_1403f7f80  name: bhkCartTether::UpdateWorldData  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x26 of NiCollisionObject; 1 of 1 other sourced functions in this slot have the name)
// sub_1403f7f80 -- bhkCollisionObject-style update: after the base update (sub_14105d300, rdx forwarded) fetch the
// rigid body's rotation/translation through the motion object (vfuncs +0x1a0 / +0x198 of *(obj+0x20)),
// compose it with the offset transform at a1->[+0x10]+0x7c, derive the node's new world rotation from the
// quaternion built by sub_1403fa250 and store 3x3 rotation into the node at a1->[+0x28] (+0x48..+0x6c).
void bhkCartTether::Update(long long ctx /* src: GUESS (low) */) {
    SKD_FN(1403f7f80);
    this->bhkCollisionObject::UpdateWorldData(ctx);
    Struct_1403f7f80_node* node = (Struct_1403f7f80_node*)this->node;  // src: GUESS (medium)
    if (!node) return;
    NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (low)
    if (!sceneObj) return;
    Struct_1403f7f80_t* t = (Struct_1403f7f80_t*)node->unk30;  // src: GUESS (low) (intermediate node pointer)
    if (!t) return;
    Struct_1403f7f80_u* u = t->unk40;  // src: GUESS (low) (intermediate node pointer)
    if (!u) return;
    bhkRigidBody* motion = (bhkRigidBody*)u->motion;  // src: GUESS (medium) (motion object, vfuncs +0x1a0/+0x198)
    if (!motion) return;

    float q[4];  // rsp+0x20  // src: GUESS (medium) (quaternion scratch, w,x,y,z)
    __m128 tmpVec;  // rsp+0x30  // src: GUESS (low) (scratch for vfunc outputs)
    float rot[12];  // rsp+0x40.. (3x3 packed: rot, rot+4, rot+8)  // src: GUESS (medium)
    __m128 quatOut;  // rsp+0x70  // src: GUESS (medium) (quaternion from sub_1403fa250)
    Xf M;  // rbp-0x80  // src: GUESS (medium) (rotation, translation, scale)
    Xf A;  // rbp-0x48  // src: GUESS (medium) (inverse-scaled transform)
    __m128 axis;  // rbp-0x10  // src: GUESS (low)

    M.scale = 1.0f;
    const float* src = (const float*)motion->GetRotation(&tmpVec);  // src: GUESS (low) (vfunc output array)
    q[1] = src[0];
    q[2] = src[1];
    q[3] = src[2];
    q[0] = src[3];
    NiQuaternion_ToRotation(q, M.m);
    __m128 P = _mm_loadu_ps((const float*)motion->GetPosition(&tmpVec));  // src: GUESS (low) (translation from vfunc +0x198)
    float invScale = 1.0f / M.scale;  // src: GUESS (medium)

    float T[9];  // src: GUESS (medium) (transposed 3x3)
    T[0] = M.m[0];
    T[1] = M.m[3];
    T[2] = M.m[6];
    T[3] = M.m[1];
    T[4] = M.m[4];
    T[5] = M.m[7];
    T[6] = M.m[2];
    T[7] = M.m[5];
    T[8] = M.m[8];
    for (int i = 0; i < 9; ++i) {
        rot[i] = T[i];
        A.m[i] = T[i];
    }  // src: GUESS (low)

    float px = _mm_cvtss_f32(_mm_shuffle_ps(P, P, 0)) * -69.991249f;  // src: GUESS (low)
    float py = _mm_cvtss_f32(_mm_shuffle_ps(P, P, 0x55)) * -69.991249f;  // src: GUESS (low)
    float pz = _mm_cvtss_f32(_mm_shuffle_ps(P, P, 0xAA)) * -69.991249f;  // src: GUESS (low)
    A.scale = invScale;
    A.pos[0] = (((px * M.m[0]) + (py * M.m[3])) + (pz * M.m[6])) * invScale;
    A.pos[1] = (((px * M.m[1]) + (py * M.m[4])) + (pz * M.m[7])) * invScale;
    A.pos[2] = (((px * M.m[2]) + (py * M.m[5])) + (pz * M.m[8])) * invScale;
    NiTransform_times((float*)&A, (float*)&M, (float*)&sceneObj->world);  // src: GUESS (low)

    float dx = (M.pos[0] - node->translateX) * 0.0142875f;  // src: GUESS (medium)
    float dy = (M.pos[1] - node->translateY) * 0.0142875f;  // src: GUESS (medium)
    float dz = ((M.pos[2] - node->translateZ) + this->poleZOffset) * 0.0142875f;  // src: GUESS (medium)
    ((int*)&tmpVec)[3] = 0;
    __m128 delta = _mm_set_ps(0.0f, dz, dy, dx);  // src: GUESS (medium) (node-relative offset vector)
    __m128 len2 = Splat(Sum3(_mm_mul_ps(delta, delta)));  // src: GUESS (low)
    __m128 r = _mm_rsqrt_ss(len2);  // src: GUESS (low) (reciprocal length estimate)
    __m128 mask = _mm_cmpeq_ss(len2, _mm_setzero_ps());  // src: GUESS (low)
    __m128 tt = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, r), r));  // src: GUESS (low) (Newton step)
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), tt);  // src: GUESS (low) (half-angle scale)
    h = _mm_andnot_ps(mask, h);
    axis = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    tmpVec = _mm_mul_ps(delta, _mm_shuffle_ps(h, h, 0));
    hkQuaternionf_setShortestRotation(&quatOut, &axis, &tmpVec);
    q[1] = ((float*)&quatOut)[0];
    q[2] = ((float*)&quatOut)[1];
    q[3] = ((float*)&quatOut)[2];
    q[0] = ((float*)&quatOut)[3];
    NiQuaternion_ToRotation(q, rot);
    float* d = &((Struct_1403f7f80_node_2*)node)->localRotation;  // src: GUESS (medium) (node rotation block)
    for (int i = 0; i < 9; ++i) d[i] = rot[i];  // src: GUESS (low)
}

// sub_1403f9290  name: bhkCartTether::~bhkCartTether  // src: GUESS (confidence: high) (Scalar deleting destructor: runs the inlined ~CartTether body, then frees storage when flags bit 0 i)
// sub_1403f9290: bhkCartTether scalar deleting destructor
bhkCartTether* bhkCartTether::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f9290);
    CartTether* self /* src: GUESS (high) */ = (CartTether*)this;
    self->CartTether::~CartTether();
    // Bit 0 requests the deleting form: free the storage after destruction.
    if (flags & 1) {
        CartTether::operator delete(self, sizeof(CartTether));  // src: GUESS (low)
    }
    return (bhkCartTether*)self;  // src: GUESS (low)
}

// sub_1403f83c0  name: bhkCartTether::Create  // src: LE_MAP (?Create@bhkCartTether@@SAXPAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.2)
// sub_1403f83c0: attaches a cart TESObjectREFR to a horse TESObjectREFR via bhkCartTether
// static
void bhkCartTether::Create(TESObjectREFR* cartRef /* src: GUESS (high) */, TESObjectREFR* horseRef /* src: GUESS (high) */) {
    SKD_FN(1403f83c0);
    if (!cartRef || !horseRef)
        return;

    NiPoint3 pos;
    pos.x = cartRef->data.location.x;
    pos.y = cartRef->data.location.y;
    pos.z = horseRef->data.location.z;

    NiPoint3 rot;
    rot.x = cartRef->data.angle.x;
    rot.y = cartRef->data.angle.y;
    rot.z = cartRef->data.angle.z;

    __m128 sc = sincosf_a8050(rot.z, 0.0f, rot.z);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));

    float ox = fHorseOffsetX_Cart;
    float oy = fHorseOffsetY_Cart;
    float oz = fHorseOffsetZ_Cart;

    float dy = (oy * c) - (ox * s);
    float dx = (ox * c) + (oy * s);

    TESObjectREFR_SetAngle(horseRef, &rot.x);

    pos.x += dx;
    pos.y += dy;
    pos.z += oz;

    TESObjectREFR_SetLocationOnReference(horseRef, &pos.x);

    char* actor = nullptr;
    if (horseRef->formType == 0x3e)
        actor = (char*)horseRef;

    if (actor) {
        sub_1406af610(actor, true);
        void* charCtrl = Actor_GetCharController(actor);
        if (charCtrl) {
            float scale = 0.0142875f;
            AlignVec4 scaledPos;
            scaledPos.v[0] = pos.x * scale;
            scaledPos.v[1] = pos.y * scale;
            scaledPos.v[2] = pos.z * scale;
            scaledPos.v[3] = 0.0f;
            (*reinterpret_cast<void (**)(void*, float*, bool, uint64_t)>(*reinterpret_cast<char**>(charCtrl) + 0x18))(
                charCtrl, scaledPos.v, true, 0);
        }
    }

    bhkNiCollisionObject* node2 = (bhkNiCollisionObject*)(((char* (*)(char*))(*(const TESObjectREFR_vtbl**)((char*)horseRef))->Get3D2)((char*)horseRef));  // class: GUESS (confidence: medium) (read, not recorded)
    if (!node2)
        return;

    *reinterpret_cast<float*>((char*)((Struct_1403f83c0_node2*)node2)->translateX) = pos.x;
    *reinterpret_cast<float*>((char*)((Struct_1403f83c0_node2*)node2)->translateY) = pos.y;
    *reinterpret_cast<float*>((char*)((Struct_1403f83c0_node2*)node2)->translateZ) = pos.z;

    NiMatrix3 matBuf;
    float* mat = static_cast<float*>(TESObjectREFR_GetOrientation(horseRef, &matBuf));
    _mm_storeu_ps(reinterpret_cast<float*>((char*)((Struct_1403f83c0_node2*)node2)->localRotation), _mm_loadu_ps(mat));
    _mm_storeu_ps(reinterpret_cast<float*>((char*)((Struct_1403f83c0_node2*)node2)->unk58), _mm_loadu_ps(mat + 4));
    *reinterpret_cast<uint32_t*>((char*)((Struct_1403f83c0_node2*)node2)->unk68) = *reinterpret_cast<uint32_t*>(mat + 8);

    bhkNiCollisionObject_ResetSim(node2, 1);

    u64 updateCtx = 0;
    NiAVObject_Update(reinterpret_cast<NiAVObject*>((char*)node2), (NiUpdateData*)&updateCtx);

    NiAVObject* node1 = (NiAVObject*)(((char* (*)(char*))(*(const TESObjectREFR_vtbl**)((char*)cartRef))->Get3D2)((char*)cartRef));  // class: GUESS (confidence: medium) (read, not recorded)
    if (!node1)
        return;

    WalkData wd;
    wd.f0 = 0;
    wd.f8 = 1;
    wd.fc = 0x13;
    bhkWorld_DoObjects(node1, &wd, reinterpret_cast<void*>(&CartTether_SetBodyMass));

    bhkCartTether_1403f83c0* tether = new bhkCartTether_1403f83c0((char*)node1, (char*)node2);
    if (tether) {
        _InterlockedIncrement(&tether->refCount);
        if (_InterlockedExchangeAdd(&tether->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)tether)->DeleteThis)(tether);
        }
    }
}

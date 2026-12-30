// NiPSysSphericalCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSphericalCollider.h
#include "types/_nested.h"
#include "types/NiParticleSystem.h"
#include "types/NiPSysColliderManager.h"
#include "types/MemoryManager.h"
#include "types/NiPSysPlanarCollider.h"
#include "types/NiPSysSphericalCollider.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiPSysCollider.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <xmmintrin.h>
#include "types/NiPSysData.h"
#include <math.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140fba980_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fba980_src {
    unsigned char _pad_0[0x7C];
    float worldTransform;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fba980_src) == 0x80, "Struct_140fba980_src layout");
}

namespace {
// Struct_140fba140_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fba140_clone {
    unsigned char _pad_0[0x48];
    unsigned int radius;  // 48  src: GUESS (low) (field of NiPSysSphericalCollider)
};
static_assert(sizeof(Struct_140fba140_clone) == 0x4C, "Struct_140fba140_clone layout");
}

namespace {
// Struct_140fba980_colliderObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fba980_colliderObj {
    unsigned char _pad_0[0x7C];
    float worldTransform;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fba980_colliderObj) == 0x80, "Struct_140fba980_colliderObj layout");
}
struct Opaque_140fba2d0_value;

// Opaque_140fb5ff0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb5ff0_result;

// Opaque_140fbad70_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fbad70_buckets;

// Opaque_140fbad70_buckets2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fbad70_buckets2;

namespace {
// Struct_140fbad70_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fbad70_slotObj {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_140fbad70_slotObj) == 0x48, "Struct_140fbad70_slotObj layout");
}

namespace {
// Struct_140fbad70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbad70_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    Struct_140fbad70_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fbad70_node) == 0x18, "Struct_140fbad70_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5be28;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysSphericalCollider* NiPSysSphericalCollider_ctor(void* self, float a2, int a3, int a4, long long a5, long long a6, float radius);  // 140fba4c0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ClonedObj {
    char pad[0xC8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ClonedObj() {
        float one = kFloat_1_copy10;
        NiPSysSphericalCollider_ctor(this, one, 0, 0, 0, 0, one);
    }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char DAT_141a67010[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_14331c480[];
extern "C" char DAT_14331c490[];
extern "C" char DAT_14331c4a0[];
extern "C" long long NiPSysCollider_Update(NiPSysCollider* collider /* src: GUESS (medium) */, float extraFloat /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (low) */, unsigned short index /* src: GUESS (low) */, int* ctx /* src: GUESS (low) */, int ctxFlags /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);  // 140fc1f30
extern "C" bool NiTransform_IsDifferent(const float* self, const float* a2);  // 140ef5bc0
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
namespace {
struct Xf {
    float m[13];
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140fba400 {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_140fba400(char* b /* src: GUESS (medium) */) : base(b), old(*(unsigned*)(b + 0x768)) { *(unsigned*)(b + 0x768) = 0x42; }
    __forceinline ~TagScope_140fba400() { *(unsigned*)(base + 0x768) = old; }
};
}
struct NiAVObject;
struct NiPSysSpawnModifier;
struct NiPSysSphericalCollider;
namespace {
struct TagScope_140fbae50 {
    unsigned old;
    TagScope_140fbae50(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fbae50() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0xc8];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        // retail leaves xmm1 (arg 2, a float forwarded to sub_140fc2130) holding the 1.0f it just loaded for arg 7
        float one = (*(const float*)&kFloat_1_copy10);
        ((NiPSysSphericalCollider * (*)(void* self, float b, int c, int d, NiPSysSpawnModifier* e, NiAVObject* f, float g)) NiPSysSphericalCollider_ctor)(this, one, 0, 0, 0, 0, one);
    }
};
}

// sub_140fba140  name: NiPSysSphericalCollider::CreateClone  // src: FO4_PDB (NiPSysSphericalCollider::CreateClone, vttail_end sim 0.71)
// Clones a 0xC8-byte object under TLS alloc tag 0x42 and copies fields via sub_140fc1ae0.
char* NiPSysSphericalCollider::CreateClone(char* ctx /* src: GUESS (low) */) {
    SKD_FN(140fba140);
    TagScope scope(0x42);
    Struct_140fba140_clone* clone = (Struct_140fba140_clone*)new ClonedObj();  // src: GUESS (medium)
    this->NiPSysCollider::CopyMembers((char*)clone, ctx);  // src: GUESS (low)
    // Copies the 0x48 slot as a raw dword (header types it as float; kept as-is for identical codegen)
    clone->radius = *(uint32_t*)&this->radius;
    return (char*)clone;  // src: GUESS (low)
}

// sub_140fba260  name: NiPSysSphericalCollider::LoadBinary  // src: FO4_PDB (NiPSysSphericalCollider::LoadBinary, vttail_end sim 0.91)
// sub_140fba260: calls two helpers, then if obj->+0x100 >= 0xA000113 forwards a 4-byte record through obj->+0x298 and accumulates the result into that object's +8.
int NiPSysSphericalCollider::SaveBinary_140fba260(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fba260);
    this->NiPSysCollider::LoadBinary(kStream);
    NiStream_ReadLinkID((char*)kStream);
    if (kStream->nifMaxVersion >= 0xA000113u) {
        // iStr is a NiBinaryStream*; its vtable slot 0x10 does the write
        NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium)
        int recordSize = 4;  // src: GUESS (medium)
        int written = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->radius, 4, &recordSize, 1);  // src: GUESS (medium)
        *(int*)&binStream->_absoluteCurrentPos += written;
        return written;  // src: GUESS (low)
    }
    return 0;
}

// sub_140fba2d0  name: NiPSysSphericalCollider::LinkObject  // src: FO4_PDB (NiPSysSphericalCollider::LinkObject, vttail_end sim 1.00)
// sub_140fba2d0: calls sub_140fc1c50((NiPSysCollider*)this), then stores sub_140ee5390(s) into this->+0x40 and returns it.
void* NiPSysSphericalCollider::LinkObject_140fba2d0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fba2d0);
    this->LinkObject_140fc1c50(kStream);
    Opaque_140fba2d0_value* value = (Opaque_140fba2d0_value*)(NiStream_GetObjectFromLinkID(kStream));  // src: GUESS (low) (returned value kept in +0x40)
    this->colliderObj = value;
    return value;  // src: GUESS (low)
}

// sub_140fba320  name: NiPSysSphericalCollider::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysSphericalCollider@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
// sub_140fba320: calls sub_140fc1d20, vcall a2+0x60, then vcall (a2->[0x2a0])+0x18 and accumulates result into +8
void NiPSysSphericalCollider::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fba320);
    this->NiPSysCollider::SaveBinary(kStream);
    kStream->SaveLinkID((NiObject*)this->colliderObj);
    NiBinaryStream* binStream = kStream->oStr;  // src: GUESS (medium) oStr used as the vcall receiver
    int count = 4;  // element size argument, passed by pointer (src: GUESS (low))
    int result = (((int (*)(void*, void*, int, int*, int))binStream->_writeFn))(binStream, &this->radius, 4, &count, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += result;  // running total kept on the stream object
    return;
}

// sub_140fba390  name: NiPSysSphericalCollider::IsEqual  // src: FO4_PDB (NiPSysSphericalCollider::IsEqual, Diaphora partial match (Local affinity, ratio 0.764), agrees with candidate rank 1)
// Compare two objects' +0x40 sub-objects via vfunc[0xE0] and their +0x48 floats.
bool NiPSysSphericalCollider::IsEqual(NiPSysSphericalCollider* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fba390);
    if (!this->NiPSysCollider::IsEqual(pkObject))
        return false;
    void* selfSub = this->colliderObj;  // src: GUESS (medium)
    void* otherSub = pkObject->colliderObj;  // src: GUESS (medium)
    if (selfSub) {
        if (!otherSub)
            return false;
        if (!(*(unsigned char (**)(void*, void*))(*(char**)selfSub + 0xE0))(selfSub, otherSub))
            return false;
    } else if (otherSub) {
        return false;
    }
    return pkObject->radius == this->radius;
}

// sub_140fba4c0  name: NiPSysSphericalCollider::NiPSysSphericalCollider  // src: LE_MAP (??0NiPSysSphericalCollider@@QAE@M_N0PAVNiPSysSpawnModifier@@PAVNiAVObject@@M@Z, matched by the vtables it references: NiPSysSphericalCollider)
// sub_140fba4c0: NiPSysSphericalCollider-style init (base init call, vtable, field defaults, a7 clamp).
NiPSysSphericalCollider* NiPSysSphericalCollider::Construct(float bounce /* src: GUESS (low) */, int spawnOnCollide /* src: GUESS (low) */, int dieOnCollide /* src: GUESS (low) */, long long spawnModifier /* src: GUESS (low) */, long long colliderNode /* src: GUESS (low) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(140fba4c0);
    this->Construct_140fc2130(bounce, spawnOnCollide, dieOnCollide, (NiPSysSpawnModifier*)spawnModifier);
    *(long long*)&this->radius = 0x3F800000;
    (*(void**)this) = NiPSysSphericalCollider_vftable;
    *(long long*)&this->colliderObj = colliderNode;
    this->radiusSq = 1.0f;
    this->position.x = *(float*)NiPoint3_ZERO;
    this->position.y = *(float*)g_HighProcessData_ctor_float;
    this->position.z = *(float*)g_HighProcessData_ctor_float_2;
    // 8-byte clear covers lastColliderTransformTranslateX and lastColliderTransformTranslateY
    *(long long*)&this->lastColliderTransformTranslateX = 0;
    this->lastColliderTransformTranslateZ = 0;
    this->lastPSysTransformTranslateX = 0;
    // negative radius keeps the default already written above
    if (radius >= 0.0f)
        this->radius = radius;
    this->lastPSysTransformTranslateY = 0xFF7FFFFF;
    this->lastPSysTransformTranslateZ = 0xFF7FFFFF;
    this->lastPSysTransformTranslateX = 0xFF7FFFFF;
    this->lastColliderTransformTranslateX = 0xFF7FFFFF;
    this->lastColliderTransformTranslateY = this->lastPSysTransformTranslateY;
    this->lastColliderTransformTranslateZ = this->lastPSysTransformTranslateZ;
    _mm_storeu_ps((float*)&this->lastPSysTransform[0], _mm_loadu_ps((const float*)g_TESObjectBOOK_Activate_vector));
    _mm_storeu_ps((float*)&this->lastPSysTransform[16], _mm_loadu_ps((const float*)g_TESObjectBOOK_Activate_vector_2));
    unsigned int defaultB4 /* src: GUESS (low) */ = *(unsigned int*)g_TESObjectBOOK_Activate_int;
    this->cachedSystemRotate22 = defaultB4;
    __m128 vec94 /* src: GUESS (low) */ = _mm_loadu_ps((const float*)&this->lastPSysTransform[0]);
    this->lastPSysTransformScale = 0xFF7FFFFF;
    __m128 vecA4 /* src: GUESS (low) */ = _mm_loadu_ps((const float*)&this->lastPSysTransform[16]);
    this->lastColliderTransformScale = 0xFF7FFFFF;
    _mm_storeu_ps((float*)&this->lastColliderTransform[0], vec94);
    _mm_storeu_ps((float*)&this->lastColliderTransform[16], vecA4);
    this->cachedColliderRotate22 = defaultB4;
    return this;
}

// sub_140fba5f0  name: NiPSysSphericalCollider::Resolve  // src: LE_MAP (?Resolve@NiPSysSphericalCollider@@UAEPAVNiPSysCollider@@MAAMPAVNiPSysData@@GABVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fba5f0: NiPSysSphericalCollider-style sphere vs ray/segment test (ray point rayOrigin, plane/dir table in particles+0x90).
void* NiPSysSphericalCollider::Resolve(float dt, float* fCollisionTime /* name src: FO4_PDB */, NiPSysData* pkData /* name src: FO4_PDB */, unsigned short usCurParticle /* name src: FO4_PDB */, float* arPosition /* name src: FO4_PDB */) {
    SKD_FN(140fba5f0);
    bool hit = false;  // src: GUESS (medium)
    float dy = arPosition[1] - this->position.y;  // src: GUESS (medium)
    float radiusSquared = this->radiusSq;  // src: GUESS (medium)
    float dx = arPosition[0] - this->position.x;  // src: GUESS (medium)
    float dz = arPosition[2] - this->position.z;  // src: GUESS (medium)
    float* dir = (float*)ARRAY_ELEMENT(Struct_NiPSysData_particleInfo_el, pkData->particleInfo, (unsigned long long)usCurParticle);  // src: GUESS (medium)
    float d = (dy * dy + dx * dx) + dz * dz - radiusSquared;  // src: GUESS (medium)
    const bool inside = !(d >= -0.001f);  // src: GUESS (medium) (retail setb: true for NaN, tested four times)
    if (inside || d > 0.001f) {
        float vy = dir[1];  // src: GUESS (medium)
        float vx = dir[0];  // src: GUESS (medium)
        float vz = dir[2];  // src: GUESS (medium)
        float b = -((vx * dx + vy * dy) + vz * dz);  // src: GUESS (medium)
        if (inside || b > 0.0f) {
            float inv = 1.0f / ((vx * vx + vy * vy) + vz * vz);  // src: GUESS (medium)
            float t = b * inv;  // src: GUESS (medium)
            float ey = (vy * t + arPosition[1]) - this->position.y;  // src: GUESS (low)
            float ex = (vx * t + arPosition[0]) - this->position.x;  // src: GUESS (low)
            float ez = (vz * t + arPosition[2]) - this->position.z;  // src: GUESS (low)
            float closestDistSq = (ey * ey + ex * ex) + ez * ez;  // src: GUESS (low)
            if (inside || closestDistSq < radiusSquared) {
                float s = sqrtf((radiusSquared - closestDistSq) * inv);  // src: GUESS (low)
                float hitTime = !inside ? (t - s) : (t + s);  // src: GUESS (medium)
                if (hitTime < (*fCollisionTime - dt)) {
                    hit = true;
                    *fCollisionTime = hitTime + dt;
                    this->collisionTime = hitTime + dt;
                    float x = dir[0];  // src: GUESS (low)
                    this->collisionPoint.x = x;
                    this->collisionPoint.y = dir[1];
                    this->collisionPoint.z = dir[2];
                    float ny = hitTime * this->collisionPoint.y;  // src: GUESS (low)
                    float nx = x * hitTime;  // src: GUESS (low)
                    float nz = hitTime * this->collisionPoint.z;  // src: GUESS (low)
                    this->collisionPoint.y = ny;
                    this->collisionPoint.x = nx;
                    this->collisionPoint.z = nz;
                    float sy = this->collisionPoint.y;  // src: GUESS (low)
                    this->collisionPoint.x = nx + arPosition[0];
                    this->collisionPoint.y = sy + arPosition[1];
                    this->collisionPoint.z = arPosition[2] + this->collisionPoint.z;
                }
            }
        }
    }
    Opaque_140fb5ff0_result* result = (Opaque_140fb5ff0_result*)this->NiPSysCollider::ResolveNextCollider(dt, fCollisionTime, pkData, usCurParticle, arPosition);  // src: GUESS (medium)
    if (!result && hit) return this;
    return result;
}

// sub_140fba870  name: NiPSysSphericalCollider::Update  // src: FO4_PDB (NiPSysSphericalCollider::Update, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// collider's sub_140fb5ff0); from draft fk04, every expression checked against the retail asm (2026-11-16).
// sub_140fba870: bounce one particle off the sphere. n = (collision point (+0x20) - sphere centre (+0x54)) / radius
// (+0x4c); the particle's velocity (data->particleInfo (+0x90)[index], 0x20-byte records, velocity first) is reflected,
// v -= 2 * n * dot(n, v) (retail subtracts n * dot twice, storing in between), scaled by the bounce factor (+0x10),
// then the base class finishes (spawn / die on collide): tail call sub_140fc1f30 with the arguments untouched.
// Retail keeps xmm1 (the base's unused float second parameter) across the body in xmm7 and restores it for the tail jump.
long long NiPSysSphericalCollider::Update(float extraFloat /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (medium) */, unsigned short index /* src: GUESS (medium) */, int* ctx /* src: GUESS (low) */, int ctxFlags /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140fba870);
    NiPSysSphericalCollider* fields = this;  // src: GUESS (medium) float view of the sphere collider fields
    float inv = 1.0f / fields->scaledRadius;  // src: GUESS (medium) inverse radius (+0x4c)
    float* velocity = (float*)&((Struct_NiPSysData_particleInfo_el*)particleData->particleInfo)[(unsigned long long)index];  // src: GUESS (medium) particle velocity record

    float ny = (fields->collisionPoint.y - fields->position.y) * inv;  // src: GUESS (medium) normal y component
    float nz = (fields->collisionPoint.z - fields->position.z) * inv;  // src: GUESS (medium) normal z component
    float nx = (fields->collisionPoint.x - fields->position.x) * inv;  // src: GUESS (medium) normal x component

    float dot = (ny * velocity[1] + velocity[0] * nx) + nz * velocity[2];  // src: GUESS (high) dot(n, v)
    float sx = nx * dot;  // src: GUESS (medium) n * dot, x
    float sz = nz * dot;  // src: GUESS (medium) n * dot, z
    float sy = ny * dot;  // src: GUESS (medium) n * dot, y

    velocity[0] -= sx;
    velocity[1] -= sy;
    velocity[2] -= sz;
    _ReadWriteBarrier();

    velocity[0] -= sx;
    velocity[2] -= sz;
    velocity[1] -= sy;
    _ReadWriteBarrier();

    float scale = this->bounce;  // bounce factor (+0x10)
    velocity[2] *= scale;
    velocity[0] *= scale;
    velocity[1] *= scale;

    return NiPSysCollider_Update(this, extraFloat, particleData, index, ctx, ctxFlags, extra);
}

// sub_140fba980  name: NiPSysSphericalCollider::SetResolveConstants  // src: LE_MAP (?SetResolveConstants@NiPSysSphericalCollider@@UAEXXZ, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fba980: refresh a collider's cached local transforms when either source NiTransform changed.
// NiTransform = 13 floats: rotate[9], translate[3], scale.
char NiPSysSphericalCollider::UpdateCachedTransforms() {
    SKD_FN(140fba980);
    char r = NiTransform_IsDifferent((float*)&this->lastColliderTransform[0], &((Struct_140fba980_colliderObj*)this->colliderObj)->worldTransform);
    if (!r) {
        r = NiTransform_IsDifferent((float*)&this->lastPSysTransform[0], (const float*)&this->manager->target->world);
        if (!r) goto tail;
    }
    {
        Xf tmp;
        tmp.m[9] = 0.0f;
        tmp.m[10] = 0.0f;
        tmp.m[11] = 0.0f;
        Struct_140fba980_src* src = (Struct_140fba980_src*)this->colliderObj;
        if (src) {
            const float* s = &src->worldTransform;
            for (int i = 0; i < 13; ++i) tmp.m[i] = s[i];
        } else {
            NiTransform_MakeIdentity((char*)&tmp);
        }
        const float* B = (const float*)&this->manager->target->world;
        float worldXx = B[0], m1 = B[1], m2 = B[2], m3 = B[3], m4 = B[4], m5 = B[5], m6 = B[6], m7 = B[7], m8 = B[8];
        float tx = B[9], ty = B[10], tz = B[11], sc = B[12];
        float inv = 1.0f / sc;
        Xf iv;
        iv.m[0] = worldXx;
        iv.m[1] = m3;
        iv.m[2] = m6;
        iv.m[3] = m1;
        iv.m[4] = m4;
        iv.m[5] = m7;
        iv.m[6] = m2;
        iv.m[7] = m5;
        iv.m[8] = m8;
        iv.m[9] = ((m3 * -ty) + (worldXx * -tx) + (m6 * -tz)) * inv;
        iv.m[11] = ((m5 * -ty) + (m2 * -tx) + (m8 * -tz)) * inv;
        iv.m[10] = ((m4 * -ty) + (m1 * -tx) + (m7 * -tz)) * inv;
        iv.m[12] = inv;
        Xf out;
        NiTransform_times(iv.m, out.m, tmp.m);
        NiPSysSphericalCollider* f = this;
        f->position.x = out.m[9];
        f->position.y = out.m[10];
        f->position.z = out.m[11];
        float sq = out.m[12] * f->radius;
        f->scaledRadius = sq;
        f->radiusSq = sq * sq;
        float* lastPSysData = (float*)&this->lastPSysTransform[0];
        for (int i = 0; i < 13; ++i) lastPSysData[i] = B[i];
        float* lastColliderData = (float*)&this->lastColliderTransform[0];
        for (int i = 0; i < 13; ++i) lastColliderData[i] = tmp.m[i];
        // retail leaves eax = low bits of tmp[8] here
        union {
            float f;
            unsigned u;
        } cv;
        cv.f = tmp.m[8];
        r = cv.u;
    }
tail:
    NiPSysPlanarCollider* obj = this->next;
    if (obj) r = ((char (*)(char*))(*(NiPSysPlanarCollider_vtbl**)obj)->SetResolveConstants)((char*)obj);
    return r;
}

// sub_140fbad70  name: NiPSysSphericalCollider::ProcessClone  // src: FO4_PDB (NiPSysSphericalCollider::ProcessClone, vttail_end sim 0.74)
// sub_140fbad70: hash-chain lookup of a1 and a1->next-link in table a2, stores result into found-node+0x40
unsigned long long NiPSysSphericalCollider::ProcessClone(char* kCloning /* name src: FO4_PDB */) {
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)kCloning;
    SKD_FN(140fbad70);
    unsigned hash;  // src: GUESS (medium) (hash of this, used as bucket index)
    NiPSysSphericalCollider* slotObj = 0;  // src: GUESS (low) (value found for this in table)
    unsigned long long resolved;  // src: GUESS (medium) (value stored into slotObj+0x40)
    this->NiPSysCollider::ProcessClone((char*)table);
    slotObj = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    Opaque_140fbad70_buckets* buckets = (Opaque_140fbad70_buckets*)table->entries;  // src: GUESS (medium) (bucket array at +0x28)
    if (buckets) {
        unsigned bucketMask = table->capacity - 1;  // src: GUESS (medium) (bucket count - 1)
        Struct_140fbad70_node* node = &((Struct_140fbad70_node*)buckets)[hash & bucketMask];  // src: GUESS (medium) (hash chain node)
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = node->next;
                if ((unsigned long long*)node == (unsigned long long*)table->sentinel)
                    goto LABEL_7;
            }
            slotObj = (NiPSysSphericalCollider*)node->clone;
        }
    }
LABEL_7:
    unsigned long long key2 = (unsigned long long)this->colliderObj;  // src: GUESS (medium) (second key from unk40)
    if (key2) {
        BSCRC32_CRC_8Bytes(&hash, key2);
        Opaque_140fbad70_buckets2* buckets2 = (Opaque_140fbad70_buckets2*)table->entries;  // src: GUESS (medium) (same bucket array)
        Struct_140fbad70_node* node2 = 0;  // src: GUESS (medium) (hash chain node for key2)
        if (buckets2) {
            unsigned bucketMask = table->capacity - 1;  // src: GUESS (medium) (bucket count - 1)
            node2 = &((Struct_140fbad70_node*)buckets2)[hash & bucketMask];
        }
        if (node2 && node2->next) {
            while (node2->key != key2) {
                node2 = node2->next;
                if ((unsigned long long*)node2 == (unsigned long long*)table->sentinel)
                    goto LABEL_12;
            }
            resolved = node2->clone;
        } else {
        LABEL_12:
            resolved = (unsigned long long)this->colliderObj;
        }
        *(unsigned long long*)&slotObj->colliderObj = resolved;
    }
    return resolved;  // src: GUESS (low)
}

// sub_140fbaf10  name: NiPSysSphericalCollider::~NiPSysSphericalCollider  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysSphericalCollider, by order between named slots)
NiPSysSphericalCollider* NiPSysSphericalCollider::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fbaf10);
    try {
        // Release the shared object at +0x38 (refcount at +8) if this was the last reference.
        NiPSysPlanarCollider* ownerObj = this->next;  // src: GUESS (low)
        if (ownerObj && _InterlockedExchangeAdd((volatile long*)&ownerObj->_refCount, -1) == 1)
            ownerObj->DeleteThis();
        // Reset the vtable to the base class before the object is torn down.
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        // Bit 0 requests freeing the object itself (size 0xC8).
        if (flags & 1)
            operator_delete_sized(this, 0xc8);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fba400  name: NiPSysSphericalCollider::CreateObject  // src: FO4_PDB (NiPSysSphericalCollider::CreateObject, grow rv6 G3)
// sub_140fba400: sets TLS tag 0x42 at thread block +0x768, allocates 0xC8 bytes from the MM singleton, runs sub_140fba4c0 on the result, then restores the tag.
// static
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateObject() {
    SKD_FN(140fba400);
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140fba400 scope((char*)threadBlock);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysSphericalCollider* object = (NiPSysSphericalCollider*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xc8, 0, 0);  // src: GUESS (medium)
    if (object) {
        float one = 1.0f;  // src: GUESS (low)
        object = object->Construct(one, 0, 0, 0, 0, one);  // retail: the same constant in xmm1 and the 7th slot (src: GUESS (low))
    }
    return object;  // src: GUESS (low)
}

// sub_140fbae50  name: NiPSysSphericalCollider::Create  // src: GUESS (confidence: medium) (allocates 0xc8-byte object via MemoryManager pool, runs constructor with defaults, returns it)
// sub_140fbae50: under alloc-tag scope 0x42 allocate 0xc8 bytes from the MM pool and run the constructor routine
// (sub_140fba4c0) with defaults; arg 2 (float) is xmm1 = the same 1.0f in retail. Returns object or null.
// static
void* NiPSysSphericalCollider::Create() {
    SKD_FN(140fbae50);
    TagScope_140fbae50 g(0x42);
    return new Obj;
}

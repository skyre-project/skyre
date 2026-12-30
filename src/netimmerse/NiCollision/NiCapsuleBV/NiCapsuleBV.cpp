// NiCapsuleBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleBV.h
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiCapsuleBV.h"
#include "types/NiStream.h"
#include "types/NiBoundingVolume.h"
#include <intrin.h>
#include <windows.h>
#include "ni_collision_shapes.h"
#include "types/_nested.h"
#include <string.h>
#include "skd_ints.h"
extern "C" void NiBoundingVolume_LoadBinary();  // 140f25b30
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" long long NiCapsuleBV_CalculateCapsule(char* self);  // 140f39b40
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_141a50f48[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f387a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f387a0_this {
    unsigned char _pad_0[0xC];
    unsigned int centerY;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f387a0_this) == 0x10, "Struct_140f387a0_this layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool NiCapsule_equals(void* a, void* b);  // 140f459d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a50e10[];
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_141b5be28;
struct MemoryManager;
using namespace ni_math;
using ni_collision::CapsuleVolume;
namespace {
// Struct_140f38bb0_sphere: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f38bb0_sphere {
    unsigned char _pad_0[0x14];
    float radius;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f38bb0_sphere) == 0x18, "Struct_140f38bb0_sphere layout");
}
extern "C" float NiSqrDistance_Compute_46b40(void*, void*, void*);
extern "C" float NiSqrDistance_Compute_46c30(const void*, const void*, void*, void*);
extern "C" float NiSqrDistance_Compute_484d0(const void* p, const void* blk, void* pp, void* o1, void* o2);
namespace {
struct Blk {
    __m128 v15;
    int v16;
    int v17;
    float v18;
    float v19;
    float v20;
};
}
namespace {
struct Vec3 {
    float x, y, z;
};

struct Obj {
    char pad0[8];
    Vec3 base;                          // +0x08
    Vec3 dir;                           // +0x14
    float t0;                           // +0x20
    Vec3 outA;                          // +0x24
    Vec3 outB;                          // +0x30
    float t1;                           // +0x3c
};
}

// sub_140f38640  name: NiCapsuleBV::LoadBinary  // src: FO4_PDB (NiCapsuleBV::LoadBinary, vtable sim 0.83)
// reads one 4-byte value from the binary stream and moves its position on by the bytes read
static __forceinline void ReadValue_140f38640(NiBinaryStream* stream, char* value) {
    int size = 4;  // src: GUESS (high) byte count passed by pointer to the read call
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))(stream->_readFn))((char*)stream, value, 4, &size, 1);
}

// body: MUDCRAB (gamebryo/nimain/NiCapsuleBV_f38640.cpp)
void NiCapsuleBV::LoadBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140f38640);
    NiBoundingVolume_LoadBinary();
    ReadNiPoint3((char*)&this->center, niStream);
    ReadNiPoint3((char*)&this->axisX, niStream);
    ReadValue_140f38640(niStream->iStr, (char*)&this->extent);
    ReadValue_140f38640(niStream->iStr, (char*)&this->capsuleRadius);
    NiCapsuleBV_CalculateCapsule((char*)this);
}

// sub_140f386f0  name: NiCapsuleBV::SaveBinary  // src: FO4_PDB (NiCapsuleBV::SaveBinary, vtable sim 0.77)
// sub_140f386f0: calls two helpers, then two indirect [obj+0x18] calls accumulating into obj+8; returns last result.
int NiCapsuleBV::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f386f0);
    this->NiBoundingVolume::SaveBinary(stream);
    NiPoint3_SaveBinary((char*)&this->center, stream);
    NiPoint3_SaveBinary((char*)&this->axisX, stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (low)
    int byteCount = 4;  // src: GUESS (low)
    int wroteFirst = ((int (*)(char*, char*, int, int*, int))oStr->_writeFn)((char*)oStr, (char*)&this->extent, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    *(int*)&oStr->_absoluteCurrentPos += wroteFirst;
    NiBinaryStream* oStr2 = stream->oStr;  // src: GUESS (low)
    int wroteSecond = ((int (*)(char*, char*, int, int*, int))oStr2->_writeFn)((char*)oStr2, (char*)&this->capsuleRadius, 4, &byteCount, 1);  // src: GUESS (low)
    *(int*)&oStr2->_absoluteCurrentPos += wroteSecond;
    return wroteSecond;  // src: GUESS (low)
}

// sub_140f387a0  name: NiCapsuleBV::NiCapsuleBV  // src: FO4_PDB (NiCapsuleBV::NiCapsuleBV, grow rv6 G3)
// NiCapsuleBV ctor: sets vtable, default floats, copies two 3-dword vectors, calls sub_140f39b40.
NiCapsuleBV* NiCapsuleBV::Construct(float halfHeight /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, unsigned int* minPt /* src: GUESS (low) */, unsigned int* maxPt /* src: GUESS (low) */) {
    SKD_FN(140f387a0);
    (*(void**)this) = NiCapsuleBV_vftable;
    this->center = 0;
    *(unsigned long long*)&this->centerZ = 0;
    *(unsigned long long*)&this->axisY = 0;
    this->capsuleOrigin.x = NiPoint3_ZERO;
    this->capsuleOrigin.y = g_HighProcessData_ctor_float;
    this->capsuleOrigin.z = g_HighProcessData_ctor_float_2;
    this->capsuleDirection.x = NiPoint3_ZERO;
    this->capsuleDirection.y = g_HighProcessData_ctor_float;
    this->capsuleDirection.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->capsuleRadius = 0;  // overwritten below; kept for identical codegen
    *(uint32_t*)&this->center = minPt[0];
    ((Struct_140f387a0_this*)this)->centerY = minPt[1];
    this->centerZ = minPt[2];
    this->axisX = maxPt[0];
    this->axisY = maxPt[1];
    this->axisZ = maxPt[2];
    this->extent = radius;
    this->capsuleRadius = halfHeight;
    ((void (*)(void* self))NiCapsuleBV_CalculateCapsule)(this);
    return this;
}

// sub_140f38a30  name: NiCapsuleBV::Clone  // src: FO4_PDB (NiCapsuleBV::Clone, grow rv6 G2)
// Allocates and initialises a 0x40-byte NiCapsuleBV from src (lazy MM singleton), calls sub_140f39b40, returns the object.
NiCapsuleBV* NiCapsuleBV::CreateCopy() {
    SKD_FN(140f38a30);
    NiCapsuleBV* obj;  // this: GUESS (medium)
    NiCapsuleBV* ret;  // this: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (NiCapsuleBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40ULL, 0, false);  // this: GUESS (low)
    ret = obj;
    if (obj) {
        (*(const NiCapsuleBV_vtbl**)(obj)) = (const NiCapsuleBV_vtbl*)NiCapsuleBV_vftable;
        obj->center = 0;
        *(unsigned long long*)&obj->centerZ = 0;
        *(unsigned long long*)&obj->axisY = 0;
        obj->capsuleOrigin.x = NiPoint3_ZERO;
        obj->capsuleOrigin.y = g_HighProcessData_ctor_float;
        obj->capsuleOrigin.z = g_HighProcessData_ctor_float_2;
        obj->capsuleDirection.x = NiPoint3_ZERO;
        obj->capsuleDirection.y = g_HighProcessData_ctor_float;
        obj->capsuleDirection.z = g_HighProcessData_ctor_float_2;
        *(int*)&obj->capsuleRadius = 0;
        _ReadWriteBarrier();
        *(uint32_t*)&obj->center = *(uint32_t*)&this->center;
        ((Struct_140f387a0_this*)obj)->centerY = ((Struct_140f387a0_this*)this)->centerY;
        obj->centerZ = this->centerZ;
        obj->axisX = this->axisX;
        obj->axisY = this->axisY;
        obj->axisZ = this->axisZ;
        obj->extent = this->extent;
        obj->capsuleRadius = this->capsuleRadius;
        ((void (*)(void* self))NiCapsuleBV_CalculateCapsule)(obj);  // this: GUESS (low)
        return ret;  // this: GUESS (low)
    }
    return obj;  // this: GUESS (low)
}

// sub_140f38b40  name: NiCapsuleBV::operator==  // src: FO4_PDB (NiCapsuleBV::operator==, vtable sim 0.96)
// sub_140f38b40: if vfunc+0x18 of a2 returns 2, return sub_140f459d0(a2+0x24, a1+0x24); else false
bool NiCapsuleBV::operator==(char* other /* src: GUESS (medium) */) {
    SKD_FN(140f38b40);
    unsigned vcallResult = (*(unsigned (**)(void*))(*(char**)other + 0x18))(other);  // src: GUESS (medium)
    return vcallResult == 2 && NiCapsule_equals(other + 0x24, &this->capsuleOrigin.x);  // src: GUESS (low)
}

// sub_140f38b90  name: NiCapsuleBV::operator!=  // src: FO4_PDB (NiCapsuleBV::operator!=, vtable sim 1.00)
// sub_140f38b90: returns !this->vfunc_0x48(this) (bool result of virtual call, inverted)
bool NiCapsuleBV::operator!=(NiCapsuleBV* other /* src: GUESS (medium) */) {
    SKD_FN(140f38b90);
    return ((unsigned char (*)(void*, void*))(*(const NiCapsuleBV_vtbl**)this)->operator__)(this, other) == 0;
}

// sub_140f39b10  name: NiCapsuleBV::`scalar deleting destructor'  // src: FO4_PDB (NiCapsuleBV::`scalar deleting destructor', vtable sim 0.73)
// NiBoundingVolume scalar deleting destructor (vtable store, optional sized free, return this)
NiCapsuleBV* NiCapsuleBV::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f39b10);
    (*(const NiCapsuleBV_vtbl**)this) = (const NiCapsuleBV_vtbl*)NiBoundingVolume_vftable;
    // bit 0 requests freeing the object; 0x40 is sizeof(NiCapsuleBV)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x40u);
    return this;
}

// sub_140f39bf0  name: NiCapsuleBV::Create  // src: FO4_PDB (NiCapsuleBV::Create, vtable sim 0.90)
// sub_140f39bf0: lazy-init MM singleton, allocate 0x40 bytes, and if non-null call sub_140f387a0 with float params.
NiCapsuleBV* NiCapsuleBV::Create_140f39bf0() {
    SKD_FN(140f39bf0);
    float vecB[4];  // src: GUESS (low)
    float vecA[3];  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0x40 bytes == sizeof(NiCapsuleBV)
    NiCapsuleBV* result = (NiCapsuleBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (result) {
        vecB[1] = g_BSCubeMapCamera_SetFace_float_2;
        vecA[0] = NiPoint3_ZERO;
        vecA[2] = g_HighProcessData_ctor_float_2;
        vecB[0] = g_BSCubeMapCamera_SetFace_float;
        vecB[2] = g_BSCubeMapCamera_SetFace_float_3;
        vecA[1] = g_HighProcessData_ctor_float;
        return result->Construct(kFloat_1_copy10, kFloat_1_copy10, (unsigned int*)vecA, (unsigned int*)vecB);
    }
    return result;
}

// sub_140f38550  name: NiCapsuleBV::CreateFromStream  // src: FO4_PDB (NiCapsuleBV::CreateFromStream, callerprop (fixpoint) sim 0.93)
// sub_140f38550: lazy-init MM, allocate 0x40, construct object via sub_140f387a0, invoke its vslot0.
// static
NiCapsuleBV* NiCapsuleBV::CreateFromStream(char* vslotArg /* src: GUESS (low) */) {
    SKD_FN(140f38550);
    // MemoryManager is lazily initialised on first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiCapsuleBV* alloc = (NiCapsuleBV*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    NiCapsuleBV* built;  // src: GUESS (medium)
    if (alloc) {
        float rotVec[4];  // src: GUESS (low)
        float posVec[3];  // src: GUESS (low)
        rotVec[1] = g_BSCubeMapCamera_SetFace_float_2;
        posVec[0] = NiPoint3_ZERO;
        rotVec[0] = g_BSCubeMapCamera_SetFace_float;
        posVec[2] = g_HighProcessData_ctor_float_2;
        rotVec[2] = g_BSCubeMapCamera_SetFace_float_3;
        posVec[1] = g_HighProcessData_ctor_float;
        built = alloc->Construct(kFloat_1_copy10, kFloat_1_copy10, (unsigned int*)posVec, (unsigned int*)rotVec);  // src: GUESS (low)
    } else {
        built = nullptr;
    }
    // vf0 has no declared signature in the header, so the slot is called through a cast.
    ((void (*)(void*, char*))(*(const NiCapsuleBV_vtbl**)(built))->LoadBinary)(built, vslotArg);
    return built;  // src: GUESS (low)
}

// sub_140f38860  name: NiCapsuleBV::UpdateWorldData  // src: FO4_PDB (?UpdateWorldData@NiCapsuleBV@@UEAAXAEBVNiBoundingVolume@@AEBVNiTransform@@@Z; vtable slot 5)
// sub_140f38860: places a capsule in the world: transforms centre and axis of the model's capsule, scales its length and
// radius, then derives the core segment again.
void NiCapsuleBV::UpdateWorldData_140f38860(void* model__p, const clib::NiTransform* world /* src: GUESS (high) */) {
    SKD_FN(140f38860);
    const CapsuleVolume* model /* src: GUESS (high) */ = (const CapsuleVolume*)model__p;
    ((CapsuleVolume*)this)->center = Transform(*world, model->center);
    ((CapsuleVolume*)this)->axis = Rotate(world->rotate, model->axis);
    ((CapsuleVolume*)this)->extent = model->extent * world->scale;
    ((CapsuleVolume*)this)->radius = model->radius * world->scale;
    ((void (*)(CapsuleVolume* self))NiCapsuleBV_CalculateCapsule)(((CapsuleVolume*)this));
}

// sub_140f38bb0  name: NiCapsuleBV::CapsuleSphereTestIntersect  // src: FO4_PDB (NiCapsuleBV::CapsuleSphereTestIntersect, obj order: same position between paired neighbours, sim 0.88)
// NiCapsuleBV vs sphere test: squared (sphere radius + capsule radius) >= swept-distance term from a callee.
// static
bool NiCapsuleBV::CapsuleSphereTestIntersect(float scale /* src: GUESS (medium) */, NiCapsuleBV* capsule /* src: GUESS (medium) */, float* from /* src: GUESS (medium) */, clib::BSTArray<void>* sphere /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */) {
    SKD_FN(140f38bb0);
    float dx = to[0] - from[0];  // src: GUESS (medium)
    float dy = to[1] - from[1];  // src: GUESS (medium)
    float dz = to[2] - from[2];  // src: GUESS (medium)
    float thr;  // src: GUESS (medium)
    // Zero-length direction: use the point-to-segment callee directly.
    if (dx == NiPoint3_ZERO && dy == g_HighProcessData_ctor_float && dz == g_HighProcessData_ctor_float_2) {
        thr = NiSqrDistance_Compute_46b40(&sphere->capacity, &capsule->capsuleOrigin.x, &to);
    } else {
        float seg[6];  // src: GUESS (medium)
        alignas(8) char scratch[4];  // sub_140f46c30 reads/writes a float through r9
        seg[0] = *(float*)&sphere->capacity;
        seg[2] = *(float*)&sphere->size;
        seg[3] = dx * scale;
        seg[4] = dy * scale;
        seg[5] = dz * scale;
        seg[1] = *(float*)&sphere->pad0C;
        thr = NiSqrDistance_Compute_46c30(seg, &capsule->capsuleOrigin.x, &to, scratch);
    }
    float rsum = capsule->capsuleRadius + ((Struct_140f38bb0_sphere*)sphere)->radius;  // src: GUESS (medium)
    return (rsum * rsum) >= thr;
}

// sub_140f38ca0  name: NiCapsuleBV::CapsuleCapsuleTestIntersect  // src: FO4_PDB (NiCapsuleBV::CapsuleCapsuleTestIntersect, obj order: same position between paired neighbours, sim 0.79)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f38ca0: delta-vs-constant check selects one of two helpers; returns (r_a+r_b)^2 >= helper result.
// static
bool NiCapsuleBV::CapsuleCapsuleTestIntersect(float scale /* src: GUESS (low) */, NiCapsuleBV* capA /* src: GUESS (medium) */, float* posA /* src: GUESS (low) */, NiCapsuleBV* capB /* src: GUESS (medium) */, float* posB /* src: GUESS (low) */) {
    SKD_FN(140f38ca0);
    float dx = *posB - *posA;  // src: GUESS (medium)
    float dy = posB[1] - posA[1];  // src: GUESS (medium)
    float dz = posB[2] - posA[2];  // src: GUESS (medium)
    float limit;  // src: GUESS (low)
    if (dx == NiPoint3_ZERO && dy == g_HighProcessData_ctor_float && dz == g_HighProcessData_ctor_float_2) {
        float segParamA, t1;  // src: GUESS (high) (where the closest points lie on the two axes; retail keeps them in the home of posB and a local, both unused here)
        limit = NiSqrDistance_Compute_46c30(&capA->capsuleOrigin.x, &capB->capsuleOrigin.x, &segParamA, &t1);
    } else {
        Blk b;
        // unk24..unk38 of capB are copied into the helper block
        b.v15 = _mm_loadu_ps(&capB->capsuleOrigin.x);
        int auxB = *(int*)&capB->capsuleDirection.z;  // src: GUESS (low)
        b.v16 = *(int*)&capB->capsuleDirection.y;
        b.v17 = auxB;
        b.v18 = dx * scale;
        b.v19 = dy * scale;
        b.v20 = dz * scale;
        s64 outB = 0;  // src: GUESS (low)
        s64 outA = 0;  // src: GUESS (low)
        limit = NiSqrDistance_Compute_484d0(&capA->capsuleOrigin.x, &b, &posB, &outA, &outB);
    }
    float radiusSum = capA->capsuleRadius + capB->capsuleRadius;  // src: GUESS (high)
    return (radiusSum * radiusSum) >= limit;
}

// sub_140f39b40  name: NiCapsuleBV::CalculateCapsule  // src: FO4_PDB (order: between 140f39350 and 140f39bf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 167, here 173)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f39b40: compute base + dir*(t1-t0) at +0x24 and dir*2*(t0-t1) at +0x30
void NiCapsuleBV::CalculateCapsule() {
    SKD_FN(140f39b40);
    Obj* capsuleSelf = (Obj*)this;
    float dirX = capsuleSelf->dir.x;
    capsuleSelf->outA.x = dirX;
    capsuleSelf->outA.y = capsuleSelf->dir.y;
    capsuleSelf->outA.z = capsuleSelf->dir.z;
    _ReadWriteBarrier();

    float timeSpanA = capsuleSelf->t1 - capsuleSelf->t0;
    float ax = dirX * timeSpanA;
    float ay = timeSpanA * capsuleSelf->outA.y;
    float az = timeSpanA * capsuleSelf->outA.z;
    capsuleSelf->outA.y = ay;
    capsuleSelf->outA.x = ax;
    capsuleSelf->outA.z = az;
    _ReadWriteBarrier();

    capsuleSelf->outA.x = ax + capsuleSelf->base.x;
    capsuleSelf->outA.y = capsuleSelf->base.y + capsuleSelf->outA.y;
    capsuleSelf->outA.z = capsuleSelf->base.z + capsuleSelf->outA.z;
    _ReadWriteBarrier();

    float dirXCopy = capsuleSelf->dir.x;
    capsuleSelf->outB.x = dirXCopy;
    capsuleSelf->outB.y = capsuleSelf->dir.y;
    capsuleSelf->outB.z = capsuleSelf->dir.z;
    _ReadWriteBarrier();

    float timeSpanB = (capsuleSelf->t0 - capsuleSelf->t1) * 2.0f;
    capsuleSelf->outB.x = dirXCopy * timeSpanB;
    float by = timeSpanB * capsuleSelf->outB.y;
    float bz = timeSpanB * capsuleSelf->outB.z;
    capsuleSelf->outB.y = by;
    capsuleSelf->outB.z = bz;
}

// NiSphereBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSphereBV.h
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiSphereBV.h"
#include "types/NiBoundingVolume.h"
#include <windows.h>
#include <stddef.h>
#include "ni_collision_shapes.h"
#include "types/_nested.h"
extern "C" void NiBoundingVolume_LoadBinary();  // 140f25b30
extern "C" void NiSphere_LoadBinary(void* a, NiStream* b);  // 140f49c80
extern "C" int NiSphere_SaveBinary(char* self, NiStream* nifStream);  // 140f49ce0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f3c1c0_sphere: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f3c1c0_sphere {
    unsigned char _pad_0[0x8];
    unsigned char sphereCenterX[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSphereBV)
    unsigned char sphereCenterY[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSphereBV)
    unsigned char sphereCenterZ[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSphereBV)
    unsigned char sphereRadius[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSphereBV)
};
static_assert(sizeof(Struct_140f3c1c0_sphere) == 0x18, "Struct_140f3c1c0_sphere layout");
}

namespace {
// Struct_140f3c270_kABV: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f3c270_kABV {
    unsigned char _pad_0[0x8];
    unsigned char sphereCenterX[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSphereBV)
};
static_assert(sizeof(Struct_140f3c270_kABV) == 0x10, "Struct_140f3c270_kABV layout");
}
extern "C" char DAT_141a510d0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char NiSphere_Vector4_IsEqual(void* a, void* b);  // 140f49c00
extern "C" char DAT_141a50e10[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Opaque_140f3bd60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3bd60_arg;
struct MemoryManager;
struct NiStream;
namespace {
// Struct_140f3bf20_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f3bf20_stream {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char readFn[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f3bf20_stream) == 0x18, "Struct_140f3bf20_stream layout");
}
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);  // 140edbfb0
namespace {
struct V3 {
    float x, y, z;
};
struct Stream {
    void** vt;
    int pos;
};
__forceinline void ReadF(char* obj, void* buf, unsigned* sz) {
    typedef int (*Fn)(void*, void*, unsigned long long, unsigned*, int);
    Stream* s = (Stream*)obj;
    int r = (*(Fn*)((char*)s->vt + 0x10 - 0))(s, buf, 4, sz, 1);
    s->pos += r;
}
}
using namespace ni_math;
using ni_collision::SphereVolume;
struct NiPoint3;
extern "C" float NiSqrDistance_Compute_47490(const void*, const void*, void*, void*, void*);  // 140f47490
extern "C" float NiSqrDistance_Compute_4a0d0(const NiPoint3*, void*, void*, void*);  // 140f4a0d0

// sub_140f3be40  name: NiSphereBV::LoadBinary  // src: FO4_PDB (NiSphereBV::LoadBinary, vtable sim 1.00)
// sub_140f3be40: calls nullsub sub_140f25b30, then tail-calls sub_140f49c80(this+8, a2)
void NiSphereBV::Update(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f3be40);
    NiBoundingVolume_LoadBinary();
    NiSphere_LoadBinary(&this->sphereCenterX, kStream);
}

// sub_140f3be80  name: NiSphereBV::SaveBinary  // src: FO4_PDB (NiSphereBV::SaveBinary, vtable sim 1.00)
// sub_140f3be80: calls sub_140f25b40((NiBoundingVolume*)a1, a2), then tail-returns sub_140f49ce0(a1 + 8, a2).
int NiSphereBV::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f3be80);
    this->NiBoundingVolume::SaveBinary(kStream);
    return NiSphere_SaveBinary((char*)(&this->sphereCenterX), kStream);
}

// sub_140f3c1c0  name: NiSphereBV::Clone  // src: FO4_PDB (NiSphereBV::Clone, vtable sim 0.99)
// sub_140f3c1c0: allocate NiSphereBV (0x18 bytes) and copy center/radius from a1[2..5]
NiSphereBV* NiSphereBV::Clone_140f3c1c0() {
    SKD_FN(140f3c1c0);
    NiSphereBV* src /* src: GUESS (medium) */ = this;
    float* sphere;  // src: GUESS (medium)
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    sphere = (float*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18u, 0, 0);  // src: GUESS (low)
    if (sphere) {
        // vtable at +0x00 (NiSphereBV), then default center/radius floats, then a zero flag at +0x14
        *(void**)sphere = NiSphereBV_vftable;
        *(volatile float*)((Struct_140f3c1c0_sphere*)sphere)->sphereCenterX = NiPoint3_ZERO;
        *(volatile float*)((Struct_140f3c1c0_sphere*)sphere)->sphereCenterY = g_HighProcessData_ctor_float;
        *(volatile float*)((Struct_140f3c1c0_sphere*)sphere)->sphereCenterZ = g_HighProcessData_ctor_float_2;
        *(volatile int*)((Struct_140f3c1c0_sphere*)sphere)->sphereRadius = 0;
        // overwrite center/radius with the source sphere's dwords
        ((unsigned int*)sphere)[2] = ((unsigned int*)src)[2];
        ((unsigned int*)sphere)[3] = ((unsigned int*)src)[3];
        ((unsigned int*)sphere)[4] = ((unsigned int*)src)[4];
        ((unsigned int*)sphere)[5] = ((unsigned int*)src)[5];
    }
    return (NiSphereBV*)(sphere);  // src: GUESS (low)
}

// sub_140f3c270  name: NiSphereBV::operator==  // src: FO4_PDB (NiSphereBV::operator==, vtable sim 0.96)
// sub_140f3c270: if a2->vfunc[0x18]() == 0, return sub_140f49c00(a2+8, a1+8) as bool; else false.
bool NiSphereBV::operator==(NiBoundingVolume* kABV /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140f3c270);
    unsigned int r = ((unsigned int (*)(void*))(*(NiStream_vtbl**)kABV)->Load3)(kABV);
    if (r != 0)
        return false;
    return NiSphere_Vector4_IsEqual(((Struct_140f3c270_kABV*)kABV)->sphereCenterX, &this->sphereCenterX) != 0;
}

// sub_140f3c2c0  name: NiSphereBV::operator!=  // src: FO4_PDB (NiSphereBV::operator!=, vtable sim 1.00)
// sub_140f3c2c0: returns true when the virtual slot +0x48 on *this returns false (zero).
bool NiSphereBV::operator!=(void* other /* src: GUESS (medium) */) {
    SKD_FN(140f3c2c0);
    return ((unsigned char (*)(void*, void*))(*(const NiSphereBV_vtbl**)this)->operator__)(this, other) == 0;
}

// sub_140f3d210  name: NiSphereBV::`scalar deleting destructor'  // src: FO4_PDB (NiSphereBV::`scalar deleting destructor', vtable sim 0.73)
// NiBoundingVolume scalar deleting destructor: set vptr, optionally free (flag bit 0).
NiSphereBV* NiSphereBV::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f3d210);
    // Reset the vptr to this class's vtable before any optional free.
    (*(void**)this) = NiBoundingVolume_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f3d240  name: NiSphereBV::Create  // src: FO4_PDB (NiSphereBV::Create, vtable sim 0.98)
// sub_140f3d240: lazy-init MM, allocate 0x18 bytes, construct NiSphereBV (vtable + center/radius floats), return ptr or null.
NiSphereBV* NiSphereBV::Create_140f3d240() {
    SKD_FN(140f3d240);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSphereBV* sphere = (NiSphereBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (high) (allocated 0x18-byte BV object)
    if (sphere) {
        (*(const NiSphereBV_vtbl**)(sphere)) = (const NiSphereBV_vtbl*)NiSphereBV_vftable;
        // floats at +0x8..+0x10 and int at +0x14 are not in the inferred header yet
        sphere->sphereCenterX = NiPoint3_ZERO;
        *(float*)&sphere->sphereCenterY = g_HighProcessData_ctor_float;
        *(float*)&sphere->sphereCenterZ = g_HighProcessData_ctor_float_2;
        sphere->sphereRadius = 0;
        // second pass re-stores the same floats; 0x3f800000 is 1.0f
        sphere->sphereCenterX = NiPoint3_ZERO;
        *(float*)&sphere->sphereCenterY = g_HighProcessData_ctor_float;
        *(float*)&sphere->sphereCenterZ = g_HighProcessData_ctor_float_2;
        sphere->sphereRadius = 0x3f800000;
    }
    return sphere;
}

// sub_140f3bd60  name: NiSphereBV::CreateFromStream  // src: FO4_PDB (NiSphereBV::CreateFromStream, Diaphora partial match (Same rare KOKA hash, ratio 0.872), agrees with candidate rank 1)
// sub_140f3bd60: allocate a 0x18-byte NiSphereBV (lazy MM init), init fields, call vfunc[0](obj, a1), return obj.
// static
NiSphereBV* NiSphereBV::CreateFromStream(void* kStream__p) {
    SKD_FN(140f3bd60);
    Opaque_140f3bd60_arg* kStream /* name src: FO4_PDB */ = (Opaque_140f3bd60_arg*)kStream__p;
    NiSphereBV* obj;  // src: GUESS (medium)
    // lazy-init the memory manager once (sentinel value 2 means ready)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj = (NiSphereBV*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
    if (obj) {
        *(void**)obj = NiSphereBV_vftable;
        *(volatile float*)&obj->sphereCenterX = NiPoint3_ZERO;
        *(volatile float*)&obj->sphereCenterY = g_HighProcessData_ctor_float;
        *(volatile float*)&obj->sphereCenterZ = g_HighProcessData_ctor_float_2;
        *(volatile unsigned int*)&obj->sphereRadius = 0;
        obj->sphereCenterX = NiPoint3_ZERO;
        *(float*)&obj->sphereCenterY = g_HighProcessData_ctor_float;
        *(float*)&obj->sphereCenterZ = g_HighProcessData_ctor_float_2;
        obj->sphereRadius = 0x3f800000u;
    } else {
        obj = nullptr;
    }
    // vfunc[0] of the new object's vtable, called with arg
    (*(void (**)(void*, void*))(*(char**)obj))(obj, kStream);
    return obj;  // src: GUESS (low)
}

// sub_140f3bf20  name: NiSphereBV::ConvertLozengeToSphereBoundingVolume  // src: FO4_PDB (NiSphereBV::ConvertLozengeToSphereBoundingVolume, tufill sim 0.69)
// Deserialize NiSphereBV: read center/radius from stream, allocate 0x18-byte object with vtable.
// static
NiSphereBV* NiSphereBV::ConvertLozengeToSphereBoundingVolume(NiStream* self) {
    SKD_FN(140f3bf20);
    V3 center, unkVec2, unkVec3;  // src: GUESS (medium) center read from stream first
    center.x = 0;
    center.y = 0;
    center.z = 0;
    unkVec2.x = 0;
    unkVec2.y = 0;
    unkVec2.z = 0;
    unkVec3.x = 0;
    unkVec3.y = 0;
    unkVec3.z = 0;
    ReadNiPoint3(&center, self);
    ReadNiPoint3(&unkVec2, self);
    ReadNiPoint3(&unkVec3, self);

    char buf1[8];  // src: GUESS (low) stream read buffer
    char buf2[8];  // src: GUESS (low) stream read buffer
    float radius;  // src: GUESS (high) read from stream, copied to object
    unsigned bufSize = 4;  // src: GUESS (low) byte count passed to Read
    {
        Struct_140f3bf20_stream* stream = (Struct_140f3bf20_stream*)self->iStr;  // src: GUESS (medium) NiBinaryStream being read
        bufSize = 4;
        typedef int (*Fn)(void*, void*, unsigned long long, unsigned*, int);
        int readResult = (*(Fn*)stream->readFn)(stream, buf1, 4, &bufSize, 1);  // src: GUESS (low)
        bufSize = 4;
        stream->currentPos += readResult;
    }
    {
        Struct_140f3bf20_stream* stream = (Struct_140f3bf20_stream*)self->iStr;  // src: GUESS (medium) NiBinaryStream being read
        typedef int (*Fn)(void*, void*, unsigned long long, unsigned*, int);
        int readResult = (*(Fn*)stream->readFn)(stream, buf2, 4, &bufSize, 1);  // src: GUESS (low)
        bufSize = 4;
        stream->currentPos += readResult;
    }
    {
        Struct_140f3bf20_stream* stream = (Struct_140f3bf20_stream*)self->iStr;  // src: GUESS (medium) NiBinaryStream being read
        typedef int (*Fn)(void*, void*, unsigned long long, unsigned*, int);
        int readResult = (*(Fn*)stream->readFn)(stream, &radius, 4, &bufSize, 1);  // src: GUESS (low)
        stream->currentPos += readResult;
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSphereBV* sphere = (NiSphereBV*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) new 0x18-byte sphere BV
    if (sphere) {
        *(void**)sphere = NiSphereBV_vftable;
        sphere->sphereCenterX = NiPoint3_ZERO;
        *(float*)&sphere->sphereCenterY = g_HighProcessData_ctor_float;
        *(float*)&sphere->sphereCenterZ = g_HighProcessData_ctor_float_2;
        sphere->sphereRadius = 0;
        sphere->sphereCenterX = center.x;
        *(float*)&sphere->sphereCenterY = center.y;
        *(float*)&sphere->sphereCenterZ = center.z;
        *(float*)&sphere->sphereRadius = radius;
    }
    return sphere;  // src: GUESS (low)
}

// sub_140f3c0c0  name: NiSphereBV::UpdateWorldData  // src: FO4_PDB (?UpdateWorldData@NiSphereBV@@UEAAXAEBVNiBoundingVolume@@AEBVNiTransform@@@Z; vtable slot 5)
// sub_140f3c0c0: places a sphere in the world: transforms the centre of the model's sphere and scales its radius.
void NiSphereBV::UpdateWorldData_140f3c0c0(void* model__p, const clib::NiTransform* world /* src: GUESS (high) */) {
    SKD_FN(140f3c0c0);
    SphereVolume* self /* src: GUESS (high) */ = (SphereVolume*)this;
    const SphereVolume* model /* src: GUESS (high) */ = (const SphereVolume*)model__p;
    self->sphere.center = Transform(*world, model->sphere.center);
    self->sphere.radius = model->sphere.radius * world->scale;
}

namespace {
struct Vec3_140f3c2e0 {
    float x, y, z;
    __forceinline Vec3_140f3c2e0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vec3_140f3c2e0 operator-(const Vec3_140f3c2e0& o) const { return Vec3_140f3c2e0(x - o.x, y - o.y, z - o.z); }
    __forceinline float Dot(const Vec3_140f3c2e0& o) const { return x * o.x + y * o.y + z * o.z; }
};
// A sphere bound as this test reads it.
struct Sphere_140f3c2e0 {
    const void* unk00;
    Vec3_140f3c2e0 center;  // 08
    float radius;           // 14
};
}

// sub_140f3c2e0  name: NiSphereBV::SphereSphereTestIntersect  // src: FO4_PDB (NiSphereBV::SphereSphereTestIntersect, Diaphora partial match (Local affinity, ratio 0.774), agrees with candidate rank 1)
// Sphere/cylinder-style sweep test: returns !(v11 < v13) after a discriminant-style branch on float vectors.
// static
// body: MUDCRAB (unmapped/support/MovingSpheres_f3c2e0.cpp)
bool NiSphereBV::SphereSphereTestIntersect(float fTime /* name src: FO4_PDB */, float* kABV0 /* name src: FO4_PDB */, float* kV0 /* name src: FO4_PDB */, float* kABV1 /* name src: FO4_PDB */, float* kV1 /* name src: FO4_PDB */) {
    SKD_FN(140f3c2e0);
    const Sphere_140f3c2e0& first = *(const Sphere_140f3c2e0*)kABV0;
    const Sphere_140f3c2e0& second = *(const Sphere_140f3c2e0*)kABV1;
    const Vec3_140f3c2e0 velocity = *(const Vec3_140f3c2e0*)kV1 - *(const Vec3_140f3c2e0*)kV0;
    const float speedSquared = velocity.Dot(velocity);
    const Vec3_140f3c2e0 separation = second.center - first.center;
    const float distanceSquared = separation.Dot(separation);
    const float radiusSum = first.radius + second.radius;
    const float radiusSquared = radiusSum * radiusSum;
    if (speedSquared > 0.0f) {
        const float projection = separation.Dot(velocity);
        if (!(projection > 0.0f)) {
            const float scaledTime = speedSquared * fTime;
            if (!(-scaledTime > projection))
                return distanceSquared * speedSquared - projection * projection <= radiusSquared * speedSquared;
            return (projection * 2.0f + scaledTime) * fTime + distanceSquared <= radiusSquared;
        }
    }
    return radiusSquared >= distanceSquared;
}

namespace {
struct Vec {
    float x, y, z;
    Vec() {}
    Vec(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec(const Vec& o) : x(o.x), y(o.y), z(o.z) {}
    Vec& operator=(const Vec& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec operator-(const Vec& o) const { return Vec(x - o.x, y - o.y, z - o.z); }
    bool operator!=(const Vec& o) const { return !(x == o.x && y == o.y && z == o.z); }
};
inline Vec operator*(float s, const Vec& v) { return Vec(v.x * s, v.y * s, v.z * s); }
struct TriBall {
    Vec center;
    float radius;
};
// the sphere bounding volume: its sphere follows the vtable
struct BallVolume {
    void* vtable;
    TriBall ball;
};
struct Triangle {
    Vec origin, edge0, edge1;
};
struct Segment {
    Vec origin, direction;
};
}

// sub_140f3c440  name: NiSphereBV::SphereTriTestIntersect  // src: FO4_PDB (NiSphereBV::SphereTriTestIntersect, Diaphora partial match (Local affinity, ratio 0.800), agrees with candidate rank 1)
// NiSphereBV vs triangle test: squared sphere radius >= swept distance term (triangle a4,a5,a6 vs velocity a3-a7).
// static
// body: MUDCRAB (gamebryo/nimain/NiSphereBV_f3c440.cpp)
bool NiSphereBV::SphereTriTestIntersect(float dt /* src: GUESS (medium) */, clib::BSTArray<void>* sphere /* src: GUESS (medium) */, float* posA /* src: GUESS (low) */, float* triV0 /* src: GUESS (medium) */, float* triV1 /* src: GUESS (medium) */, float* triV2 /* src: GUESS (medium) */, float* posB /* src: GUESS (low) */) {
    SKD_FN(140f3c440);
    const BallVolume& volume = *(const BallVolume*)sphere;
    float param0, param1, distSq;
    Triangle tri;
    tri.origin = *(const Vec*)triV0;
    tri.edge0 = *(const Vec*)triV1 - *(const Vec*)triV0;
    tri.edge1 = *(const Vec*)triV2 - *(const Vec*)triV0;
    const Vec velocity(posA[0] - posB[0], posA[1] - posB[1], posA[2] - posB[2]);
    if (velocity != *(const Vec*)&NiPoint3_ZERO) {
        float segmentParam;
        Segment segment;
        segment.origin = volume.ball.center;
        segment.direction = dt * velocity;
        distSq = NiSqrDistance_Compute_47490(&segment, &tri, &segmentParam, &param0, &param1);
    } else {
        distSq = NiSqrDistance_Compute_4a0d0((const NiPoint3*)&volume.ball.center, &tri, &param0, &param1);
    }
    return distSq <= volume.ball.radius * volume.ball.radius;
}

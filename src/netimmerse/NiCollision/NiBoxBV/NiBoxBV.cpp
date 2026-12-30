// NiBoxBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoxBV.h
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiBoxBV.h"
#include "types/NiBoundingVolume.h"
#include <string.h>
#include <cstring>
#include <math.h>
#include "types/NiSphereBV.h"
#include "types/NiCapsuleBV.h"
#include <intrin.h>
extern "C" void NiBoundingVolume_LoadBinary();  // 140f25b30
extern "C" void NiBox_LoadBinary(void* a, NiStream* b);  // 140f43540
extern "C" void NiBox_SaveBinary(long long self, NiStream* stream);  // 140f435d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a50e70[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f2e040_kABV: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f2e040_kABV {
    unsigned char _pad_0[0x8];
    unsigned char boxCenterX[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiBoxBV)
};
static_assert(sizeof(Struct_140f2e040_kABV) == 0x10, "Struct_140f2e040_kABV layout");
}
extern "C" float DAT_14331c460;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool NiBoxBV_AreBoxesEqual(void* a, void* b);  // 140f42eb0
extern "C" char DAT_141a50e10[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
struct MemoryManager;
// Opaque_140f2d940_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2d940_arg;
namespace {
// Struct_140f2db60_box: the box bounding volume as this constructor lays it out (raw bytes, the fields are
// written at the offsets below); src: SHAPE (class not known)
struct Struct_140f2db60_box {
    unsigned char bytes[0x44];
};
static_assert(sizeof(Struct_140f2db60_box) == 0x44, "Struct_140f2db60_box layout");

template <typename T>
__forceinline void Store(Struct_140f2db60_box* box, unsigned int offset, T value) {
    memcpy(box->bytes + offset, &value, sizeof(T));
}

template <typename T>
__forceinline T Load(const float* point, unsigned int offset) {
    T value;
    memcpy(&value, (const unsigned char*)point + offset, sizeof(T));
    return value;
}

// Copies the three 4-byte components of a point into the box at offset.
__forceinline void CopyPoint(Struct_140f2db60_box* box, unsigned int offset, const float* point) {
    Store<unsigned int>(box, offset + 0x0, Load<unsigned int>(point, 0x0));
    Store<unsigned int>(box, offset + 0x4, Load<unsigned int>(point, 0x4));
    Store<unsigned int>(box, offset + 0x8, Load<unsigned int>(point, 0x8));
}
}
extern "C" char vtbl_141a50e70;
namespace {
// Struct_140f2e0b0_boxB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f2e0b0_boxB {
    unsigned char _pad_0[0x8];
    unsigned char box[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f2e0b0_boxB) == 0x10, "Struct_140f2e0b0_boxB layout");
}
extern "C" float NiSqrDistance_Compute_44340(void*, void*, void*, void*, void*);
extern "C" float NiSqrDistance_Compute_44490(const void*, void*, void*, void*, void*, void*);
struct NiBoxBV;
struct NiBoxCapsuleIntersector;
struct NiCapsuleBV;
struct NiIntersector;
// Opaque_140f2f760_scratchA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2f760_scratchA;
// Opaque_140f2f760_scratchB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f2f760_scratchB;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1417ed698;
extern "C" NiBoxCapsuleIntersector* NiBoxCapsuleIntersector_ctor(NiBoxCapsuleIntersector* scratch /* src: GUESS (low) */, const NiBoxBV* box /* src: GUESS (low) */, const NiCapsuleBV* other /* src: GUESS (low) */, float maxDist /* src: GUESS (low) */, float e /* src: GUESS (low) */, float f /* src: GUESS (low) */, int g /* src: GUESS (low) */);
extern "C" void NiIntersector_dtor(NiIntersector* handle /* src: GUESS (low) */);
extern "C" void NiIntersector_Test(NiIntersector*, void*, void*);
extern "C" unsigned int NiIntersector_GetIntersectionType(NiIntersector* scratch /* src: GUESS (low) */);
// 140f43940
namespace {
struct Rel {
    void** p;  // src: GUESS (low)
    ~Rel() { NiIntersector_dtor((NiIntersector*)p); }  // releases the scratch object on scope exit
};
}
struct NiBoxSphereIntersector;
struct NiPoint3;
struct NiSphereBV;
// Opaque_140f30ba0_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f30ba0_aux;
// Opaque_140f30ba0_direction: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f30ba0_direction;
extern "C" float NiIntersector_GetContactTime(NiIntersector* a);
extern "C" const NiPoint3* NiIntersector_GetContactPoint(NiIntersector* a);
extern "C" const NiPoint3* NiIntersector_GetContactNormal(NiIntersector* a);
extern "C" NiBoxSphereIntersector* NiBoxSphereIntersector_ctor(NiBoxSphereIntersector* a, const NiBoxBV* b, const NiSphereBV* c, float d, float e, float f, int g);
extern "C" void NiIntersector_Find(NiIntersector* a, void* b, void* c);
extern "C" float DAT_141b5c730;
namespace {
struct Guard {
    char d[104];
    ~Guard() { ((void (*)(NiIntersector* a))NiIntersector_dtor)((NiIntersector*)d); }
};
}
// Opaque_140f34510_inputA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f34510_inputA;
// Opaque_140f34510_inputB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f34510_inputB;
// 140f43970
namespace {
struct Guard_140f34510 {
    char d[0x68];
    ~Guard_140f34510() { ((void (*)(NiIntersector* a))NiIntersector_dtor)((NiIntersector*)d); }
};
}
extern "C" float DAT_1417ed6c0;
extern "C" float DAT_141829400;
extern "C" void NiPoint3_Unitize(void* p);
// 1402b6540
namespace {
__forceinline float absMaskF(float x) {
    __m128 v = _mm_set_ss(x);
    __m128 m = _mm_load_ss(&kMask_AllA);
    return _mm_cvtss_f32(_mm_and_ps(v, m));
}
}

// sub_140f2dae0  name: NiBoxBV::LoadBinary  // src: FO4_PDB (NiBoxBV::LoadBinary, vtable sim 1.00)
// sub_140f2dae0: calls nullsub sub_140f25b30, then tail-calls sub_140f43540(a1 + 8, a2).
void NiBoxBV::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f2dae0);
    NiBoundingVolume_LoadBinary();
    NiBox_LoadBinary(&this->boxCenterX, kStream);
}

// sub_140f2db20  name: NiBoxBV::SaveBinary  // src: FO4_PDB (NiBoxBV::SaveBinary, vtable sim 1.00)
// sub_140f2db20: calls sub_140f25b40((NiBoundingVolume*)a1, a2), then tail-calls sub_140f435d0(a1+8,a2).
void NiBoxBV::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f2db20);
    // Base-class update first, then forward the same context to the field at +0x08 (unk08).
    this->NiBoundingVolume::SaveBinary(kStream);
    NiBox_SaveBinary((long long)&*(uint32_t*)&this->boxCenterX, kStream);
}

// sub_140f2df20  name: NiBoxBV::Clone  // src: FO4_PDB (NiBoxBV::Clone, grow rv6 G2)
// NiBoxBV ctor: allocates 0x48 bytes, sets vtable/defaults, copies a1 fields 0x8..0x40.
char* NiBoxBV::Clone_140f2df20() {
    SKD_FN(140f2df20);
    char* volatile allocSlot;  // src: GUESS (low) (volatile copy of the allocation, kept in a stack slot)
    char* alloc;  // src: GUESS (medium) (raw memory returned by MemoryManager allocation)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    allocSlot = alloc;
    NiBoxBV* obj = (NiBoxBV*)allocSlot;  // src: GUESS (medium) (new NiBoxBV instance, sized 0x48)
    if (obj) {
        (*(void**)obj) = NiBoxBV_vftable;  // vtable store at offset 0
        obj->boxCenterX = NiPoint3_ZERO;
        *(float*)&obj->boxCenterY = g_HighProcessData_ctor_float;
        *(float*)&obj->boxCenterZ = g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&obj->boxAxis0Y = 0;
        *(unsigned long long*)&obj->boxAxis1X = 0;
        *(unsigned long long*)&obj->boxAxis1Z = 0;
        *(unsigned long long*)&obj->boxAxis2Y = 0;
        *(unsigned long long*)&obj->boxAxis0X = 0;
        *(unsigned long long*)&obj->boxAxis0Z = 0;
        *(unsigned long long*)&obj->boxAxis1Y = 0;
        *(unsigned long long*)&obj->boxAxis2X = 0;
        obj->boxAxis2Z = 0;
        *(unsigned long long*)&obj->boxExtent0 = 0;
        obj->boxExtent2 = 0;
        obj->boxCenterX = this->boxCenterX;
        obj->boxCenterY = this->boxCenterY;
        obj->boxCenterZ = this->boxCenterZ;
        obj->boxAxis0X = this->boxAxis0X;
        obj->boxAxis0Y = this->boxAxis0Y;
        obj->boxAxis0Z = this->boxAxis0Z;
        obj->boxAxis1X = this->boxAxis1X;
        obj->boxAxis1Y = this->boxAxis1Y;
        obj->boxAxis1Z = this->boxAxis1Z;
        obj->boxAxis2X = this->boxAxis2X;
        obj->boxAxis2Y = this->boxAxis2Y;
        obj->boxAxis2Z = this->boxAxis2Z;
        obj->boxExtent0 = this->boxExtent0;
        obj->boxExtent1 = this->boxExtent1;
        obj->boxExtent2 = this->boxExtent2;
    }
    return (char*)obj;  // src: GUESS (low)
}

// sub_140f2e040  name: NiBoxBV::operator==  // src: FO4_PDB (NiBoxBV::operator==, vtable sim 0.96)
// sub_140f2e040: if (a2->vt[0x18]() == 1) return sub_140f42eb0(a2+8, a1+8); return false;
bool NiBoxBV::operator==(void* kABV /* name src: FO4_PDB */) {
    SKD_FN(140f2e040);
    // slot 3 of the other volume's vtable reports its type; only box (1) is tested here
    return (*(int (**)(void*))(*(char**)kABV + 0x18))(kABV) == 1 && NiBoxBV_AreBoxesEqual(((Struct_140f2e040_kABV*)kABV)->boxCenterX, &this->boxCenterX);
}

// sub_140f2e090  name: NiBoxBV::operator!=  // src: FO4_PDB (NiBoxBV::operator!=, vtable sim 1.00)
// sub_140f2e090: calls vfunc +0x48 on the object and returns true when it yields zero.
bool NiBoxBV::operator!=(void* other /* src: GUESS (medium) */) {
    SKD_FN(140f2e090);
    return ((unsigned char (*)(void*, void*))(*(const NiBoxBV_vtbl**)this)->operator__)(this, other) == 0;
}

// sub_140f38370  name: NiBoxBV::`scalar deleting destructor'  // src: FO4_PDB (NiBoxBV::`scalar deleting destructor', vtable sim 0.73)
// NiBoundingVolume scalar deleting destructor (vftable store, conditional free of 0x48 bytes).
NiBoxBV* NiBoxBV::DeletingDtor(unsigned int flags) {
    SKD_FN(140f38370);
    (*(const NiBoxBV_vtbl**)this) = (const NiBoxBV_vtbl*)NiBoundingVolume_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140f383a0  name: NiBoxBV::Create  // src: FO4_PDB (NiBoxBV::Create, vtable sim 0.95)
// sub_140f383a0: allocate 0x48-byte NiBoxBV, init vtable and fields; returns NULL on alloc failure.
NiBoxBV* NiBoxBV::Create_140f383a0() {
    SKD_FN(140f383a0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiBoxBV* box = (NiBoxBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (high) (NiBoxBV instance, 0x48 bytes)
    if (!box)
        return 0;
    *(void**)box = NiBoxBV_vftable;  // vtable slot at offset 0
    box->boxCenterX = NiPoint3_ZERO;
    *(float*)&box->boxCenterY = g_HighProcessData_ctor_float;
    *(float*)&box->boxCenterZ = g_HighProcessData_ctor_float_2;
    *(u64*)&box->boxAxis0Y = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    *(u64*)&box->boxAxis1X = 0;
    *(u64*)&box->boxAxis1Z = 0;
    *(u64*)&box->boxAxis2Y = 0;
    *(u64*)&box->boxAxis0X = 0;
    *(u64*)&box->boxAxis0Z = 0;
    *(u64*)&box->boxAxis1Y = 0;
    *(u64*)&box->boxAxis2X = 0;
    box->boxAxis2Z = 0;
    *(u64*)&box->boxExtent0 = 0;
    box->boxExtent2 = 0;
    // Overwrite the initial zeros with the default float values.
    box->boxCenterX = NiPoint3_ZERO;
    *(float*)&box->boxCenterY = g_HighProcessData_ctor_float;
    *(float*)&box->boxCenterZ = g_HighProcessData_ctor_float_2;
    *(float*)&box->boxExtent0 = g_Explosion_TestExplosionUnderWater_float;
    *(float*)&box->boxExtent1 = g_Explosion_TestExplosionUnderWater_float_2;
    *(float*)&box->boxExtent2 = g_Explosion_TestExplosionUnderWater_float_3;
    *(float*)&box->boxAxis0X = g_BSCubeMapCamera_SetFace_float;
    *(float*)&box->boxAxis0Y = g_BSCubeMapCamera_SetFace_float_2;
    *(float*)&box->boxAxis0Z = g_BSCubeMapCamera_SetFace_float_3;
    *(float*)&box->boxAxis1X = NiPoint3_UNIT_Y;
    *(float*)&box->boxAxis1Y = g_BSCubeMapCamera_SetFace_float_4;
    *(float*)&box->boxAxis1Z = g_BSCubeMapCamera_SetFace_float_5;
    *(float*)&box->boxAxis2X = g_BSCubeMapCamera_SetFace_float_6;
    *(float*)&box->boxAxis2Y = g_BSCubeMapCamera_SetFace_float_7;
    *(float*)&box->boxAxis2Z = g_BSCubeMapCamera_SetFace_float_8;
    return box;  // src: GUESS (low)
}

// sub_140f2d940  name: NiBoxBV::CreateFromStream  // src: FO4_PDB (NiBoxBV::CreateFromStream, Diaphora partial match (Same rare KOKA hash, ratio 0.826), agrees with candidate rank 1)
// sub_140f2d940: allocate+init NiBoxBV (0x48 bytes), call vfunc[0](obj, a1), return obj
// static
NiBoxBV* NiBoxBV::CreateFromStream(void* arg__p) {
    SKD_FN(140f2d940);
    Opaque_140f2d940_arg* arg /* src: GUESS (low) */ = (Opaque_140f2d940_arg*)arg__p;
    // One-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoxBV* box = (NiBoxBV*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    NiBoxBV* bv = box;  // src: GUESS (medium)
    if (box) {
        *(void**)box = NiBoxBV_vftable;
        box->boxCenterX = NiPoint3_ZERO;
        *(float*)&box->boxCenterY = g_HighProcessData_ctor_float;
        *(float*)&box->boxCenterZ = g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&box->boxAxis0Y = 0;
        *(unsigned long long*)&box->boxAxis1X = 0;
        *(unsigned long long*)&box->boxAxis1Z = 0;
        *(unsigned long long*)&box->boxAxis2Y = 0;
        *(unsigned long long*)&box->boxAxis0X = 0;
        *(unsigned long long*)&box->boxAxis0Z = 0;
        *(unsigned long long*)&box->boxAxis1Y = 0;
        *(unsigned long long*)&box->boxAxis2X = 0;
        box->boxAxis2Z = 0;
        *(unsigned long long*)&box->boxExtent0 = 0;
        box->boxExtent2 = 0;
        box->boxCenterX = NiPoint3_ZERO;
        *(float*)&box->boxCenterY = g_HighProcessData_ctor_float;
        *(float*)&box->boxCenterZ = g_HighProcessData_ctor_float_2;
        *(float*)&box->boxExtent0 = g_Explosion_TestExplosionUnderWater_float;
        *(float*)&box->boxExtent1 = g_Explosion_TestExplosionUnderWater_float_2;
        *(float*)&box->boxExtent2 = g_Explosion_TestExplosionUnderWater_float_3;
        *(float*)&box->boxAxis0X = g_BSCubeMapCamera_SetFace_float;
        *(float*)&box->boxAxis0Y = g_BSCubeMapCamera_SetFace_float_2;
        *(float*)&box->boxAxis0Z = g_BSCubeMapCamera_SetFace_float_3;
        *(float*)&box->boxAxis1X = NiPoint3_UNIT_Y;
        *(float*)&box->boxAxis1Y = g_BSCubeMapCamera_SetFace_float_4;
        *(float*)&box->boxAxis1Z = g_BSCubeMapCamera_SetFace_float_5;
        *(float*)&box->boxAxis2X = g_BSCubeMapCamera_SetFace_float_6;
        *(float*)&box->boxAxis2Y = g_BSCubeMapCamera_SetFace_float_7;
        *(float*)&box->boxAxis2Z = g_BSCubeMapCamera_SetFace_float_8;
    } else {
        bv = 0;
    }
    // vfunc[0] of the box's vtable, called with arg
    (*(void (**)(void*, void*))(*(char**)bv))(bv, arg);
    return bv;  // src: GUESS (low)
}

// sub_140f2db60  name: NiBoxBV::NiBoxBV  // src: FO4_PDB (??0NiBoxBV@@QEAA@AEBVNiPoint3@@0000@Z in matching code, ; the constructor from five NiPoint3 values)
// sub_140f2db60: constructs a box bounding volume. It sets the NiBoxBV vtable, takes the default point into the
// first slot, zeroes the rest, then copies the five input points into their slots and returns the object.
void* NiBoxBV::Construct_140f2db60(const float* pointA /* src: GUESS (high) */, const float* pointB /* src: GUESS (high) */, const float* pointC /* src: GUESS (high) */, const float* pointD /* src: GUESS (high) */, const float* pointE /* src: GUESS (high) */) {
    SKD_FN(140f2db60);
    void* obj /* src: GUESS (high) */ = (void*)this;
    Struct_140f2db60_box* box = (Struct_140f2db60_box*)obj;

    Store<void*>(box, 0x00, &vtbl_141a50e70);
    Store<float>(box, 0x08, NiPoint3_ZERO);
    Store<float>(box, 0x0C, g_HighProcessData_ctor_float);
    Store<float>(box, 0x10, g_HighProcessData_ctor_float_2);
    Store<unsigned long long>(box, 0x18, 0);
    Store<unsigned long long>(box, 0x20, 0);
    Store<unsigned long long>(box, 0x28, 0);
    Store<unsigned long long>(box, 0x30, 0);
    Store<unsigned long long>(box, 0x14, 0);
    Store<unsigned long long>(box, 0x1C, 0);
    Store<unsigned long long>(box, 0x24, 0);
    Store<unsigned long long>(box, 0x2C, 0);
    Store<unsigned int>(box, 0x34, 0);
    Store<unsigned long long>(box, 0x38, 0);
    Store<unsigned int>(box, 0x40, 0);

    CopyPoint(box, 0x08, pointB);
    CopyPoint(box, 0x38, pointA);
    CopyPoint(box, 0x14, pointC);
    CopyPoint(box, 0x20, pointD);
    CopyPoint(box, 0x2C, pointE);
    return obj;
}

// sub_140f2e0b0  name: NiBoxBV::BoxSphereTestIntersect  // src: FO4_PDB (NiBoxBV::BoxSphereTestIntersect, tufill sim 0.82)
// sub_140f2e0b0: separating-axis test between two oriented boxes with a scaled-ray helper fallback; returns bool.
// static
bool NiBoxBV::BoxSphereTestIntersect(float rayScale /* src: GUESS (low) */, float* boxA /* src: GUESS (medium) */, float* segStart /* src: GUESS (medium) */, float* boxB /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */) {
    SKD_FN(140f2e0b0);
    float boxBCenterX = boxB[2];  // src: GUESS (medium)
    float boxBCenterY = boxB[3];  // src: GUESS (medium)
    float diffX = boxBCenterX - boxA[2];  // src: GUESS (medium)
    float diffY = boxBCenterY - boxA[3];  // src: GUESS (medium)
    float boxBCenterZ = boxB[4];  // src: GUESS (medium)
    float diffZ = boxBCenterZ - boxA[4];  // src: GUESS (medium)
    // Separating-axis test against the three axes of boxA.
    if (fabsf((diffY * boxA[6] + diffX * boxA[5]) + diffZ * boxA[7]) <= boxA[0xE] && fabsf((diffY * boxA[9] + diffX * boxA[8]) + diffZ * boxA[0xA]) <= boxA[0xF] && fabsf((diffY * boxA[0xC] + diffX * boxA[0xB]) + diffZ * boxA[0xD]) <= boxA[0x10]) {
        return true;
    }
    float segDirX = *segEnd - *segStart;  // src: GUESS (medium)
    float segDirY = segEnd[1] - segStart[1];  // src: GUESS (medium)
    float segDirZ = segEnd[2] - segStart[2];  // src: GUESS (medium)
    float outA, outB;  // src: GUESS (low)
    float kSeg[6] /* name src: FO4_PDB */;  // name was: projRay (GUESS low)
    float outVecA[4];  // src: GUESS (low)
    float outVecB[4];  // src: GUESS (low)
    if (segDirX == NiPoint3_ZERO && segDirY == g_HighProcessData_ctor_float && segDirZ == g_HighProcessData_ctor_float_2) {
        // Degenerate (axis-aligned) segment: NiCollision::PointToBoxDistanceSq path.
        NiSqrDistance_Compute_44340(((Struct_140f2e0b0_boxB*)boxB)->box, ((Struct_140f2e0b0_boxB*)boxA)->box, &outA, &outVecB, &outVecA);
    } else {
        kSeg[3] = segDirX * rayScale;
        kSeg[4] = segDirY * rayScale;
        kSeg[5] = segDirZ * rayScale;
        kSeg[0] = boxBCenterX;
        kSeg[1] = boxBCenterY;
        kSeg[2] = boxBCenterZ;
        segDirZ = NiSqrDistance_Compute_44490(kSeg, ((Struct_140f2e0b0_boxB*)boxA)->box, &outB, &outA, &outVecB, &outVecA);  // src: GUESS (low)
    }
    return (boxB[5] * boxB[5]) >= segDirZ;
}

// sub_140f2f760  name: NiBoxBV::BoxCapsuleTestIntersect  // src: FO4_PDB (NiBoxBV::BoxCapsuleTestIntersect, tufill sim 0.76)
// sub_140f2f760: OBB/plane overlap test for a float box; falls back to a scratch-object query when the fast test fails.
// static
char NiBoxBV::BoxCapsuleTestIntersect(float maxDist /* src: GUESS (low) */, float* box /* src: GUESS (medium) */, void* scratchA__p, float* other /* src: GUESS (medium) */, void* scratchB__p) {
    SKD_FN(140f2f760);
    Opaque_140f2f760_scratchA* scratchA /* src: GUESS (low) */ = (Opaque_140f2f760_scratchA*)scratchA__p;
    Opaque_140f2f760_scratchB* scratchB /* src: GUESS (low) */ = (Opaque_140f2f760_scratchB*)scratchB__p;
    float dx = other[2] - box[2];  // src: GUESS (medium)
    float dy = other[3] - box[3];  // src: GUESS (medium)
    float dz = other[4] - box[4];  // src: GUESS (medium)
    // Fast path: three axis projections of the offset against the box half-extents.
    if (fabsf((float)((float)(dy * box[6]) + (float)(dx * box[5])) + (float)(dz * box[7])) <= box[0xE] && fabsf((float)((float)(dy * box[9]) + (float)(dx * box[8])) + (float)(dz * box[0xA])) <= box[0xF] && fabsf((float)((float)(dy * box[0xC]) + (float)(dx * box[0xB])) + (float)(dz * box[0xD])) <= box[0x10]) {
        return 1;
    }
    char kIntersector[96] /* name src: FO4_PDB */;  // scratch object for the slow query (name was: scratch (GUESS low))
    NiBoxCapsuleIntersector_ctor((NiBoxCapsuleIntersector*)kIntersector, (const NiBoxBV*)box, (const NiCapsuleBV*)other, maxDist, kFloat_0p001, kFloat_0p0001, 0x20);  // src: GUESS (low)
    bool result;  // src: GUESS (low)
    {
        Rel g{(void**)kIntersector};  // src: GUESS (low)
        ((void (*)(void*, void*, void*))NiIntersector_Test)(kIntersector, scratchA, scratchB);
        result = NiIntersector_GetIntersectionType((NiIntersector*)kIntersector) == 3 || NiIntersector_GetIntersectionType((NiIntersector*)kIntersector) == 2;  // src: GUESS (low)
    }
    return result;
}

// sub_140f30ba0  name: NiBoxBV::BoxSphereFindIntersect  // src: FO4_PDB (NiBoxBV::BoxSphereFindIntersect, tufill sim 0.73)
// sub_140f30ba0: builds a 104-byte helper object, extracts a vec3 (+ optional negated copy) and a 3-int record; returns success flag.
// static
char NiBoxBV::BoxSphereFindIntersect(float radius /* src: GUESS (low) */, NiBoxBV* origin /* src: GUESS (low) */, void* direction__p, NiSphereBV* extra /* src: GUESS (low) */, void* aux__p, float* outScalar /* src: GUESS (medium) */, unsigned int* outRecord /* src: GUESS (medium) */, char wantNormal /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */, float* outNegVec /* src: GUESS (medium) */) {
    SKD_FN(140f30ba0);
    Opaque_140f30ba0_direction* direction /* src: GUESS (low) */ = (Opaque_140f30ba0_direction*)direction__p;
    Opaque_140f30ba0_aux* aux /* src: GUESS (low) */ = (Opaque_140f30ba0_aux*)aux__p;
    char succeeded;  // src: GUESS (medium)
    Guard castObj;  // src: GUESS (medium)
    // sub_140f439b0 is NiBoxSphereIntersector's constructor (known name)
    NiBoxSphereIntersector_ctor((NiBoxSphereIntersector*)castObj.d, origin, extra, radius, kFloat_0p001, kFloat_0p0001, 0x20);
    // sub_140f43710 is NiIntersector::Find (known name)
    NiIntersector_Find((NiIntersector*)castObj.d, direction, aux);
    *outScalar = NiIntersector_GetContactTime((NiIntersector*)castObj.d);
    if (((unsigned int (*)(NiIntersector* a))NiIntersector_GetIntersectionType)((NiIntersector*)castObj.d) == 3 || ((unsigned int (*)(NiIntersector* a))NiIntersector_GetIntersectionType)((NiIntersector*)castObj.d) == 2) {
        unsigned int* src = (unsigned int*)NiIntersector_GetContactPoint((NiIntersector*)castObj.d);  // src: GUESS (low) [retyped src -> unsigned int*: GUESS (confidence: low), read off the code]
        unsigned int* record = src;  // src: GUESS (medium)
        *outRecord = record[0];
        outRecord[1] = record[1];
        outRecord[2] = record[2];
        if (wantNormal) {
            float* vec = (float*)NiIntersector_GetContactNormal((NiIntersector*)castObj.d);  // src: GUESS (medium)
            float x = vec[0];  // src: GUESS (medium)
            *outVec = vec[0];
            float y = vec[1];  // src: GUESS (medium)
            outVec[1] = y;
            float z = vec[2];  // src: GUESS (medium)
            outVec[2] = z;
            *outNegVec = -x;
            outNegVec[1] = -y;
            outNegVec[2] = -z;
        }
        succeeded = 1;
    } else {
        succeeded = 0;
    }
    return succeeded;  // src: GUESS (low)
}

// sub_140f34510  name: NiBoxBV::BoxCapsuleFindIntersect  // src: FO4_PDB (NiBoxBV::BoxCapsuleFindIntersect, tufill sim 0.73)
// sub_140f34510: init a 0x68-byte helper object, extract vec3 outputs (negated copy when a8), release helper.
// static
unsigned char NiBoxBV::BoxCapsuleFindIntersect(float rayLength /* src: GUESS (low) */, NiBoxBV* ctxA /* src: GUESS (low) */, void* inputA__p, NiCapsuleBV* ctxB /* src: GUESS (low) */, void* inputB__p, float* outScalar /* src: GUESS (medium) */, unsigned* outWords /* src: GUESS (medium) */, unsigned char negate /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */, float* outVecNeg /* src: GUESS (medium) */) {
    SKD_FN(140f34510);
    Opaque_140f34510_inputA* inputA /* src: GUESS (low) */ = (Opaque_140f34510_inputA*)inputA__p;
    Opaque_140f34510_inputB* inputB /* src: GUESS (low) */ = (Opaque_140f34510_inputB*)inputB__p;
    Guard_140f34510 helper;  // src: GUESS (medium)
    ((NiBoxCapsuleIntersector * (*)(NiBoxCapsuleIntersector * p, const NiBoxBV* a2, const NiCapsuleBV* a4, float f3, float f4, float f5, int f6)) NiBoxCapsuleIntersector_ctor)((NiBoxCapsuleIntersector*)helper.d, ctxA, ctxB, rayLength, kFloat_0p001, kFloat_0p0001, 0x20);
    NiIntersector_Find((NiIntersector*)helper.d, inputA, inputB);
    *outScalar = NiIntersector_GetContactTime((NiIntersector*)helper.d);
    unsigned char result;  // src: GUESS (high)
    if (((unsigned int (*)(NiIntersector* a))NiIntersector_GetIntersectionType)((NiIntersector*)helper.d) == 3 || ((unsigned int (*)(NiIntersector* a))NiIntersector_GetIntersectionType)((NiIntersector*)helper.d) == 2) {
        unsigned* words = (unsigned*)NiIntersector_GetContactPoint((NiIntersector*)helper.d);  // src: GUESS (medium)
        outWords[0] = words[0];
        outWords[1] = words[1];
        outWords[2] = words[2];
        if (negate) {
            float* floats = (float*)NiIntersector_GetContactNormal((NiIntersector*)helper.d);  // src: GUESS (medium)
            float vx = floats[0];  // src: GUESS (medium)
            *outVec = vx;
            float vy = floats[1];  // src: GUESS (medium)
            outVec[1] = vy;
            float vz = floats[2];  // src: GUESS (medium)
            outVec[2] = vz;
            *outVecNeg = -vx;
            outVecNeg[1] = -vy;
            outVecNeg[2] = -vz;
        }
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

// sub_140f37bb0  name: NiBoxBV::GetNormal  // src: FO4_PDB (NiBoxBV::GetNormal, callgraph sim 0.89)
// sub_140f37bb0: builds a 3-float basis/offset vector at a2 from six float-indexed components and conditionally adds or subtracts a1 terms per axis; calls sub_1402b6540 if fewer than one axis applied.
float* NiBoxBV::GetNormal(float* offset /* src: GUESS (medium) */, int sign0 /* src: GUESS (low) */, int sign1 /* src: GUESS (low) */, int sign2 /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */) {
    SKD_FN(140f37bb0);
    float* axes /* src: GUESS (low) */ = (float*)this;
    int axisCount;  // src: GUESS (medium)
    bool dirIsBase;  // src: GUESS (medium)
    float newZ0;  // src: GUESS (low)
    float savedY0;  // src: GUESS (low)
    float savedZ0;  // src: GUESS (low)
    float newZ1;  // src: GUESS (low)
    float savedY1;  // src: GUESS (low)
    float savedZ1;  // src: GUESS (low)
    float newZ2;  // src: GUESS (low)
    float savedY2;  // src: GUESS (low)
    float savedZ2;  // src: GUESS (low)

    axisCount = 0;
    offset[0] = NiPoint3_ZERO;
    offset[1] = g_HighProcessData_ctor_float;
    offset[2] = g_HighProcessData_ctor_float_2;
    if (dir[0] == NiPoint3_ZERO && dir[1] == g_HighProcessData_ctor_float && dir[2] == g_HighProcessData_ctor_float_2) {
        dirIsBase = true;
    } else {
        dirIsBase = false;
        // Axis 0 only applies when its projection onto dir is non-negligible.
        if (absMaskF((axes[6] * dir[1] + dir[0] * axes[5]) + axes[7] * dir[2]) <= kFloat_1p192093em7)
            goto L12;
    }
    // sign == 1 adds the axis vector to the corner, sign == -1 subtracts it.
    if (sign0 == 1) {
        offset[0] = axes[5] + offset[0];
        offset[1] = axes[6] + offset[1];
        newZ0 = axes[7] + offset[2];
    } else {
        if (sign0 != -1)
            goto L11;
        savedY0 = offset[1];
        offset[0] = offset[0] - axes[5];
        savedZ0 = offset[2];
        offset[1] = savedY0 - axes[6];
        newZ0 = savedZ0 - axes[7];
    }
    offset[2] = newZ0;
    axisCount = 1;
L11:
    if (dirIsBase)
        goto L13;
L12:
    if (absMaskF((axes[9] * dir[1] + dir[0] * axes[8]) + axes[10] * dir[2]) > kFloat_1p192093em7) {
    L13:
        if (sign1 == 1) {
            offset[0] = offset[0] + axes[8];
            offset[1] = axes[9] + offset[1];
            newZ1 = axes[10] + offset[2];
        } else {
            if (sign1 != -1)
                goto L18;
            savedY1 = offset[1];
            offset[0] = offset[0] - axes[8];
            savedZ1 = offset[2];
            offset[1] = savedY1 - axes[9];
            newZ1 = savedZ1 - axes[10];
        }
        offset[2] = newZ1;
        ++axisCount;
    L18:
        if (dirIsBase)
            goto L20;
    }
    if (absMaskF((axes[12] * dir[1] + axes[11] * dir[0]) + axes[13] * dir[2]) <= kFloat_1p192093em7)
        goto L25;
L20:
    if (sign2 == 1) {
        offset[0] = offset[0] + axes[11];
        offset[1] = axes[12] + offset[1];
        newZ2 = axes[13] + offset[2];
    } else {
        if (sign2 != -1)
            goto L25;
        savedY2 = offset[1];
        offset[0] = offset[0] - axes[11];
        savedZ2 = offset[2];
        offset[1] = savedY2 - axes[12];
        newZ2 = savedZ2 - axes[13];
    }
    offset[2] = newZ2;
    ++axisCount;
L25:
    if (axisCount != 1)
        NiPoint3_Unitize(offset);  // src: GUESS (low)
    return offset;  // src: GUESS (low)
}

// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include <xmmintrin.h>
#include <stdint.h>
#include <math.h>
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/Struct_14086d1b0.h"
#include <new>
#include "types/NiPoint3.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/Character.h"
#include "types/CombatUtilities.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/BGSEncounterZone.h"
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/AIProcess.h"
#include "types/CombatController.h"
#include <string.h>
#include "global_names.h"  // global names
#include "types/Struct_AIProcess_equippedForms_data_el.h"
#include <windows.h>

namespace {
// Struct_14086b020_weapon_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086b020_weapon_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_14086a000_meshData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086a000_meshData_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14086b020_weapon_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086b020_weapon_el {
    char* spell;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}
struct Actor;
extern "C" unsigned int* Actor_CalculateLOSLocation(Actor*, void*, int);  // 1406a30c0
struct TESObjectREFR;
extern "C" float* CombatUtilities_GetTargetAttackLocation(void*, TESObjectREFR*, int);  // 140866d90
extern "C" void* CombatUtilities_GetProjectedPointForTarget_672d0(void*, const void*, const void*, const void*, float, float, char);  // 1408672d0
extern "C" float* CombatUtilities_GetAngleToProjectedPoint(void*, const void*, const void*);  // 140867050
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" float asinf_a9900(float);  // 1415a9900
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void*);  // 140edbe70
// 140edbe70
namespace {
__forceinline float wrapPi(float a /* src: GUESS (medium) angle in radians */) {
    if (a > -3.1415927f) {
        if (a > 3.1415927f) a += -6.2831855f;
    } else {
        a += 6.2831855f;
    }
    return a;
}
}
extern "C" int DAT_1420a63c8;
extern "C" float CombatUtilities_FindAngleOfProjectile_67700(float p1, float p2, float p3, float p4, char p5);  // 140867700
extern "C" float crt_cosf(float angle);  // 1415a98e8
extern "C" float crt_tanf(float angle);  // 1415a9942
// 1415a9942
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

__forceinline float fast_sqrt(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}
}
extern "C" float Projectile_GetSpeed(void*);  // 1407fbfa0
extern "C" float DAT_143254bc0;
namespace {
struct Obj {
    char pad[0x80];
    unsigned int lo : 17;
    unsigned int noScale : 1;
    unsigned int hi : 14;
    float scale;
};
}
namespace {
// Struct_140867c20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140867c20_a1 {
    unsigned char _pad_0[0x80];
    unsigned char flags;  // 80  src: GUESS (medium)
    unsigned char _pad_81[0x3];
    float decel;                        // 84  src: GUESS (low)
    float launchSpeed;                        // 88  src: GUESS (low)
    float maxRange;                        // 8C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140867c20_a1) == 0x90, "Struct_140867c20_a1 layout");
}
struct TESObjectCELL;
// Opaque_140868f20_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140868f20_actor;
// Opaque_140868f20_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140868f20_result;
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* actor /* src: GUESS (low) */);  // 1402e4ac0
extern "C" unsigned char BGSWorldLocation_IsLocationLoaded(TESObjectCELL* value /* src: GUESS (low) */);  // 1402a0e90
struct NiPoint3;
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" bool CombatNavmeshSearchT_ResolveMoveAlongSurface(void* a1, NiPoint3* a2, void* out, void* a4);  // 14086d1b0
// 14086d1b0
namespace {
struct Buf {
    char d[64];
    __forceinline Buf() { BSPathingLocation_ctor_b65c0(d); }
    __forceinline ~Buf() { BSPathingLocation_dtor_b6ab0(d); }
};
}
namespace {
// Struct_14086a000_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086a000_ptr {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_14086a000_ptr) == 0x30, "Struct_14086a000_ptr layout");
}
struct Pathing;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ed6a8;
namespace {
struct Self;
struct T {
    unsigned int d[12];
};

}
extern "C" void* BSPathingLocation_ctor_b6600(void*, const void*);  // 1411b6600
// 1411b65c0
namespace {
struct PathObj {
    unsigned int d[12];
    __forceinline PathObj() {
        BSPathingLocation_ctor_b65c0(this);
    }
    __forceinline PathObj(const PathObj& rhs) {
        BSPathingLocation_ctor_b6600(this, &rhs);
    }
    __forceinline ~PathObj() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct NavInfo {
    Struct_14086a000_ptr* ptr;
    uint16_t idx;
    uint16_t pad1;
    uint32_t pad2;
    uint64_t zero1;
    uint32_t zero2;
};
}
extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, char* d);  // 1404d7410
extern "C" float Actor_GetCachedScaledBoundExtent(void* a);  // 1406859f0
extern "C" float CombatNavmeshSearchT_SquaredDistance2D(char* rec, void* query_ctx, float* result_pt);  // 14086ba70
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
// 1411b70b0
namespace {
// the location the call returns is a temporary: released after the copy (retail +0xda / +0xea); it was not, which
// lost a navmesh reference per call
struct TmpPath {
    T t;
    __forceinline ~TmpPath() { BSPathingLocation_dtor_b6ab0(&t); }
};

__forceinline PathObj GetPath1(Self* self, char* key) {
    TmpPath tmp;
    Pathing_MakePathingLocation_d71a0(self, &tmp.t, key);
    return *(PathObj*)&tmp.t;
}

__forceinline PathObj GetPath2(void* self, void* pos, char* ref) {
    TmpPath tmp;
    Pathing_MakePathingLocation_d7410(self, &tmp.t, pos, ref);
    return *(PathObj*)&tmp.t;
}

__forceinline bool IsValidPath(PathObj& p) {
    BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&p);
    return ((bool(__fastcall*)(void*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(&p);
}
}
extern "C" float BGSWorldLocation_GetDistanceSquared(const void*, const void*);  // 1402a0ef0
// Opaque_14086a770_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086a770_other;
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" char* DAT_1431a5728;
// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;
extern "C" void CombatUtilities_CalculateItemRanges(Actor* self, void* form, float* outFloor, float* outClamp, void* extraForm);  // 14086aca0
struct MagicItem;
struct MagicItemTraversalFunctor;
struct TESAmmo;
struct TESObjectWEAP;
struct TESShout;
namespace {
// Struct_14086b020_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086b020_ref {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14086b020_ref) == 0xC0, "Struct_14086b020_ref layout");
}
namespace {
// Struct_14086b020_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086b020_target {
    unsigned char _pad_0[0x90];
    char* enchantment;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086b020_target) == 0x98, "Struct_14086b020_target layout");
}
extern "C" int TESShout_GetHighestVariation(TESShout* p);  // 140387e20
extern "C" void MagicItem_Traverse(MagicItem* self, MagicItemTraversalFunctor* param_2);  // 140151d10
extern "C" float CombatFormulas_CalcWeaponDamagePerSecond(void* self, TESObjectWEAP* obj, TESAmmo* p3);  // 14041ec50
extern "C" char DAT_1419430f8[];
typedef float (*Fn3)(char*, char*, char*);
namespace {
struct HDF {
    void* vt;
    long long f;
    char* self;
    long long z;
    ~HDF() {}
};
}
struct AIProcess;
struct TESForm;
// Opaque_14086b3d0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086b3d0_form;
extern "C" float sub_1406874a0(void* a);
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(AIProcess* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(AIProcess* a);  // 1406eb4b0
extern "C" float CombatUtilities_GetAttackerTargetExtents(TESObjectREFR* p1, Actor* p2);  // 1408669a0
extern "C" bool CombatUtilities_IsOffensiveItem(TESForm* a);  // 14086b1b0
extern "C" float DAT_1420a15e8;
extern "C" float acosf_a98fa(float);  // 1415a98fa
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5be64;
namespace {
__forceinline float SqrtSs(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}
// 140867050
namespace {
__forceinline float absf_bits(float x) {
    unsigned u = *(unsigned*)&x & 0x7fffffffu;
    return *(float*)&u;
}
}
struct BSNavmesh;
namespace {
// Struct_140869400_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140869400_unk10 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140869400_unk10) == 0x30, "Struct_140869400_unk10 layout");
}
namespace {
// Struct_140869400_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140869400_self {
    float locationX;                        // 00  src: GUESS (medium)
    float locationY;                        // 04  src: GUESS (medium)
    float locationZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140869400_unk10* navMesh;  // 10  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_18[0x10];
    unsigned short flags;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140869400_self) == 0x30, "Struct_140869400_self layout");
}
// 1411b6ab0
namespace {
struct Rec;
struct Guard56 {
    char d[56];
    ~Guard56() { BSPathingLocation_dtor_b6ab0(this); }
};
// 0x28 navmesh hit {mesh v11; u16 poly v12 @8; u32 edge @0x10; point @0x18 (v13 xy, v14 z)}: sub_14086c310 writes it
struct Out {
    long long v11;
    unsigned short v12;
    unsigned short pad0a;
    int pad0c;
    int edge;
    int pad14;
    long long v13;
    int v14;
    int pad24;
};
static_assert(sizeof(Out) == 0x28, "retail layout");
}
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);  // 1411e3a50
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" char* BSPathingLocation_ctor_b6900(void* self, void* a, void* b, unsigned short c);  // 1411b6900
extern "C" bool NavmeshStraightLineRayCast(void* p, void* a, void* b, void* out);  // 14086c310
// sub_14086b1b0: classify byte at +0x1a and test a level/count field (returns bool).
namespace {
// Struct_14086b1b0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086b1b0_self_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}
namespace {
// Struct_14086b1b0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086b1b0_self_el {
    char* spell;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}
namespace {
// Struct_14086b1b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086b1b0_self {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x55];
    int hostileCount;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x1C];
    char* enchantment;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x105];
    unsigned char animationType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_14086b1b0_self) == 0x1A0, "Struct_14086b1b0_self layout");
}
namespace {
// Struct_14086b1b0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086b1b0_child {
    unsigned char _pad_0[0x70];
    int hostileCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086b1b0_child) == 0x74, "Struct_14086b1b0_child layout");
}

// sub_1405691d0  name: CombatUtilities::GetCapsuleSupportPoint  // src: GUESS (confidence: medium) (computes the point of a capsule that is farthest in a direction)
// sub_1405691d0: out = support-style point along a normalised direction. Normalises *dir (zero if
// shorter than 1e-6); picks base = support[1..3] (+ support[4..6] when the direction faces that axis), then
// out = base + n * support[8].
// static
float* CombatUtilities::GetCapsuleSupportPoint(float* out /* src: GUESS (high) */, float* support /* src: GUESS (medium) */, float* dir /* src: GUESS (high) */) {
    SKD_FN(1405691d0);
    float x = dir[0];  // src: GUESS (medium)
    float y = dir[1];  // src: GUESS (medium)
    float z = dir[2];  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((y * y + x * x) + z * z)));  // src: GUESS (medium)
    float nx, ny, nz;  // src: GUESS (medium)
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (high)
        nx = inv * x;
        ny = inv * y;
        nz = inv * z;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }
    float ax = support[4], ay = support[5], az = support[6];  // src: GUESS (medium)
    float bx, by, bz;  // src: GUESS (medium)
    if (((ax * nx) + (ay * ny)) + (az * nz) > 0.0f) {
        by = ay + support[2];
        bz = az + support[3];
        bx = ax + support[1];
    } else {
        by = support[2];
        bz = support[3];
        bx = support[1];
    }
    float w = support[8];  // src: GUESS (medium)
    out[0] = (nx * w) + bx;
    out[1] = (ny * w) + by;
    out[2] = (nz * w) + bz;
    return out;
}

// sub_140866d90  name: CombatUtilities::GetTargetAttackLocation  // src: FO4_PDB (?GetTargetAttackLocation@CombatUtilities@@SA?AVNiPoint3@@PEAVTESObjectREFR@@W4ACTOR_LOS_LOCATION@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140866d90 -- out = world position of obj: for type 0x3e use sub_1406a30c0(obj,buf,mode?mode:3),
// otherwise average of the vtable +0x398/+0x3a0 vec3s plus obj's offset at +0x54.
// static
float* CombatUtilities::GetTargetAttackLocation(float* out /* src: GUESS (high) (written as the result vec3) */, TESObjectREFR* obj /* src: GUESS (high) (formType and vtbl accessed) */, int mode /* src: GUESS (medium) (0 selects default mode 3) */) {
    SKD_FN(140866d90);
    float boundMin[3];  // src: GUESS (medium) (filled by GetBoundMin vtbl call)
    float boundMax[3];  // src: GUESS (medium) (filled by GetBoundMax vtbl call)
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    TESObjectREFR* target = 0;  // src: GUESS (medium) (set only for formType 0x3e)
    if (obj->formType == 0x3e) target = obj;
    float x, y, z;  // src: GUESS (medium) (world position components accumulated before writing to out)
    if (target == 0) {
        float* minPt = obj->GetBoundMin(boundMin);  // src: GUESS (medium) (returned bound min vec3)
        float* maxPt = (float*)obj->GetBoundMax(boundMax);  // src: GUESS (medium) (returned bound max vec3)
        z = (minPt[2] + maxPt[2]) * 0.5f + obj->data.location.z;
        y = (minPt[1] + maxPt[1]) * 0.5f + obj->data.location.y;
        x = (minPt[0] + maxPt[0]) * 0.5f + obj->data.location.x;
    } else {
        int effectiveMode = 3;  // src: GUESS (high) (default mode 3 when caller passes 0)
        if (mode != 0) effectiveMode = mode;
        float* pos = (float*)Actor_CalculateLOSLocation((Actor*)target, boundMin, effectiveMode);  // src: GUESS (medium) (world pos from CalculateLOSLocation)
        z = pos[2];
        y = pos[1];
        x = pos[0];
    }
    out[0] = x;
    out[1] = y;
    out[2] = z;
    return out;
}

// sub_140866ea0  name: CombatUtilities::GetAngleToProjectedTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140866ea0 -- transform helper: fetch obj's frame (vfunc 0x430) and a basis from sub_140866d90, combine with v via sub_1408672d0, then finish with sub_140867050.
// static
float* CombatUtilities::GetAngleToProjectedTarget(float* out /* src: GUESS (medium) */, float* targetPos /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, float scaleX /* src: GUESS (low) */, float scaleY /* src: GUESS (low) */, int boneIndex /* src: GUESS (low) */) {
    SKD_FN(140866ea0);
    if (obj == 0) {
        out[0] = NiPoint3_ZERO;
        out[1] = g_HighProcessData_ctor_float;
        out[2] = g_HighProcessData_ctor_float_2;
    } else {
        float frameOrigin[3], scratchA[3], originCopy[3], axes[3], combined[3];  // src: GUESS (low)
        frameOrigin[0] = 0;
        frameOrigin[1] = 0;
        frameOrigin[2] = 0;
        obj->GetLinearVelocity((void*)frameOrigin);
        // sub_140866d90 = GetObjectWorldPosition
        CombatUtilities_GetTargetAttackLocation(scratchA, obj, boneIndex);
        float vx = targetPos[0], vy = targetPos[1], vz = targetPos[2];  // src: GUESS (low)
        originCopy[0] = frameOrigin[0];
        originCopy[1] = frameOrigin[1];
        originCopy[2] = frameOrigin[2];
        axes[0] = scratchA[0];
        axes[1] = scratchA[1];
        axes[2] = scratchA[2];
        scratchA[0] = vx;
        scratchA[1] = vy;
        scratchA[2] = vz;
        CombatUtilities_GetProjectedPointForTarget_672d0(combined, scratchA, axes, originCopy, scaleX, scaleY, 0);
        axes[0] = combined[0];
        axes[1] = combined[1];
        axes[2] = combined[2];
        combined[0] = vx;
        combined[1] = vy;
        combined[2] = vz;
        // sub_140867050 = CombatUtilities::GetLookAtAngles
        CombatUtilities_GetAngleToProjectedPoint(out, combined, axes);
    }
    return out;
}

// sub_140867050  name: CombatUtilities::GetAngleToProjectedPoint  // src: FO4_PDB (order: between 140866ea0 and 140868f20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 403, here 341)
// sub_140867050 -- Euler angles (pitch, 0, heading) that look from `from` toward `to`: normalize the
// difference, pitch = -asin(dz/len) (clamped at +-pi/2), heading = sub_140edbe70(dir); both wrapped to
// (-pi, pi]. Writes and returns `out`.
// static
float* CombatUtilities::GetAngleToProjectedPoint(float* out /* src: GUESS (high) output euler triple */, const float* from /* src: GUESS (high) origin point */, const float* to /* src: GUESS (high) target point */) {
    SKD_FN(140867050);
    float dz = to[2] - from[2];  // src: GUESS (medium) vertical delta
    float dx = to[0] - from[0];  // src: GUESS (medium) x delta
    float dy = to[1] - from[1];  // src: GUESS (medium) y delta
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (medium) distance
    float dir[3];  // src: GUESS (medium) normalized direction
    if (len > 1e-06f) {
        float inv = 1.0f / len;  // src: GUESS (medium) reciprocal length
        dir[0] = inv * dx;
        dir[1] = inv * dy;
        dir[2] = inv * dz;
    } else {
        len = 0.0f;
        dir[0] = 0;
        dir[1] = 0;
        dir[2] = 0;
    }
    float s = dz / len;  // src: GUESS (medium) sine of pitch, clamped below
    float a;  // src: GUESS (medium) pitch before negation
    if (s > -1.0f) {
        if (s < 1.0f)
            a = asinf_a9900(s);
        else
            a = 1.5707964f;
    } else {
        a = -1.5707964f;
    }
    float pitch = wrapPi(-a);  // src: GUESS (medium) wrapped pitch
    float heading = wrapPi(NiPoint3_GetUnclampedZAngleFromVector(dir));  // src: GUESS (medium) wrapped heading
    out[0] = pitch;
    out[2] = heading;
    out[1] = 0.0f;
    return out;
}

// sub_1408672d0  name: CombatUtilities::GetProjectedPointForTarget  // src: LE_MAP (?GetProjectedPointForTarget@CombatUtilities@@SA?AVNiPoint3@@V2@00MM_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408672d0: ballistic target lead position calculation
// static
void* CombatUtilities::GetProjectedPointForTarget(void* outPos__p, void* origin__p, void* targetPos__p, void* targetVel__p, float speed, float gravity, char useHighArc) {
    SKD_FN(1408672d0);
    Vec3* outPos = (Vec3*)outPos__p;
    const Vec3* origin = (const Vec3*)origin__p;
    const Vec3* targetPos = (const Vec3*)targetPos__p;
    const Vec3* targetVel = (const Vec3*)targetVel__p;
    int maxIter = iAimingNumIterations;
    float pitchAngle = 0.0f;
    float vx = targetVel->x;
    if (vx == 0.0f && targetVel->y == 0.0f && targetVel->z == 0.0f) {
        maxIter = 1;
    }

    float tx = targetPos->x;
    float ty = targetPos->y;
    float tz = targetPos->z;
    int iter = 0;

    outPos->x = tx;
    outPos->y = ty;
    outPos->z = tz;

    if (gravity == 0.0f) {
        if (maxIter > 0) {
            float ox = origin->x;
            float cx = tx;
            float oy = origin->y;
            float cy = ty;
            float oz = origin->z;
            float cz = tz;
            do {
                float dy = cy - oy;
                float dz = cz - oz;
                float dx = cx - ox;
                float dist = fast_sqrt((dy * dy + dx * dx) + dz * dz);
                if (dist < 1.0f || dist > 8192.0f) {
                    break;
                }
                float t = dist / speed;
                ++iter;
                cx = vx * t + tx;
                cy = t * targetVel->y + ty;
                cz = t * targetVel->z + tz;
                outPos->x = cx;
                outPos->y = cy;
                outPos->z = cz;
            } while (iter < maxIter);
        }
    } else {
        float finalX = tx;
        float finalY = ty;
        if (maxIter > 0) {
            float cx = tx;
            float cy = ty;
            float cz = tz;
            float ox = origin->x;
            do {
                float dz = cz - origin->z;
                finalX = cx;
                finalY = cy;
                float dy = cy - origin->y;
                float dx = cx - ox;
                float distXY = fast_sqrt(dy * dy + dx * dx);
                if (dz > 8192.0f || distXY < 1.0f || distXY > 8192.0f) {
                    break;
                }
                pitchAngle = CombatUtilities_FindAngleOfProjectile_67700(distXY, dz, speed, gravity, useHighArc);
                float cosAngle = crt_cosf(pitchAngle);
                ++iter;
                float t = distXY / (cosAngle * speed);
                finalX = vx * t + tx;
                finalY = t * targetVel->y + ty;
                cz = t * targetVel->z + tz;
                outPos->x = finalX;
                cx = finalX;
                outPos->y = finalY;
                cy = finalY;
                outPos->z = cz;
            } while (iter < maxIter);
        }
        float dy = finalY - origin->y;
        float dx = finalX - origin->x;
        float distXY = fast_sqrt(dy * dy + dx * dx);
        float tanAngle = crt_tanf(pitchAngle);
        outPos->z = distXY * tanAngle + origin->z;
    }
    return outPos;
}

// sub_140867700  name: CombatUtilities::FindAngleOfProjectile  // src: LE_MAP (?FindAngleOfProjectile@CombatUtilities@@SAMMMMM_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140867700 -- pick the smaller/larger root of a ballistic-angle quadratic and return atan of it (pi/4 if no real root).
// static
float CombatUtilities::FindAngleOfProjectile(float gravity /* src: GUESS (medium) */, float height /* src: GUESS (low) */, float speed /* src: GUESS (medium) */, float range /* src: GUESS (medium) */, char useMax /* src: GUESS (medium) */) {
    SKD_FN(140867700);
    speed = speed * speed;
    float d = speed * speed - ((height + height) * speed + gravity * range * gravity) * range;  // src: GUESS (medium)
    if (d > 0.0f) {
        d = sqrtf(d);
        float r = 1.0f / (gravity * range);  // src: GUESS (medium)
        float lo = (speed - d) * r;  // src: GUESS (medium)
        float hi = (d + speed) * r;  // src: GUESS (medium)
        if (useMax != 0) {
            return atanf(hi > lo ? hi : lo);  // at range 0 lo is not a number and is what counts, as in the original
        }
        return atanf(hi < lo ? hi : lo);
    }
    return 0.7853982f;
}

// sub_1408677c0  name: CombatUtilities::FindAngleOfProjectile  // src: LE_MAP (?FindAngleOfProjectile@CombatUtilities@@SAMPAVProjectile@@VNiPoint3@@M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 9.6)
// sub_1408677c0 -- planar speed/vertical split of a vector (z cleared), default a zero scale via
// sub_1407fbfa0, scale a per-object factor (+0x84 unless flag bit 17 set) by a global, then forward.
// static
float CombatUtilities::FindAngleOfProjectile_1408677c0(TESObjectREFR* self, float* v /* src: GUESS (medium) */, float s /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1408677c0);
    float y = v[1];  // src: GUESS (high)
    float x = v[0];  // src: GUESS (high)
    float z = v[2];  // src: GUESS (high)
    v[2] = 0.0f;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));  // src: GUESS (high)
    if (s == 0.0f) s = Projectile_GetSpeed(self);
    Obj* o = (Obj*)self->data.objectReference;  // src: GUESS (medium)
    float f;  // src: GUESS (medium)
    if (o->noScale == 0)
        f = o->scale;
    else
        f = 1.0f;
    return CombatUtilities_FindAngleOfProjectile_67700(len, z, s, f * CombatUtilities_fWorldGravity, flag);
}

// sub_140867c20  name: CombatUtilities::GetProjectileMaximumRange  // src: FO4_PDB (?GetProjectileMaximumRange@CombatUtilities@@SAMPEAVBGSProjectile@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 9.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140867c20: computes (v^2) / (DAT_143254bc0 * decel) or returns cached value at +0x8C
// static
float CombatUtilities::GetProjectileMaximumRange(void* a1__p, float launchSpeed /* src: GUESS (medium) */) {
    SKD_FN(140867c20);
    const Struct_140867c20_a1* projectileData = (const Struct_140867c20_a1*)a1__p;
    if (((const uint8_t)projectileData->flags & 1) == 0) {
        uint32_t flags = *(const uint32_t*)&projectileData->flags;
        if ((flags & 0x7F0000) != 0x80000) {
            float decel;
            if ((uint8_t)(flags >> 17) & 1) {
                decel = 1.0f;
            } else {
                decel = projectileData->decel;
                if (decel <= 0.0f)
                    return projectileData->maxRange;
            }
            float denom = CombatUtilities_fWorldGravity * decel;
            if (launchSpeed == 0.0f)
                launchSpeed = projectileData->launchSpeed;
            return (launchSpeed * launchSpeed) / denom;
        }
    }
    return projectileData->maxRange;
}

// sub_140868f20  name: CombatUtilities::CanActorExistInTargetSpace  // src: FO4_PDB (CombatUtilities::CanActorExistInTargetSpace, Diaphora partial match (Local affinity, ratio 0.846), agrees with candidate rank 1)
// sub_140868f20: returns sub_1402e4ac0(a1) || sub_1402a0e90(sub_1402f0b70(a2, buf)) != 0
// static
bool CombatUtilities::CanActorExistInTargetSpace(void* apActor__p, TESObjectREFR* apTarget /* name src: FO4_PDB */) {
    SKD_FN(140868f20);
    Opaque_140868f20_actor* apActor /* name src: FO4_PDB */ = (Opaque_140868f20_actor*)apActor__p;
    char buf[40];  // src: GUESS (medium) scratch out-buffer for sub_1402f0b70
    Opaque_140868f20_result* result = (Opaque_140868f20_result*)apTarget->GetWorldLocation(buf);  // src: GUESS (medium)
    // actor check short-circuits before the target-derived predicate
    if (TESObjectREFR_GetRefPersists((TESObjectREFR*)apActor))
        return true;
    return BGSWorldLocation_IsLocationLoaded((TESObjectCELL*)result) != 0;
}

// sub_140868f80  name: CombatUtilities::CanActorExistInSpace  // src: FO4_PDB (CombatUtilities::CanActorExistInSpace, Diaphora partial match (Local affinity, ratio 0.821), agrees with candidate rank 1)
// sub_140868f80: returns 1 if sub_1402e4ac0(a1) or sub_1402a0e90(a2) is true, else 0.
// sub_1402a0e90 is known as TryForwardLookupToManager (comment only).
// static
char CombatUtilities::CanActorExistInSpace(TESForm* self /* src: GUESS (low) */, TESObjectCELL* secondArg /* src: GUESS (low) */) {
    SKD_FN(140868f80);
    if (((bool (*)(TESObjectREFR* a))TESObjectREFR_GetRefPersists)((TESObjectREFR*)self))
        return 1;
    char helperResult = ((unsigned char (*)(TESObjectCELL* a))BGSWorldLocation_IsLocationLoaded)(secondArg);  // src: GUESS (medium) holds the second helper's return value
    if (helperResult)
        return 1;
    return helperResult;  // src: GUESS (low)
}

// sub_140869390  name: CombatUtilities::CheckNavmeshLocation  // src: FO4_PDB (?CheckNavmeshLocation@CombatUtilities@@SA_NAEBVBSPathingLocation@@ME@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 7.2 above the next one)
// Buffers a 64-byte object around sub_14086d1b0 and returns its bool result.
// static
bool CombatUtilities::CheckNavmeshLocation(Struct_14086d1b0* ctx /* src: GUESS (low) */, clib::NiPoint3* data__p /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140869390);
    NiPoint3* data = (NiPoint3*)data__p;
    Buf b;
    // Forwards to CombatNavmeshSearchT::ResolveMoveAlongSurface (sub_14086d1b0) with the temp buffer.
    bool ok = CombatNavmeshSearchT_ResolveMoveAlongSurface(ctx, data, b.d, &flag);  // src: GUESS (low)
    return ok;  // src: GUESS (low)
}

// sub_14086a000  name: CombatUtilities::CheckStraightPathFast  // src: LE_MAP (?CheckStraightPathFast@CombatUtilities@@SA_NPAVTESObjectREFR@@ABVNiPoint3@@AAV3@M@Z, matched within its source file (tools: small pool), confidence: medium: score 21.2, gap 8.0)
// sub_14086a000: validates and adjusts a pathing target position against navmesh triangle constraints
// static
bool CombatUtilities::CheckStraightPathFast(TESForm* form /* src: GUESS (high) */, float* startPos /* src: GUESS (medium) */, float* targetPos /* src: GUESS (medium) */, float slack /* src: GUESS (low) */) {
    SKD_FN(14086a000);
    Actor* actor = nullptr;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    if (form->formType == FormType::kActorCharacter) {
        actor = (Actor*)form;
    }

    PathObj path = (actor && startPos[0] == actor->data.location.x && startPos[1] == actor->data.location.y && startPos[2] == actor->data.location.z)  // src: GUESS (low)
                       ? GetPath1((Self*)Pathing_pInstance, (char*)actor)
                       : GetPath2(Pathing_pInstance, startPos, (char*)form);

    float dy = targetPos[1] - startPos[1];  // src: GUESS (low)
    float dx = targetPos[0] - startPos[0];  // src: GUESS (low)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));  // src: GUESS (low)

    float dirY;  // src: GUESS (low)
    float dirX;  // src: GUESS (low)
    if (dist > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / dist;  // src: GUESS (low)
        dirY = inv * dy;
        dirX = inv * dx;
    } else {
        dirY = 0.0f;
        dirX = 0.0f;
    }

    float radius = actor ? Actor_GetCachedScaledBoundExtent(actor) : TESObjectREFR_GetModelBoundSize((char*)form);  // src: GUESS (medium)

    float adjPos[4];  // src: GUESS (medium)
    float z = targetPos[2];  // src: GUESS (low)
    float y = dirY * radius + targetPos[1];  // src: GUESS (low)
    float x = dirX * radius + targetPos[0];  // src: GUESS (low)
    adjPos[0] = x;
    adjPos[1] = y;
    adjPos[2] = z;

    bool res = false;
    NavInfo nav;
    nav.zero1 = 0;
    nav.zero2 = 0;

    if (((uint8_t(__fastcall*)(void*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(&path) && BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)&path, (long long*)&nav)) {
        uint64_t meshData = nav.ptr->unk28;  // src: GUESS (low)
        uint32_t flags = *(uint32_t*)&((Struct_14086a000_meshData_el*)meshData)[(uint64_t)nav.idx].flags;  // src: GUESS (low)
        if (((flags >> 9) & 1) == 0) {
            float maxDistSq;  // src: GUESS (low)
            if (slack < 0.0f) {
                maxDistSq = kFloat_Max;
            } else {
                maxDistSq = (radius + slack) * (radius + slack);
            }

            PathObj closestPath;  // src: GUESS (medium)
            float dSq = CombatNavmeshSearchT_SquaredDistance2D((char*)&path, adjPos, (float*)&closestPath);  // src: GUESS (low)
            if (dSq >= maxDistSq) {
                if (dSq < kFloat_Max) {
                    float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dSq))) - radius;  // src: GUESS (low)
                    float nz = startPos[2];  // src: GUESS (low)
                    float ny = d * dirY + startPos[1];  // src: GUESS (low)
                    float nx = d * dirX + startPos[0];  // src: GUESS (low)
                    targetPos[0] = nx;
                    targetPos[1] = ny;
                    targetPos[2] = nz;
                }

                PathObj resultPath;  // src: GUESS (medium)
                int dummy = 0;  // src: GUESS (low)
                res = ((bool (*)(char* a1, void* a2, void* a3, void* a4))CombatNavmeshSearchT_ResolveMoveAlongSurface)((char*)&closestPath, targetPos, &resultPath, &dummy);
                if (!res) {
                    res = ((bool (*)(char* a1, void* a2, void* a3, void* a4))CombatNavmeshSearchT_ResolveMoveAlongSurface)((char*)&path, targetPos, &resultPath, &dummy);
                }
                targetPos[0] = *(float*)&resultPath.d[0];
                targetPos[1] = *(float*)&resultPath.d[1];
                targetPos[2] = *(float*)&resultPath.d[2];
            }
        }
    } else {
        res = true;
    }

    return res;
}

// sub_14086a530  name: CombatUtilities::CalculateAnticipatedDistanceSquared  // src: LE_MAP (?CalculateAnticipatedDistanceSquared@CombatUtilities@@SAMPAVTESObjectREFR@@0M@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 5.2)
// sub_14086a530: squared distance between two points via sub_140869020 (returns 0 if either pointer is null)
// static
float CombatUtilities::CalculateAnticipatedDistanceSquared(Character* pointA /* src: GUESS (medium) */, TESObjectREFR* pointB /* src: GUESS (medium) */, float t /* src: GUESS (low) */) {
    SKD_FN(14086a530);
    if (!pointA || !pointB)
        return 0.0f;
    float pos1[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) resolved position of pointA
    float pos2[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) resolved position of pointB
    CombatUtilities::CalculateAnticipatedLocation(pointA, t, pos1);
    CombatUtilities::CalculateAnticipatedLocation(pointB, t, pos2);
    float dy = pos1[1] - pos2[1];  // src: GUESS (high)
    float dz = pos1[2] - pos2[2];  // src: GUESS (high)
    float dx = pos1[0] - pos2[0];  // src: GUESS (high)
    float sqDist = dy * dy;  // src: GUESS (medium) accumulated squared distance
    sqDist = sqDist + dx * dx;
    sqDist = sqDist + dz * dz;
    return sqDist;  // src: GUESS (low)
}

// sub_14086a730  name: CombatUtilities::CalculateDistanceSquared  // src: FO4_PDB (CombatUtilities::CalculateDistanceSquared, exact hash of the masked bytes, unique on both sides)
// sub_14086a730 -- convert both operands to 24-byte temporaries and combine them (sub_1402a0ef0).
// static
float CombatUtilities::CalculateDistanceSquared(Actor* apRef1 /* name src: FO4_PDB */, Actor* apRef2 /* name src: FO4_PDB */) {
    SKD_FN(14086a730);
    char bTemp[24];  // src: GUESS (low)
    char aTemp[24];  // src: GUESS (low)
    apRef1->GetWorldLocation(aTemp);
    apRef2->GetWorldLocation(bTemp);
    return BGSWorldLocation_GetDistanceSquared(aTemp, bTemp);
}

// sub_14086a770  name: CombatUtilities::CalculateDistanceSquared  // src: FO4_PDB (order: between 14086a730 and 14086ac60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 38)
// sub_14086a770: fill a 40-byte stack temp via sub_1402f0b70(a1), then return float from sub_1402a0ef0(temp, a2).
// static
float CombatUtilities::CalculateDistanceSquared_14086a770(Actor* self /* src: GUESS (high) */, void* other__p) {
    SKD_FN(14086a770);
    Opaque_14086a770_other* other /* src: GUESS (medium) */ = (Opaque_14086a770_other*)other__p;
    char temp[40];  // src: GUESS (medium) 40-byte stack buffer filled by sub_1402f0b70
    self->GetWorldLocation(temp);
    return ((float (*)(void* self, void* other))BGSWorldLocation_GetDistanceSquared)(temp, other);
}

// sub_14086a7b0  name: CombatUtilities::CalculateMeleeDistanceSquared  // src: LE_MAP (?CalculateMeleeDistanceSquared@CombatUtilities@@SAMPAVActor@@ABVNiPoint3@@01@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086a7b0: compares two float-triple deltas via sub_140685a30 radii; returns squared-distance term.
// static
float CombatUtilities::CalculateMeleeDistanceSquared(Actor* self /* src: GUESS (medium) */, float* posA /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */) {
    SKD_FN(14086a7b0);
    float dx = posA[0] - posB[0];  // src: GUESS (medium)
    float dz = posA[2] - posB[2];  // src: GUESS (medium)
    float dy = posA[1] - posB[1];  // src: GUESS (medium)
    float radiusA = Actor_GetHeight(self);  // src: GUESS (medium)
    float radiusB = Actor_GetHeight(actorB);  // src: GUESS (medium)
    float distSqXY = dy * dy + dx * dx;  // src: GUESS (medium)
    float offset = (radiusA - radiusB) * 0.5f + dz;  // src: GUESS (low)
    float limit = (radiusB > radiusA ? radiusB : radiusA) * 0.5f;  // src: GUESS (low)
    if (fabsf(offset) >= limit)
        return dz * dz + distSqXY;
    return distSqXY;  // src: GUESS (low)
}

// sub_14086aa70  name: CombatUtilities::CalculateRelativeVelocity  // src: LE_MAP (?CalculateRelativeVelocity@CombatUtilities@@SAMPAVTESObjectREFR@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatUtilities::CalculateRelativeVelocity(CombatNavmeshSearchT* self /* src: GUESS (high) */, float* target /* src: GUESS (medium) */) {
    SKD_FN(14086aa70);
    struct Dir {
        float x;
        float y;
        int z;
    };
    if (!self) return 0.0f;
    float* fields = (float*)self;  // src: GUESS (medium)
    Dir dir = {0.0f, 0.0f, 0};  // src: GUESS (medium)
    ((TESObjectREFR*)self)->GetLinearVelocity(&dir);
    float len2 = dir.y * dir.y + dir.x * dir.x;  // src: GUESS (medium)
    if (len2 <= 0.0000000099999991f) return 0.0f;
    float dy = target[1] - *(float*)&((CombatNavmeshSearchT*)fields)->nodeMapSentinel;  // src: GUESS (medium)
    float dx = target[0] - *(float*)&((CombatNavmeshSearchT*)fields)->unk54;  // src: GUESS (medium)
    float num = dy * dir.y + dx * dir.x;  // src: GUESS (medium)
    float den = dy * dy + dx * dx;  // src: GUESS (medium)
    return _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(num), _mm_sqrt_ss(_mm_set_ss(den))));
}

// sub_14086ab30  name: CombatUtilities::CalculateVelocityAngle  // src: LE_MAP (?CalculateVelocityAngle@CombatUtilities@@SAMPAVTESObjectREFR@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086ab30: angle difference (wrapped to [-pi,pi]) between heading of a1 vtable-query vector and vector a2-a1 offset; returns -FLT_MAX on failure.
// static
float CombatUtilities::CalculateVelocityAngle(Actor* self /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */) {
    SKD_FN(14086ab30);
    unsigned negmaxb = 0xFF7FFFFFu;  // src: GUESS (high) -- bit pattern of -FLT_MAX
    float negmax = *(float*)&negmaxb;  // src: GUESS (high) -- failure sentinel
    if (!self)
        return negmax;
    Actor* obj = self;  // src: GUESS (medium) -- vtable is read through this pointer
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {dir +0x0, dirZ +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_dir[0x0 + 0x10];  // src: GUESS (low) -- backing storage for dir/dirZ
    using slf_dir_t0 = unsigned long long;  // src: GUESS (low)
    slf_dir_t0& dir = *reinterpret_cast<slf_dir_t0*>(slf_dir + 0x0 + 0x0);  // src: GUESS (medium) -- output direction vector
    static_assert(sizeof(slf_dir_t0) <= 0x8, "splitlocal_fix: dir overruns its retail slot");
    using slf_dir_t1 = int;  // src: GUESS (low)
    slf_dir_t1& dirZ = *reinterpret_cast<slf_dir_t1*>(slf_dir + 0x0 + 0x8);  // src: GUESS (low) -- zeroed companion slot
    static_assert(sizeof(slf_dir_t1) <= 0x4, "splitlocal_fix: dirZ overruns its retail slot");
    dir = 0;
    dirZ = 0;
    ((void (*)(void*, void*))(*(const Actor_vtbl**)obj)->GetLinearVelocity)(self, &dir);
    float x = *(float*)&dir;  // src: GUESS (medium) -- x component of dir
    float y = *((float*)&dir + 1);  // src: GUESS (medium) -- y component of dir
    if ((float)(x * x + y * y) <= 9.9999991e-9f)  // degenerate direction -> failure
        return negmax;
    float offset[3];  // src: GUESS (high) -- target minus self position
    offset[0] = target[0] - self->data.location.x;
    offset[1] = target[1] - self->data.location.y;
    offset[2] = target[2] - self->data.location.z;
    float headingOffset = NiPoint3_GetUnclampedZAngleFromVector(offset);  // src: GUESS (medium)
    float headingDir = NiPoint3_GetUnclampedZAngleFromVector(&dir);  // src: GUESS (medium)
    float diff = headingDir - headingOffset;  // src: GUESS (medium)
    if (diff != 0.0f) {
        if (diff >= 0.0f) {
            if (diff > 3.1415927f)
                return 6.2831855f - diff;
        } else if (diff <= -3.1415927f) {
            return diff + 6.2831855f;
        }
    }
    return diff;  // src: GUESS (low)
}

// sub_14086ac60  name: CombatUtilities::CheckEncounterZoneBoundary  // src: FO4_PDB (CombatUtilities::CheckEncounterZoneBoundary, exact hash of the masked bytes, unique on both sides)
// sub_14086ac60: compares two pointers (defaulting null to DAT_1431a5728) or checks bit 2 of byte at +0x32
// static
bool CombatUtilities::CheckEncounterZoneBoundary(char* zoneOwner /* src: GUESS (medium) */, BGSEncounterZone* encounterZone) {
    SKD_FN(14086ac60);  // src: GUESS (confidence: low) (read off the code: a2 -> BGSEncounterZone)
    char* def = BGSEncounterZone_pNoZone;
    if (!zoneOwner)
        zoneOwner = def;
    if (!encounterZone)
        encounterZone = (BGSEncounterZone*)def;
    bool res = false;
    if (zoneOwner == (char*)encounterZone)
        return true;
    if (((signed char)zoneOwner[0x32] >> 2) & 1)
        res = true;
    return res;
}

// sub_14086afe0  name: CombatUtilities::CalculateItemMaxRange  // src: LE_MAP (?CalculateItemMaxRange@CombatUtilities@@SAMPAVActor@@PAVTESForm@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086afe0: zero-init float out-param, call sub_14086aca0 with it, return the result.
// static
float CombatUtilities::CalculateItemMaxRange(Actor* self /* src: GUESS (low) */, TESBoundObject* query /* src: GUESS (low) */, void* params__p) {
    SKD_FN(14086afe0);
    Opaque_14086afe0_params* params /* src: GUESS (low) */ = (Opaque_14086afe0_params*)params__p;
    float extra[6];  // src: GUESS (medium) out-array, only extra[0] is written here
    float result;  // src: GUESS (medium) out-value returned to the caller
    extra[0] = 0.0f;
    result = 0.0f;
    CombatUtilities_CalculateItemRanges(self, query, extra, &result, params);
    return result;
}

// sub_14086b020  name: CombatUtilities::CalculateItemDPS  // src: FO4_PDB (?CalculateItemDPS@CombatUtilities@@SAMPEAVActor@@AEBVBGSObjectInstance@@PEAVTESForm@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Computes a float damage/ratio from a target record via HealthDamageFunctor; tail-calls sub_14041ec50 on the 0x29 paths.
// static
float CombatUtilities::CalculateItemDPS(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, TESAmmo* ammo /* src: GUESS (low) */) {
    SKD_FN(14086b020);
    char* target = (char*)weapon;  // src: GUESS (medium)
    float damageRatio = 0.0f;  // src: GUESS (medium)
    if (!weapon) {
        char* c = (char*)((Struct_14086b020_ref*)ref)->actorValueOwner;  // src: GUESS (low)
        if (!ref) c = 0;
        return CombatFormulas_CalcWeaponDamagePerSecond(c, 0, 0);
    }
    unsigned char formTypeId = weapon->formType;  // src: GUESS (high)
    if (formTypeId < 0x15) return 0.0f;
    if (formTypeId <= 0x17) goto L10;
    if (formTypeId != 0x29) {
        if (formTypeId != 0x77) return 0.0f;
        {
            int entryIdx = TESShout_GetHighestVariation((TESShout*)weapon);  // src: GUESS (low)
            target = ((Struct_14086b020_weapon_el*)((Struct_14086b020_weapon_h*)weapon)->variations)[(long long)entryIdx].spell;
        }
        goto L10;
    }
    if (!ammo && ((unsigned char)(weapon->weaponData.animationType - 7) & 0xfd) == 0)
        ammo = ref->GetCurrentAmmo();
    if (((TESObjectWEAP*)target)->weaponData.animationType == 8) {
        target = ((Struct_14086b020_target*)target)->enchantment;
        goto L10;
    }
    if (!ammo || ammo->formType != 0x2a)
        ammo = 0;
    {
        char* refSubObject = (char*)((Struct_14086b020_ref*)ref)->actorValueOwner;  // src: GUESS (low)
        if (!ref) refSubObject = 0;
        return ((Fn3)CombatFormulas_CalcWeaponDamagePerSecond)(refSubObject, target, (char*)ammo);
    }
L10:
    if (!target) return 0.0f;
    {
        HDF fn;  // src: GUESS (low)
        fn.f = 0;
        fn.vt = HealthDamageFunctor_vftable;
        fn.self = (char*)ref;
        fn.z = 0;
        MagicItem_Traverse((MagicItem*)target, (MagicItemTraversalFunctor*)&fn);
        float ratio = *(float*)&fn.f;  // src: GUESS (medium)
        if (ratio > damageRatio) {
            damageRatio = ratio;
            if (((MagicItem*)target)->GetCastingType() == 1)
                damageRatio = damageRatio / (((MagicItem*)target)->GetChargeTime() + kFloat_1_copy10);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    return damageRatio;  // src: GUESS (low)
}

// sub_14086b3d0  name: CombatUtilities::IsInAttackRange  // src: LE_MAP (?IsInAttackRange@CombatUtilities@@SA_NPAVActor@@PAVTESObjectREFR@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086b3d0: range/threshold test between two objects (actor, other) with extra radius extraRadius; returns bool.
// static
bool CombatUtilities::IsInAttackRange(Actor* actor /* src: GUESS (high) */, TESObjectREFR* other /* src: GUESS (medium) */, float extraRadius /* src: GUESS (medium) */) {
    SKD_FN(14086b3d0);
    Actor* const self_ = actor;
    if (!actor)
        return false;
    if (!other)
        return false;
    AIProcess* process = self_->currentProcess;  // src: GUESS (high)
    if (!process)
        return false;
    float bestRange = 0.0f;  // src: GUESS (medium)
    unsigned count = process->equippedForms.size;  // src: GUESS (medium)
    if (count) {
        char** entry = (char**)process->equippedForms.data;  // src: GUESS (medium)
        char** entryEnd = (char**)&((Struct_AIProcess_equippedForms_data_el*)entry)[(unsigned long long)count];  // src: GUESS (medium)
        for (; entry != entryEnd; entry += 2) {
            Opaque_14086b3d0_form* form = (Opaque_14086b3d0_form*)*entry;  // src: GUESS (medium)
            if (form) {
                if (CombatUtilities_IsOffensiveItem((TESForm*)form)) {
                    int outInt = 0;  // src: GUESS (low)
                    float range = 0.0f;  // src: GUESS (medium)
                    ((void (*)(TESObjectREFR* a1, TESForm* a2, void* a3, void* a4, TESAmmo* a5))CombatUtilities_CalculateItemRanges)(self_, (TESForm*)form, &outInt, &range, nullptr);
                    if (!(bestRange > range))
                        bestRange = range;
                }
            }
        }
    }
    if (bestRange == 0.0f) {
        AIProcess* activeProcess = self_->currentProcess;  // src: GUESS (medium)
        if (activeProcess && !AIProcess_GetEquippedLeftHand(activeProcess) && !AIProcess_GetEquippedRightHand(self_->currentProcess)) {
            float scale = self_->GetScale();  // src: GUESS (high)
            bestRange = sub_1406874a0(actor) * scale;
        }
    }
    if (bestRange <= 0.0f)
        return false;
    float pairDist = CombatUtilities_GetAttackerTargetExtents(self_, (Actor*)other);  // src: GUESS (medium)
    float reach = bestRange + pairDist;  // src: GUESS (medium)
    if (reach <= 0.0f)
        return false;
    unsigned posA[6];  // src: GUESS (low)
    unsigned posB[6];  // src: GUESS (low)
    self_->GetWorldLocation(posA);
    other->GetWorldLocation(posB);
    float reachSq = (reach + extraRadius) * (reach + extraRadius);  // src: GUESS (medium)
    return reachSq > BGSWorldLocation_GetDistanceSquared(posA, posB);
}

// sub_14086b5d0  name: CombatUtilities::CalculateDesiredAttackRange  // src: LE_MAP (?CalculateDesiredAttackRange@CombatUtilities@@SAMPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086b5d0: returns cached float at a1+0x160 if set; else min-clamps two sampled values and adds sub_1408669a0(a1,a2).
// static
float CombatUtilities::CalculateDesiredAttackRange(Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */) {
    SKD_FN(14086b5d0);
    CombatController* combatCtrl = self->combatController;  // src: GUESS (medium) cached object at +0x160
    if (combatCtrl)
        return *(float*)((char*)combatCtrl->inventory + 0x1A4);
    TESBoundObject* navA = (TESBoundObject*)AIProcess_GetEquippedLeftHand(self->currentProcess);  // src: GUESS (low) first nav candidate
    TESBoundObject* navB = (TESBoundObject*)AIProcess_GetEquippedRightHand(self->currentProcess);  // src: GUESS (low) second nav candidate
    float result = kFloat_Max;  // src: GUESS (low) default clamp value
    if (!navA && !navB) {
        float baseValue = sub_1406874a0(self);  // src: GUESS (low) base scale value
        result = baseValue * self->GetScale();
    } else {
        float valueA = kFloat_Max;  // src: GUESS (low) default for first sample
        float sampleOut;  // src: GUESS (low) out-param of sub_14086aca0
        int sampleIdx;  // src: GUESS (low) out-param of sub_14086aca0
        if (navA && CombatUtilities_IsOffensiveItem(navA)) {
            sampleIdx = 0;
            sampleOut = 0.0f;
            ((void (*)(TESObjectREFR* a, TESForm* b, void* c, void* d, TESAmmo* e))CombatUtilities_CalculateItemRanges)(self, navA, &sampleIdx, &sampleOut, 0);
            valueA = sampleOut;
        }
        if (navB && CombatUtilities_IsOffensiveItem(navB)) {
            sampleIdx = 0;
            sampleOut = 0.0f;
            ((void (*)(TESObjectREFR* a, TESForm* b, void* c, void* d, TESAmmo* e))CombatUtilities_CalculateItemRanges)(self, navB, &sampleIdx, &sampleOut, 0);
            result = sampleOut;
        }
        result = result < valueA ? result : valueA;  // clamp to the smaller sample
        result = result < fCombatMaximumRange ? result : fCombatMaximumRange;  // clamp to global ceiling
    }
    float offset = CombatUtilities_GetAttackerTargetExtents(self, target);  // src: GUESS (low) distance offset term
    return result + offset;
}

// sub_14086b740  name: CombatUtilities::CheckMovementAngle  // src: FO4_PDB (?CheckMovementAngle@CombatUtilities@@SA_NAEBVNiPoint3@@00M@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14086b740: normalized-vector angle test; returns angle > (angle > pi/2 ? pi - t : t)
// static
bool CombatUtilities::CheckMovementAngle(float* vertex /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float angleLimit /* src: GUESS (low) */) {
    SKD_FN(14086b740);
    float ax = pointA[0] - vertex[0];  // src: GUESS (medium)
    float ay = pointA[1] - vertex[1];  // src: GUESS (medium)
    float az = pointA[2] - vertex[2];  // src: GUESS (medium)
    float bx = pointB[0] - vertex[0];  // src: GUESS (medium)
    float by = pointB[1] - vertex[1];  // src: GUESS (medium)
    float bz = pointB[2] - vertex[2];  // src: GUESS (medium)

    // normalize edge A; zero it when too short to avoid divide blow-up
    float len1 = SqrtSs((ay * ay + ax * ax) + az * az);  // src: GUESS (medium)
    if (len1 > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len1;  // src: GUESS (medium)
        ax = ax * inv;
        ay = ay * inv;
        az = az * inv;
    } else {
        ax = 0.0f;
        ay = 0.0f;
        az = 0.0f;
    }

    // normalize edge B the same way
    float len2 = SqrtSs((by * by + bx * bx) + bz * bz);  // src: GUESS (medium)
    if (len2 > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len2;  // src: GUESS (medium)
        bx = bx * inv;
        by = by * inv;
        bz = bz * inv;
    } else {
        bx = 0.0f;
        by = 0.0f;
        bz = 0.0f;
    }

    float dot = ((by * ay) + (ax * bx)) + (bz * az);  // src: GUESS (medium)
    float ang = acosf_a98fa(dot);  // src: GUESS (medium)
    // reflect the limit around pi/2 when the angle is obtuse
    float t;  // src: GUESS (low)
    if (ang > kFloat_1p570796) {
        t = kFloat_3p141593 - angleLimit;
    } else {
        t = angleLimit;
    }
    bool exceedsLimit = ang > t;  // src: GUESS (medium)
    return exceedsLimit;  // src: GUESS (low)
}

// sub_14086b8b0  name: CombatUtilities::GetAimAnglesFromVector  // src: LE_MAP (?GetAimAnglesFromVector@CombatUtilities@@SAXABVNiPoint3@@AAM1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14086b8b0 -- decompose a vector into (out1 = sub_140edbe70(v), out2 = -asin(z/|v|)) with clamping.
// static
void CombatUtilities::GetAimAnglesFromVector(float* v /* src: GUESS (medium) */, float* out1 /* src: GUESS (medium) */, float* out2 /* src: GUESS (medium) */) {
    SKD_FN(14086b8b0);
    *out1 = NiPoint3_GetUnclampedZAngleFromVector(v);
    float z = v[2];  // src: GUESS (high)
    float t = z / sqrtf(v[0] * v[0] + v[1] * v[1] + z * z);  // src: GUESS (medium)
    // clamp to asin's domain [-1, 1]; out-of-range values saturate to +/- pi/2
    if (t > -1.0f) {
        if (t < 1.0f)
            t = asinf(t);
        else
            t = 1.5707964f;
    } else {
        t = -1.5707964f;
    }
    *out2 = -t;
}

// sub_14086b950  name: CombatUtilities::CheckFiringArc  // src: LE_MAP (?CheckFiringArc@CombatUtilities@@SA_NABVNiPoint3@@0MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool CombatUtilities::CheckFiringArc(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float tol /* src: GUESS (medium) */) {
    SKD_FN(14086b950);
    if (tol >= 6.2831855f)
        return true;
    float toCopy[3];  // src: GUESS (medium)
    float fromCopy[3];  // src: GUESS (medium)
    toCopy[0] = to[0];
    toCopy[1] = to[1];
    toCopy[2] = to[2];
    fromCopy[0] = from[0];
    fromCopy[1] = from[1];
    fromCopy[2] = from[2];
    float dir[3];  // src: GUESS (medium)
    // Look-at vector from 'from' to 'to' (CombatUtilities::GetLookAtAngles).
    CombatUtilities_GetAngleToProjectedPoint(dir, fromCopy, toCopy);
    float wrapped = dir[2];  // src: GUESS (low)
    // Normalise the heading into [0, 2pi].
    while (wrapped < 0.0f)
        wrapped = wrapped + 6.2831855f;
    while (wrapped > 6.2831855f)
        wrapped = wrapped + -6.2831855f;
    float diff = wrapped - angle;  // src: GUESS (medium)
    // Fold the difference into [-pi, pi] to get the shortest angular distance.
    if (diff != 0.0f) {
        if (diff >= 0.0f) {
            if (diff > 3.1415927f)
                diff = 6.2831855f - diff;
        } else if (diff <= -3.1415927f) {
            diff = diff + 6.2831855f;
        }
    }
    return absf_bits(diff) <= tol * 0.5f;
}

// sub_140867870  name: CombatUtilities::ComputeProjectileTime  // src: FO4_PDB (order: between 140866ea0 and 140868f20; same size, bytes alike, no other candidate close; FO4 size 54, here 54)
// static
float CombatUtilities::ComputeProjectileTime(float numerator /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140867870);
    return numerator / (crt_cosf(angle) * scale);
}

// sub_140869400  name: CombatUtilities::CheckPathingLineOfSight  // src: FO4_PDB (?CheckPathingLineOfSight@CombatUtilities@@SA_NAEAVBSPathingLocation@@AEBVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 7.5)
// sub_140869400: conditional transform of a record via sub_14086c310, writing result into out-pointer a3
// static
unsigned char CombatUtilities::CheckPathingLineOfSight(void* self__p, long long query /* src: GUESS (low) */, long long outRec /* src: GUESS (high) */) {
    SKD_FN(140869400);
    Struct_140869400_self* self /* src: GUESS (high) */ = (Struct_140869400_self*)self__p;
    if (((unsigned char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self) && BSPathingLocation_HasNavMeshData(self)) {
        Guard56 g;  // src: GUESS (low) (stack guard object, destructor calls sub_1411b6ab0)
        unsigned short flags = self->flags;  // src: GUESS (medium)
        long long cellRef = self->navMesh->unk28;  // src: GUESS (medium)
        // the start of the query is the same 0x28 record as the hit: {mesh, poly @8, edge = -1 @0x10, point @0x18} (retail rbp-0x11)
        Out start;  // src: GUESS (medium)
        start.v11 = cellRef;
        start.v12 = flags;
        start.edge = -1;
        *(float*)&start.v13 = self->locationX;
        *((float*)&start.v13 + 1) = self->locationY;
        *(float*)&start.v14 = self->locationZ;
        Out out;  // src: GUESS (medium) (navmesh hit record filled by sub_14086c310)
        long long& hitXY = out.v13;  // src: GUESS (medium) (retail: the hit point lives in the record at +0x18 (rsp0-0x90))
        int& hitZ = out.v14;  // src: GUESS (low)
        hitXY = 0;
        hitZ = 0;
        void* args[2];  // src: GUESS (medium)
        args[0] = &start;
        args[1] = (void*)query;
        char scratch;  // src: GUESS (low)
        unsigned char transformed = NavmeshStraightLineRayCast(args, &scratch, &scratch, &out);  // src: GUESS (medium)
        if (!transformed)
            BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)out.v11, out.v12, &hitXY, &hitZ);  // src: GUESS (low)
        unsigned long long navHandle = BSNavmesh_QNavmeshInfo((char*)out.v11);  // src: GUESS (medium)
        Rec* hitRec = (Rec*)BSPathingLocation_ctor_b6900(&g, &hitXY, (void*)navHandle, out.v12);  // src: GUESS (medium)
        BSPathingLocation_assign((Rec*)outRec, hitRec);
        return transformed;  // src: GUESS (low)
    } else {
        BSPathingLocation_assign((Rec*)outRec, self);
        return 0;
    }
}

// sub_14086b1b0  name: CombatUtilities::IsOffensiveItem  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatUtilities::IsOffensiveItem: true for weapons, and for spells, scrolls and the like only if their effects are hostile; the range functions skip the other items)
// sub_14086b1b0: classify byte at +0x1a and test a level/count field (returns bool).
// static
bool CombatUtilities::IsOffensiveItem(void* self__p) {
    SKD_FN(14086b1b0);
    Struct_14086b1b0_self* self /* src: GUESS (low) */ = (Struct_14086b1b0_self*)self__p;
    bool isActive = false;  // src: GUESS (low) (default result when no branch matches)
    unsigned char kind = self->formType;  // src: GUESS (medium)
    if (kind >= 0x15) {
        if (kind <= 0x17)
            return self->hostileCount > 0;
        if (kind == 0x29) {
            isActive = true;
            if (self->animationType == 8) {
                Struct_14086b1b0_child* child = (Struct_14086b1b0_child*)self->enchantment;  // src: GUESS (low)
                if (!child || child->hostileCount <= 0)
                    return false;
            }
            return isActive;  // src: GUESS (low)
        }
        if (kind == 0x2A)
            return true;
        if (kind != 0x77)
            return isActive;  // src: GUESS (low)
        int slot = TESShout_GetHighestVariation((TESShout*)self);  // src: GUESS (low)
        Struct_14086b1b0_child* child = (Struct_14086b1b0_child*)((Struct_14086b1b0_self_el*)((Struct_14086b1b0_self_h*)self)->variations)[(long long)slot].spell;  // src: GUESS (low)
        if (!child)
            return false;
        return child->hostileCount > 0;
    }
    return isActive;  // src: GUESS (low)
}

// sub_14086aa30  name: CombatUtilities::IsStaggeredOrRecoiling  // src: GUESS (confidence: high) (tests the bit "staggered" (13) and the recoil state 2 (bits 10 and 11) of the second word of the actor state; the combat code uses the opening)
// Checks bit 13 or bits [11:10] == 2 in the flags field at +0xCC.
// static
bool CombatUtilities::IsStaggeredOrRecoiling(const Actor* actorRef /* src: GUESS (medium) */) {
    SKD_FN(14086aa30);
    uint32_t v = (const uint32_t)actorRef->actorState2.weaponState;
    if ((uint8_t)(v >> 13) & 1)
        return true;
    return (v & 0xC00) == 0x800;
}

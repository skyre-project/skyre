// MapCameraStates__World: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapCameraStates__World.h
#include "types/IMapCameraCallbacks.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/Struct_140996740.h"
#include "types/TESRegionDataNode.h"
#include "types/TESCameraState.h"
#include "types/TESCamera.h"
#include "types/MapCameraStates__World.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include <float.h>
#include "types/TESWorldSpace.h"
#include "mem_tag_scope_field64.h"
#include <new>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "types/MemoryManager.h"

namespace {
// Struct_140997600_fields: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997600_fields {
    unsigned char _pad_0[0x70];
    unsigned char shouldNotify;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140997600_fields) == 0x71, "Struct_140997600_fields layout");
}

namespace {
// Struct_140997a50_mapMgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997a50_mapMgr {
    unsigned char _pad_0[0x4C];
    float timeDelta;                        // 4C  src: GUESS (medium)
    void* world;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140997a50_mapMgr) == 0x58, "Struct_140997a50_mapMgr layout");
}

namespace {
// Struct_140997a50_mgr3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997a50_mgr3 {
    unsigned char _pad_0[0x50];
    char* worldSpace;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140997a50_mgr3) == 0x58, "Struct_140997a50_mgr3 layout");
}

namespace {
// Struct_140997f50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997f50_this {
    unsigned char _pad_0[0x70];
    char shouldNotify;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140997f50_this) == 0x71, "Struct_140997f50_this layout");
}

namespace {
// Struct_140997f50_camera: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997f50_camera {
    unsigned char _pad_0[0x58];
    void* mapCameraCallbacks;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140997f50_camera) == 0x60, "Struct_140997f50_camera layout");
}

namespace {
// Struct_140997a50_camNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997a50_camNode {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char rotationMiddle[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140997a50_camNode) == 0x6C, "Struct_140997a50_camNode layout");
}

namespace {
// Struct_140997a50_mgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997a50_mgr2 {
    unsigned char _pad_0[0x10];
    float moveX;                        // 10  src: GUESS (low)
    float moveY;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140997a50_mgr2) == 0x18, "Struct_140997a50_mgr2 layout");
}

// Opaque_140997600_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140997600_owner;

namespace {
// Struct_140997a50_camOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997a50_camOut {
    unsigned char _pad_0[0x6C];
    float finalX;                        // 6C  src: GUESS (low)
    float finalY;                        // 70  src: GUESS (low)
    float finalZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140997a50_camOut) == 0x78, "Struct_140997a50_camOut layout");
}
extern "C" char DAT_1419864b0[];
extern "C" void sub_1409984b0(void* self);
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_14181ab90;
extern "C" __m128 DAT_141b5c730;
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
namespace {
struct Vec3 {
    uint64_t xy;
    float z;
};
}
struct NiAVObject;
extern "C" char* TESWorldSpace_GetWorldMapData(void* self);  // 14030e0c0
extern "C" bool TESCamera_GetCameraRoot(char* self, void** aspRoot);  // 140558e10
extern "C" unsigned char MapCameraStates_World_PickLand(char* a1, float a2, float a3, float* a4);  // 1409976d0
extern "C" void MapCameraStates_World_RestrictPosition(void* self, void* out, void* pt);  // 140998580
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1420bc3f0;
extern "C" float DAT_1420bc3d8;
extern "C" float DAT_1420bc408;
extern "C" float DAT_1420bc3a8;
extern "C" float DAT_1420bc390;
extern "C" float DAT_1420bc420;
extern "C" float DAT_1420bc3c0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtrGuard {
    RefObj* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline ~NiPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct UpdateDataScope {
    uint64_t val;
    __forceinline UpdateDataScope() : val(0) {}
    __forceinline ~UpdateDataScope() {}
};

struct Mat3 {
    unsigned int m[9];
};

}
namespace {
struct RefNode {
    void** vtbl;
    volatile long refCount;
};

struct NodePtr {
    RefNode* p;
    __forceinline NodePtr() : p(nullptr) {}
    __forceinline ~NodePtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_141806460[];
extern "C" void TESRegionPointList_dtor(void* p);  // 1402599f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1409976d0_hitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409976d0_hitObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0xE8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unkF0;                          // F0
};
}
namespace {
// Struct_1409976d0_hits_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409976d0_hits::unk00; class not known)
struct Struct_1409976d0_hits_unk00 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
}
namespace {
// Struct_1409976d0_hits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409976d0_hits {
    Struct_1409976d0_hits_unk00* firstHit;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_1409976d0_pickResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409976d0_pickResult {
    unsigned char _pad_0[0x8];
    Struct_1409976d0_hitObj* hitObj;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* hitNode;  // 18  src: GUESS (low)
};
}
extern "C" char* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);
extern "C" void* sub_1405166e0(char* a, void* b, unsigned char c);
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);
extern "C" void NiPick_dtor(char* self);
extern "C" unsigned long long NiPick_PickObjects(int* self, void* param_2, void* param_3, char resetCount);
extern "C" float DAT_141986500;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
namespace {
struct Buf {
    long long v0;
    long long v1;
    unsigned char pad;
    unsigned char flag;
    unsigned char pad2[6];
    volatile long* v21;
    char tail[0x30];  // ctor sub_140f1f810 writes to +0x4c (retail object 0x50, room 0x70)
    Buf() { NiPick_ctor(reinterpret_cast<char*>(this), 0, 8); }
    ~Buf() { NiPick_dtor(reinterpret_cast<char*>(this)); }
};
}
struct TESWorldSpace;
struct MapCameraStates__World;
struct MemoryManager;
struct TESRegionDataNode;
// Opaque_140998060_boundsSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140998060_boundsSource;
namespace {
// Struct_140998060_viewParams: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140998060_viewParams {
    unsigned int viewX;                 // 00  src: GUESS (low)
    float viewY;                        // 04  src: GUESS (low)
    unsigned int viewZ;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140998060_viewParams) == 0x10, "Struct_140998060_viewParams layout");
}
namespace {
// Struct_140998060_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140998060_self::unk10; class not known)
struct Struct_140998060_self_unk10 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140998060_self_unk10) == 0x58, "Struct_140998060_self_unk10 layout");
}
namespace {
// Struct_140998060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MapCameraStates::World at the same offsets
struct Struct_140998060_self {
    unsigned char _pad_0[0x10];
    Struct_140998060_self_unk10* camera;  // 10  src: GUESS (low) (field of MapCameraStates__World)
    unsigned char _pad_18[0x8];
    float positionX;                        // 20  src: GUESS (medium)
    float positionY;                        // 24  src: GUESS (medium)
    unsigned int positionZ;                 // 28  src: GUESS (low)
    float offsetX;                        // 2C  src: GUESS (medium)
    float offsetY;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float minHeight;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x8];
    float heightRange;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    float zoomFraction;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0xC];
    void* mapData;  // 68
};
static_assert(sizeof(Struct_140998060_self) == 0x70, "Struct_140998060_self layout");
}
extern "C" char* TESRegionPoint_ctor(void* a, float b, float c);
extern "C" char* TESRegionPointList_ctor(void* a, void* b);
extern "C" char TESRegionPointList_Add(void* self, void* point, float a3);
extern "C" unsigned char MapCameraStates_World_UpdateLandHeightPick(MapCameraStates__World* self);
namespace {

struct Vec2 {
    float x;
    float y;
};

struct WorldBounds {
    char pad0[8];
    int16_t minX;
    int16_t minY;
    int16_t maxX;
    int16_t maxY;
    float f10;
    float f14;
    float f18;
};

struct Poly {
    char data[0x38];

    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void*, unsigned long long))operator_delete_sized)(p, s);
    }

    __forceinline Poly() {
        TESRegionPointList_ctor(this, (char*)1);
    }
    __forceinline ~Poly() noexcept {
        ((void* (*)(TESRegionDataNode* a1))TESRegionPointList_dtor)((TESRegionDataNode*)this);
    }
};

struct Pt2 {
    float x;
    float y;

    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void*, unsigned long long))operator_delete_sized)(p, s);
    }

    __forceinline Pt2(float a, float b) {
        TESRegionPoint_ctor(this, a, b);
    }
};

}
namespace {
// Struct_140998410_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140998410_owner {
    unsigned char _pad_0[0x50];
    char* worldSpace;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140998410_owner) == 0x58, "Struct_140998410_owner layout");
}
namespace {
// Struct_140998410_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140998410_self_2 {
    unsigned char _pad_0[0x60];
    float landHeight;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140998410_self_2) == 0x64, "Struct_140998410_self_2 layout");
}
namespace {
// Struct_140998410_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140998410_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    float unk20;                        // 20
    float unk24;                        // 24
    unsigned char _pad_28[0x4];
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140998410_self) == 0x38, "Struct_140998410_self layout");
}
namespace {
struct Pair2 {
    float x;
    float y;
};
struct Pair3 {
    float a;
    float b;
};
}
namespace {
// Struct_1409984b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409984b0_self {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
};
static_assert(sizeof(Struct_1409984b0_self) == 0x64, "Struct_1409984b0_self layout");
}
extern "C" float DAT_1420ccb20;
extern "C" float DAT_1420ccb24;

// sub_140997600  name: MapCameraStates::World::World  // src: LE_MAP (??0World@MapCameraStates@@QAE@AAVMapCamera@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 6.7)
// sub_140997600: MapCameraStates::World constructor (vtable store, field init, base init call, returns this)
MapCameraStates__World* MapCameraStates__World::World(Opaque_140997600_owner* owner /* src: GUESS (low) */) {
    SKD_FN(140997600);
    MapCameraStates__World* self = this;
    MapCameraStates__World* fields = self;  // src: GUESS (medium) base pointer for field offsets
    fields->_refCount = 0;
    fields->id = 0;
    *(void**)&fields->camera = owner;
    *(void**)fields = MapCameraStates_World_vftable;  // vtable store
    *(uintptr_t*)&fields->currentPosition.x = 0;
    *(uintptr_t*)&fields->currentPosition.z = 0;
    *(uintptr_t*)&fields->currentPositionScrollOffset.y = 0;
    *(uintptr_t*)&fields->unk38.x = 0;
    *(uintptr_t*)&fields->unk38.z = 0;
    *(uintptr_t*)&fields->unk44.y = 0;
    fields->mapData = 0;
    ((Struct_140997600_fields*)fields)->shouldNotify = 1;
    sub_1409984b0(self);  // base class init
    return self;
}

// sub_140997890  name: MapCameraStates::World::GetRotation  // src: LE_MAP (?GetRotation@World@MapCameraStates@@UBEXAAVNiQuaternion@@@Z, matched by vtable slot 0x4 of MapCameraStates::World)
// Computes pitch and yaw angles toward a target position and builds a quaternion.
void MapCameraStates__World::ComputeLookAtQuaternion(float* out_quat /* src: GUESS (medium) */) {
    SKD_FN(140997890);
    MapCameraStates__World* self /* src: GUESS (medium) */ = this;
    Vec3 target;  // src: GUESS (medium)
    target.xy = 0;
    target.z = 0.0f;

    // Vtable slot 0x28 fills in the target position.
    ((TESCameraState*)self)->GetTranslation(&target);

    float dx = self->currentPosition.x - *(float*)&target.xy;  // src: GUESS (medium)
    float dz = self->currentPosition.z - target.z;  // src: GUESS (medium)
    float dy = self->currentPosition.y - *((float*)&target.xy + 1);  // src: GUESS (medium)
    float pitch = kFloat_1p570796;  // src: GUESS (medium)

    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (medium)
    float yaw;  // src: GUESS (medium)

    if (dist > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / dist;  // src: GUESS (medium)
        dz *= invLen;
        dx *= invLen;
        if (dz <= kFloat_Neg1) {
            yaw = kFloat_Neg1p570796;
            goto check_dx;
        }
        if (dz >= kFloat_1_copy10) {
            yaw = pitch;
            goto check_dx;
        }
    } else {
        dx = 0.0f;
        dz = 0.0f;
    }

    yaw = asinf(dz);

check_dx:
    if (dx <= kFloat_Neg1) {
        pitch = kFloat_Neg1p570796;
    } else if (dx < kFloat_1_copy10) {
        pitch = asinf(dx);
    }

    // Flip the sign of yaw via XOR with the sign-bit mask.
    yaw = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(yaw), kMask_AllS_copy3));

    unsigned int mat[16];  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesZYX(mat, pitch, 0.0f, yaw);
    NiQuaternion_FromRotation(out_quat, (const float*)mat);
}

// sub_140997a50  name: MapCameraStates::World::Update  // src: LE_MAP (?Update@World@MapCameraStates@@UAEXAAV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of MapCameraStates::World)
// sub_140997a50: MapCamera update (rotation, pan/clamp, terrain height, zoom, NiAVObject transform update)
void MapCameraStates__World::Update_140997a50() {
    SKD_FN(140997a50);
    Struct_140997a50_mapMgr* mapMgr = (Struct_140997a50_mapMgr*)*(char**)(((char*)this) + 0x10);  // src: GUESS (medium) camera manager at +0x10
    float dt = mapMgr->timeDelta;  // src: GUESS (low) frame delta, clamped below
    if (dt >= 0.033f) {
        dt = 0.033f;
    }

    NiPtrGuard camGuard;
    float* world = (float*)mapMgr->world;  // src: GUESS (medium) worldspace, float bounds at 0x70..0x73
    if (TESCamera_GetCameraRoot((char*)mapMgr, (void**)&camGuard.p) && world) {
        Struct_140996740* northData = (Struct_140996740*)TESWorldSpace_GetWorldMapData(world);  // src: GUESS (low) heading source
        float pitchRel = *(float*)(((char*)this) + 0x54) - (northData->northRotation * 0.017453292f);  // src: GUESS (medium) degrees->radians
        float yaw = *(float*)(((char*)this) + 0x50);  // src: GUESS (medium) yaw
        TESCamera* mgr = (TESCamera*)*(char**)(((char*)this) + 0x10);
        float dYaw = dt * mgr->rotationInput.unk00;
        float dPitch = -(dt * mgr->rotationInput.unk04);

        float absPitch = fabsf(pitchRel);
        float absYaw = fabsf(yaw);

        float pitchFactor = 1.0f - ((114.59156f / (fMapWorldMaxPitch_MapMenu - fMapWorldMinPitch_MapMenu)) * absPitch);
        float yawFactor = 1.0f - ((57.29578f / (fMapWorldYawRange_MapMenu * 0.5f)) * absYaw);

        // Damp input that moves away from zero less when already far from it
        if ((yaw > 0.0f && dYaw > 0.0f) || (yaw < 0.0f && dYaw < 0.0f)) {
            dYaw *= yawFactor;
        }
        if ((pitchRel > 0.0f && dPitch > 0.0f) || (pitchRel < 0.0f && dPitch < 0.0f)) {
            dPitch *= pitchFactor;
        }

        float newYaw = dYaw + yaw;
        *(float*)(((char*)this) + 0x50) = newYaw;
        float newPitch = dPitch + *(float*)(((char*)this) + 0x54);
        *(float*)(((char*)this) + 0x54) = newPitch;

        float clampedPitch = newPitch;
        if (clampedPitch > 1.5707964f) {
            *(uint32_t*)(((char*)this) + 0x54) = 0x3FC90FDBu;
            clampedPitch = 1.5707964f;
        } else if (clampedPitch < -1.5707964f) {
            *(uint32_t*)(((char*)this) + 0x54) = 0xBFC90FDBu;
            clampedPitch = -1.5707964f;
        }

        Mat3 rotMat;
        NiMatrix3_FromEulerAnglesZYX(rotMat.m, newYaw, 0.0f, clampedPitch);
        Struct_140997a50_camNode* camNode = (Struct_140997a50_camNode*)camGuard.p;
        _mm_storeu_si128((__m128i*)&camNode->local, _mm_loadu_si128((const __m128i*)&rotMat.m[0]));  // retail +0x1b9 movups
        _mm_storeu_si128((__m128i*)&camNode->rotationMiddle, _mm_loadu_si128((const __m128i*)&rotMat.m[4]));
        camNode->rotationLast = rotMat.m[8];

        float panSpeed = ((fMapWorldMaxPanSpeed_MapMenu - fMapWorldMinPanSpeed_MapMenu) * *(float*)(((char*)this) + 0x58)) + fMapWorldMinPanSpeed_MapMenu;
        Struct_140997a50_mgr2* mgr2 = (Struct_140997a50_mgr2*)*(char**)(((char*)this) + 0x10);
        float moveY = mgr2->moveY;  // src: GUESS (low) pan input
        float moveX = mgr2->moveX;  // src: GUESS (low) pan input
        float moveLen = 0.0f;

        if (moveX != NiPoint3_ZERO || moveY != g_HighProcessData_ctor_float || g_HighProcessData_ctor_float_2 != 0.0f) {
            moveLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((moveY * moveY) + (moveX * moveX))));
            if (moveLen > 0.000001f) {
                float invLen = 1.0f / moveLen;
                moveX *= invLen;
                moveY *= invLen;
            } else {
                moveX = 0.0f;
                moveY = 0.0f;
                moveLen = 0.0f;
            }
        }

        if (moveLen < 0.0f) {
            moveLen = 0.0f;
        }
        if (moveLen > 1.0f) {
            moveLen = 1.0f;
        }

        __m128 sc = sincosf_a8050(*(float*)(((char*)this) + 0x50));
        float sinYaw = _mm_cvtss_f32(sc);
        float cosYaw = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));

        float scaledY = (moveY * moveLen) * panSpeed;
        float scaledX = (moveX * moveLen) * panSpeed;

        // Rotate the pan vector by yaw into world X/Y
        float dy = (scaledY * cosYaw) - (scaledX * sinYaw);
        float dx = ((scaledX * cosYaw) + (scaledY * sinYaw)) + *(float*)(((char*)this) + 0x2C);
        *(float*)(((char*)this) + 0x2C) = dx;
        *(float*)(((char*)this) + 0x30) = dy + *(float*)(((char*)this) + 0x30);

        if (*(void**)(((char*)this) + 0x68)) {
            float delta[2];
            delta[0] = NiPoint2_ZERO;
            delta[1] = g_PlayerControls_Ctor_float;
            float pos[2];
            float py = *(float*)(((char*)this) + 0x24) + *(float*)(((char*)this) + 0x30);
            pos[0] = dx + *(float*)(((char*)this) + 0x20);
            pos[1] = py;
            MapCameraStates_World_RestrictPosition(this, delta, pos);
            *(float*)(((char*)this) + 0x2C) = delta[0] + *(float*)(((char*)this) + 0x2C);
            *(float*)(((char*)this) + 0x30) = delta[1] + *(float*)(((char*)this) + 0x30);
        } else {
            // Clamp pan to worldspace bounds
            float maxX = world[0x72] - *(float*)(((char*)this) + 0x20);
            float minX = world[0x70] - *(float*)(((char*)this) + 0x20);
            if (dx > maxX) {
                *(float*)(((char*)this) + 0x2C) = maxX;
            } else if (dx < minX) {
                *(float*)(((char*)this) + 0x2C) = minX;
            }

            float maxY = world[0x73] - *(float*)(((char*)this) + 0x24);
            float minY = world[0x71] - *(float*)(((char*)this) + 0x24);
            float curY = *(float*)(((char*)this) + 0x30);
            if (curY > maxY) {
                *(float*)(((char*)this) + 0x30) = maxY;
            } else if (curY < minY) {
                *(float*)(((char*)this) + 0x30) = minY;
            }
        }

        float groundZ = 0.0f;
        Struct_140997a50_mgr3* mgr3 = (Struct_140997a50_mgr3*)*(char**)(((char*)this) + 0x10);
        MapCameraStates_World_PickLand(
            mgr3->worldSpace,
            *(float*)(((char*)this) + 0x2C) + *(float*)(((char*)this) + 0x20),
            *(float*)(((char*)this) + 0x30) + *(float*)(((char*)this) + 0x24),
            &groundZ);

        float zLerp = fMapWorldHeightAdjustmentForce_MapMenu * dt;
        if (zLerp < 0.0f) {
            zLerp = 0.0f;
        }
        if (zLerp > 1.0f) {
            zLerp = 1.0f;
        }

        // Ease camera height toward terrain height
        float dz = (groundZ - *(float*)(((char*)this) + 0x60)) * zLerp;
        float newZ = dz + *(float*)(((char*)this) + 0x60);
        *(float*)(((char*)this) + 0x60) = newZ;

        float zoomBase = *(float*)(((char*)this) + 0x58) - (dz / *(float*)(((char*)this) + 0x4C));
        float zoomMax = zoomBase > 1.0f ? zoomBase : 1.0f;
        TESCamera* mgr4 = (TESCamera*)*(char**)(((char*)this) + 0x10);
        float zoomTarget = zoomBase - (mgr4->zoomInput * fMapWorldZoomSpeed_MapMenu);
        if (zoomTarget <= zoomMax) {
            zoomMax = zoomTarget > 0.0f ? zoomTarget : 0.0f;
        }
        *(float*)(((char*)this) + 0x58) = zoomMax;

        float finalZ = ((zoomMax * *(float*)(((char*)this) + 0x4C)) + *(float*)(((char*)this) + 0x40)) + *(float*)(((char*)this) + 0x34);
        float finalY = (((zoomMax * *(float*)(((char*)this) + 0x48)) + *(float*)(((char*)this) + 0x3C)) + *(float*)(((char*)this) + 0x30)) + *(float*)(((char*)this) + 0x24);
        float finalX = (((zoomMax * *(float*)(((char*)this) + 0x44)) + *(float*)(((char*)this) + 0x38)) + *(float*)(((char*)this) + 0x2C)) + *(float*)(((char*)this) + 0x20);

        Struct_140997a50_camOut* camOut = (Struct_140997a50_camOut*)camGuard.p;
        camOut->finalX = finalX;
        camOut->finalY = finalY;
        camOut->finalZ = finalZ + newZ;

        UpdateDataScope updateScope;
        NiAVObject_Update((NiAVObject*)camGuard.p, &updateScope.val);  // NiAVObject::Update
    }
}

// sub_140997f50  name: MapCameraStates::World::Begin  // src: LE_MAP (?Begin@World@MapCameraStates@@UAEXXZ, matched by vtable slot 0x1 of MapCameraStates::World)
// Compute clamped asinf angles from node transform
void MapCameraStates__World::UpdateCameraAngles() {
    SKD_FN(140997f50);
    NodePtr node;  // src: GUESS (medium)
    this->camera->GetCameraRoot((NiNode**)&node.p);
    float* xform = (float*)node.p;  // src: GUESS (medium)
    float sinA = ((NiAVObject*)xform)->world.rotate.entry[0][1];  // src: GUESS (low)
    float sinB = ((NiAVObject*)xform)->world.rotate.entry[2][1];  // src: GUESS (low)

    unsigned int pos_pi2_bits = 0x3FC90FDB;  // src: GUESS (medium)
    unsigned int neg_pi2_bits = 0xBFC90FDB;  // src: GUESS (medium)
    float piOver2 = *(float*)&pos_pi2_bits;  // src: GUESS (medium)
    float angleA;  // src: GUESS (medium)

    // clamp to [-1, 1] before asinf
    if (sinA <= -1.0f) {
        angleA = *(float*)&neg_pi2_bits;
    } else if (sinA >= 1.0f) {
        angleA = piOver2;
    } else {
        angleA = asinf(sinA);
    }
    this->cameraYaw = angleA;

    if (sinB <= -1.0f) {
        piOver2 = *(float*)&neg_pi2_bits;
    } else if (sinB < 1.0f) {
        piOver2 = asinf(sinB);
    }
    this->cameraPitch = -piOver2;

    if (((Struct_140997f50_this*)this)->shouldNotify) {
        void* subObj = ((Struct_140997f50_camera*)this->camera)->mapCameraCallbacks;  // src: GUESS (low)
        ((void (*)(void*))(*(const IMapCameraCallbacks_vtbl**)subObj)->OnWorldStateEnter)(subObj);
    }
}

// sub_1409989f0  name: MapCameraStates::World::~World  // src: EXE (RTTI MapCameraStates::World; scalar deleting destructor slot 0 of vtbl_1419864b0)
// MapCameraStates::World scalar deleting dtor: releases child at +0x68 (size 0x38), then self (size 0x78) if a2&1.
MapCameraStates__World* MapCameraStates__World::Destruct_1409989f0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409989f0);
    MapCameraStates__World* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> MapCameraStates__World)
    TESRegionDataNode* child = (TESRegionDataNode*)self->mapData;  // src: GUESS (medium) (child object at +0x68)
    *(void**)self = MapCameraStates_World_vftable;
    if (child) {
        TESRegionPointList_dtor(child);
        operator_delete_sized(child, 0x38);
    }
    *(void**)self = TESCameraState_vftable;
    // bit 0 of flags requests freeing the object itself (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x78);
    return self;  // src: GUESS (low)
}

// sub_1409976d0  name: MapCameraStates::World::PickLand  // src: LE_MAP (?PickLand@World@MapCameraStates@@SA_NPAVTESWorldSpace@@MMAAM@Z, matched within its source file (tools: small pool), confidence: medium: score 19.1, gap 18.3)
// static
unsigned char MapCameraStates__World::PickLand(TESWorldSpace* self, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */) {
    SKD_FN(1409976d0);
    unsigned char result = 0;  // src: GUESS (medium)
    if (self) {
        Buf buf;  // src: GUESS (medium)
        buf.flag = 0;
        buf.v0 = 1;
        float origin[3];  // src: GUESS (medium)
        origin[0] = x;
        origin[1] = y;
        origin[2] = kFloat_500000;
        Struct_1409976d0_pickResult* pickResult = (Struct_1409976d0_pickResult*)sub_1405166e0(TESWorldSpace_GetTerrainManager(self), origin, 1);  // src: GUESS (medium)
        bool needFallback = true;  // src: GUESS (medium)
        if (pickResult) {
            Struct_1409976d0_hitObj* hitObj = pickResult->hitObj;  // src: GUESS (medium)
            if (hitObj) {
                if (hitObj->unkF0 == 0) {
                    NiAVObject* hitNode = (NiAVObject*)pickResult->hitNode;  // src: GUESS (low)
                    if (hitNode) {
                        s64 zero = 0;  // src: GUESS (low)
                        NiAVObject_Update(hitNode, &zero);
                    }
                }
                NiRefObject* prevObj = (NiRefObject*)buf.v21;  // src: GUESS (medium)
                if ((volatile long*)prevObj != (volatile long*)hitObj) {
                    _InterlockedIncrement((volatile long*)&hitObj->refCount);
                    buf.v21 = (volatile long*)hitObj;
                    if (prevObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&prevObj->_refCount, -1) == 1)
                            prevObj->DeleteThis();
                    }
                }
                float dir[3];  // src: GUESS (medium)
                dir[0] = -g_BSCubeMapCamera_SetFace_float_6;
                dir[1] = -g_BSCubeMapCamera_SetFace_float_7;
                dir[2] = -g_BSCubeMapCamera_SetFace_float_8;
                result = NiPick_PickObjects((int*)&buf, origin, dir, 0);
                needFallback = (result == 0);
                if (result) {
                    // retail +0x143: mov rcx,[rbp-1] (= buf+0x28, the pick's result array); mov rdx,[rcx];
                    // subss xmm0,[rdx+0x20] -- the first hit's distance, NOT a1's vtable (was: *(char**)a1)
                    Struct_1409976d0_hits* hits = (Struct_1409976d0_hits*)*(char**)((char*)&buf + 0x28);  // src: GUESS (medium)
                    *outDist = origin[2] - hits->firstHit->unk20;
                }
            }
        }
        if (needFallback) {
            float planeOrigin[3];  // src: GUESS (medium)
            planeOrigin[0] = x;
            planeOrigin[1] = y;
            planeOrigin[2] = 0.0f;
            self->GetMaxHeightAtPoint(planeOrigin, outDist);
        }
    }
    return result;
}

// sub_140998060  name: MapCameraStates::World::Init  // src: LE_MAP (?Init@World@MapCameraStates@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 15.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140998060: initializes camera/map bounds polygon and view parameters
unsigned char MapCameraStates__World::Init(void* viewParams__p) {
    SKD_FN(140998060);
    const Struct_140998060_viewParams* viewParams /* src: GUESS (low) */ = (const Struct_140998060_viewParams*)viewParams__p;
    ((void (*)(MapCameraStates__World* a1))sub_1409984b0)((MapCameraStates__World*)((Struct_140998060_self*)this));
    *(uint32_t*)&((Struct_140998060_self*)this)->positionX = viewParams->viewX;
    float viewY = viewParams->viewY;  // src: GUESS (low)
    ((Struct_140998060_self*)this)->positionY = viewY;
    ((Struct_140998060_self*)this)->positionZ = viewParams->viewZ;

    Opaque_140998060_boundsSource* boundsSource = (Opaque_140998060_boundsSource*)((Struct_140998060_self*)this)->camera->unk50;  // src: GUESS (low)
    if (boundsSource) {
        WorldBounds* bounds = (WorldBounds*)((void* (*)(void* a1))TESWorldSpace_GetWorldMapData)(boundsSource);  // src: GUESS (medium)
        if (bounds && (bounds->minX != 0 || bounds->minY != 0 || bounds->maxX != 0 || bounds->maxY != 0)) {
            Poly* oldPoly = (Poly*)((Struct_140998060_self*)this)->mapData;  // src: GUESS (medium)
            if (oldPoly) {
                delete oldPoly;
            }
            ((Struct_140998060_self*)this)->mapData = new Poly();

            Pt2* topLeftPoint = new Pt2((float)((int)bounds->minX << 12), (float)((int)bounds->maxY << 12));  // src: GUESS (low)
            TESRegionPointList_Add(((Struct_140998060_self*)this)->mapData, topLeftPoint, 0.0f);

            Pt2* bottomLeftPoint = new Pt2((float)((int)bounds->minX << 12), (float)((int)bounds->minY << 12));  // src: GUESS (low)
            TESRegionPointList_Add(((Struct_140998060_self*)this)->mapData, bottomLeftPoint, 0.0f);

            Pt2* bottomRightPoint = new Pt2((float)((int)bounds->maxX << 12), (float)((int)bounds->minY << 12));  // src: GUESS (low)
            TESRegionPointList_Add(((Struct_140998060_self*)this)->mapData, bottomRightPoint, 0.0f);

            Pt2* topRightPoint = new Pt2((float)((int)bounds->maxX << 12), (float)((int)bounds->maxY << 12));  // src: GUESS (low)
            TESRegionPointList_Add(((Struct_140998060_self*)this)->mapData, topRightPoint, 0.0f);
        }
        float baseHeight = bounds->f10;  // src: GUESS (low)
        ((Struct_140998060_self*)this)->minHeight = baseHeight;
        float heightRange = bounds->f14 - bounds->f10;  // src: GUESS (low)
        ((Struct_140998060_self*)this)->heightRange = heightRange;
        float angle = 1.5707964f - (bounds->f18 * 0.017453292f);  // src: GUESS (low)
        float slope = tanf(angle);  // src: GUESS (low)
        ((Struct_140998060_self*)this)->offsetY = -(slope * ((heightRange * ((Struct_140998060_self*)this)->zoomFraction) + baseHeight));
        viewY = ((Struct_140998060_self*)this)->positionY;
    }

    float sumX = ((Struct_140998060_self*)this)->positionX + ((Struct_140998060_self*)this)->offsetX;  // src: GUESS (low)
    float sumY = viewY + ((Struct_140998060_self*)this)->offsetY;  // src: GUESS (low)
    Vec2 delta;  // src: GUESS (low)
    delta.x = NiPoint2_ZERO;
    delta.y = g_PlayerControls_Ctor_float;
    Vec2 anchor;  // src: GUESS (low)
    anchor.x = sumX;
    anchor.y = sumY;
    ((void (*)(MapCameraStates__World* a1, void* a2, const void* a3))MapCameraStates_World_RestrictPosition)((MapCameraStates__World*)((Struct_140998060_self*)this), &delta, &anchor);
    ((Struct_140998060_self*)this)->offsetX = delta.x + ((Struct_140998060_self*)this)->offsetX;
    ((Struct_140998060_self*)this)->offsetY = delta.y + ((Struct_140998060_self*)this)->offsetY;
    return MapCameraStates_World_UpdateLandHeightPick((MapCameraStates__World*)((Struct_140998060_self*)this));
}

// sub_140998410  name: MapCameraStates::World::UpdateLandHeightPick  // src: LE_MAP (?UpdateLandHeightPick@World@MapCameraStates@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 9.1)
// sub_140998410: loads a 2D offset via sub_140998580 and tail-calls sub_1409976d0 with the adjusted position.
unsigned char MapCameraStates__World::UpdateLandHeightPick() {
    SKD_FN(140998410);
    Struct_140998410_owner* owner = (Struct_140998410_owner*)this->camera;  // src: GUESS (low)
    float offsetX = NiPoint2_ZERO;  // src: GUESS (low)
    float offsetY = g_PlayerControls_Ctor_float;  // src: GUESS (low)
    float adjB = this->currentPositionScrollOffset.y + this->currentPosition.y;  // src: GUESS (low)
    float adjA = this->currentPositionScrollOffset.x + this->currentPosition.x;  // src: GUESS (low)
    Pair2 offset2D;  // src: GUESS (medium)
    Pair3 adjust;  // src: GUESS (medium)
    offset2D.x = offsetX;
    offset2D.y = offsetY;
    adjust.b = adjB;
    adjust.a = adjA;
    ((void (*)(MapCameraStates__World* self, void* pv6, const void* pv7))MapCameraStates_World_RestrictPosition)(this, &offset2D, &adjust);
    // Final call uses the owner's +0x50 subobject and the offset-corrected position.
    return ((unsigned char (*)(void* a1, float a2, float a3, void* a4))MapCameraStates_World_PickLand)(owner->worldSpace, adjA + offset2D.x, adjB + offset2D.y, &((Struct_140998410_self_2*)this)->landHeight);
}

// sub_140997660  name: MapCameraStates::World::~World  // src: GUESS (confidence: medium) (resets vptr to derived then TESCameraState vtable, frees owned 0x38-byte state at +0x68)
// sub_140997660: MapCameraStates::World dtor body; frees owned state at +0x68 (sized 0x38) and resets vptr to TESCameraState.
void** MapCameraStates__World::Destruct_140997660() {
    SKD_FN(140997660);
    TESRegionDataNode* ownedState = (TESRegionDataNode*)*(char**)((char*)this + 0x68);  // src: GUESS (medium) owned 0x38-byte state at +0x68
    *((void**)this) = MapCameraStates_World_vftable;  // vptr set to derived class vtable first
    if (ownedState) {
        ((void* (*)(TESRegionDataNode*))TESRegionPointList_dtor)(ownedState);  // TESRegionDataList::Clear on owned state
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(ownedState, 0x38);  // free 0x38-byte state
        *((void**)this) = TESCameraState_vftable;  // vptr reset to TESCameraState vtable
    } else {
        *((void**)this) = TESCameraState_vftable;  // vptr reset to TESCameraState vtable
    }
    return (void**)TESCameraState_vftable;
}

// sub_1409979e0  name: MapCameraStates::World::GetTranslation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESCameraState; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1409979e0: computes a 3D vector from four offset vectors and a scaled direction vector on self.
void MapCameraStates__World::GetTranslation_1409979e0(float* out /* src: GUESS (medium) output 3D vector */) {
    SKD_FN(1409979e0);
    const float* self = (const float*)this;
    float scale = self[0x58 / 4];  // src: GUESS (medium) scalar multiplying the direction vector
    float x = self[0x2C / 4] + self[0x20 / 4];  // src: GUESS (low) partial X component
    float y = self[0x30 / 4] + self[0x24 / 4];  // src: GUESS (low) partial Y component
    float z = self[0x34 / 4] + self[0x60 / 4];  // src: GUESS (low) partial Z component

    x = (x + self[0x38 / 4]) + (scale * self[0x44 / 4]);
    y = (y + self[0x3C / 4]) + (scale * self[0x48 / 4]);
    z = (z + self[0x40 / 4]) + (scale * self[0x4C / 4]);

    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// sub_1409984b0  name: MapCameraStates::World::ResetDefaultVectorsAndScalars  // src: GUESS (confidence: low) (writes constant default vec3s at +0x20..+0x4C, a vec2 at +0x50, 0.25f at +0x58, zero at +0x60; owner)
// sub_1409984b0: reset default vectors and scalar fields at +0x20..+0x60
void MapCameraStates__World::ResetDefaultVectorsAndScalars() {
    SKD_FN(1409984b0);
    this->currentPosition.x = NiPoint3_ZERO;
    this->currentPosition.y = g_HighProcessData_ctor_float;
    this->currentPosition.z = g_HighProcessData_ctor_float_2;

    this->currentPositionScrollOffset.x = NiPoint3_ZERO;
    this->currentPositionScrollOffset.y = g_HighProcessData_ctor_float;
    this->currentPositionScrollOffset.z = g_HighProcessData_ctor_float_2;

    this->unk38.x = NiPoint3_ZERO;
    this->unk38.y = g_HighProcessData_ctor_float;
    this->unk38.z = g_HighProcessData_ctor_float_2;

    this->unk44.x = NiPoint3_ZERO;
    this->unk44.y = g_HighProcessData_ctor_float;
    this->unk44.z = g_HighProcessData_ctor_float_2;

    this->cameraYaw = g_PlayerCamera_SetCameraRoot_float;
    this->cameraPitch = g_MapMenu_UpdateEdgePan_float;

    *(uint64_t*)&this->multiplierOfUnk44 = 0x3E800000ULL;
    ((Struct_1409984b0_self*)this)->unk60 = 0;
}

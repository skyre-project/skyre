// ViewCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ViewCaster.h
#include "types/ViewCaster.h"
#include "ref_release.h"
#include "types/hkpShape.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/CrosshairPickData.h"
#include "types/TESWorldSpace.h"
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/hkpWorld.h"
#include "skd_ints.h"
#include "types/TESObjectLIGH.h"
#include "types/ActivateTextBuffer.h"
#include "types/AIProcess.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

namespace {
// Struct_IncRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IncRef_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_DecRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DecRef_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140409fd0_g_pPlayer: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140409fd0_g_pPlayer {
    unsigned char _pad_0[0xAE4];
    float telekinesisDistance;  // AE4  src: GUESS (low) (field of PlayerCharacter)
};
}

namespace {
// Struct_140409fd0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140409fd0_data_el {
    unsigned char linearHit[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140409fd0_storage_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140409fd0_storage_el {
    unsigned char rayHit[0x60];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140409fd0_pd_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140409fd0_pd_b {
    unsigned char _pad_0[0xB8];
    void* rayCollector;  // B8  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_pl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_pl_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char extraLock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_DAT_14209f5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_DAT_14209f5e8 {
    unsigned char _pad_0[0x8];
    float distance;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_raw {
    unsigned char _pad_0[0x10];
    unsigned short frontOnly;  // 10  src: GUESS (low) (field of NiPick)
    unsigned char _pad_12[0x16];
    void* records;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int recordCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
}
namespace {
// Struct_140409fd0_pickCollider: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_pickCollider {
    unsigned char _pad_0[0x10];
    char* phantom;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_DAT_14209e490: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_DAT_14209e490 {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_shape {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_cur {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    char* baseForm;  // 40  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_DAT_14209e508: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_DAT_14209e508 {
    unsigned char _pad_0[0x8];
    int maxPicks;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_filterSource: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_filterSource {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfoVal;  // 2C  src: GUESS (low)
};
}
namespace {
// Struct_140409fd0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_actor {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_pd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_pd {
    unsigned char _pad_0[0x2A0];
    int controllerState;  // 2A0  src: GUESS (low)
};
}
namespace {
// Struct_140409fd0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_data {
    unsigned char _pad_0[0x50];
    char* collidable;  // 50  src: GUESS (medium)
};
}
namespace {
struct Struct_140409fd0_p;
}
namespace {
// Struct_140409fd0_act: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_act {
    unsigned char _pad_0[0x1F8];
    Struct_140409fd0_p* race;  // 1F8  src: GUESS (low) (field of Actor)
};
}
namespace {
// Struct_140409fd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_p {
    unsigned char _pad_0[0x128];
    int raceSize;  // 128  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
}
namespace {
// Struct_140409fd0_pl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409fd0_pl {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_68[0x19C];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of PlayerCharacter)
};
}
namespace {
// Struct_140409fd0_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409fd0_best {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0xD];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    Struct_140409fd0_unk40* baseForm;  // 40  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409fd0_body {
    unsigned char _pad_0[0x18];
    char* collisionObject;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x150];
    unsigned char transformX[0x10];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char transformY[0x10];         // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char transformZ[0x10];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409fd0_node {
    unsigned char _pad_0[0x30];
    Struct_140409fd0_node* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xBC];
    unsigned char cullFlags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
}
struct bhkCollisionFilter;
namespace {
struct Struct_140409fd0_cdb;
}
namespace {
// Struct_140409fd0_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409fd0_hit {
    unsigned char _pad_0[0x30];
    Struct_140409fd0_cdb* cdb;  // 30  src: GUESS (low)
};
}
namespace {
// Struct_140409fd0_recs_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140409fd0_recs::unk00; class not known)
struct Struct_140409fd0_recs_unk00 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
}
namespace {
// Struct_140409fd0_recs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409fd0_recs {
    Struct_140409fd0_recs_unk00* firstRecord;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_cdb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140409fd0_cdb {
    Struct_140409fd0_shape* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
}
namespace {
// Struct_140409fd0_o2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140409fd0_o2 {
    unsigned char _pad_0[0x10];
    float hitFraction;                        // 10  src: GUESS (medium)
    unsigned char shapeKeys[0x8];           // 14  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int shapeKeyIndex;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    long long collidable;  // 50  src: GUESS (medium)
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_143230778[];
extern "C" char DAT_14209f5e8[];
extern "C" char DAT_14209e4c0[];
extern "C" char DAT_14209e490[];
extern "C" char DAT_14209e508[];
extern "C" char DAT_14209e520[];
extern "C" char DAT_14209e4f0[];
extern "C" char DAT_14209e4d8[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_1417f423c[];
extern "C" char DAT_141867468[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" char DAT_1431df260[];
extern "C" char DAT_1419ba670[];
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_1420bce00[];
extern "C" char vtbl_1418683e8[];
extern "C" char vtbl_1417fde48[];
extern "C" char vtbl_141868420[];
struct Actor;
struct FindTriangleForLocationFilterCheckDeltaZ;
extern "C" char vtbl_141868408[];
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);
extern "C" void NiPick_dtor(void* self);
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);
extern "C" void bhkRefObject_SetPosition(char* self, void* arg);
extern "C" void bhkWorld_LockForRead(char* a);
extern "C" void bhkWorld_UnlockForRead(char* a);
extern "C" void hkpWorld_LinearCast(hkpWorld* self, void* collidable, void* castInput, void* collector, void* startCollector);
extern "C" void QuickSortRecords_96300(void* collector);
extern "C" char* TESHavokUtilities_FindCollidableObject(char* p);
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);
extern "C" unsigned char sub_140fcd130(char* self, void* p2, void* p3, float tolerance, void* target, char resetRoot);
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);
extern "C" char* Actor_GetCharController(char* a);
extern "C" void hkpAllRayHitTempCollector_Reset(void* self);
extern "C" bool ViewCaster_IsActivatable(char* self, char* ref);
extern "C" bool TESContainer_ContainerCanHoldForm(char* form);
extern "C" bool MagicUtilities_IsValidTelekinesisRef(void* self);
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);
extern "C" void BSReadWriteLock_UnlockForRead(void* p);
extern "C" bool TESObjectREFR_GetInteraction(char* self, long long* p);
extern "C" unsigned char RefrInteraction_IsInteractionTarget_8c700(char* a, char* b);
namespace {
// hkpAllCdPointTempCollector: hkInplaceArray<hkpRootCdPoint (0x40), 8>
struct __declspec(align(16)) CdCollector {
    void* vtbl;                         // +0x00
    float earlyOut;                     // +0x08
    int pad0c;
    char* data;                         // +0x10
    int size;                           // +0x18
    int capAndFlags;                    // +0x1c
    char storage[8 * 0x40];             // +0x20
};
}
namespace {
// hkpAllRayHitTempCollector: hkInplaceArray<hkpWorldRayCastOutput (0x60), 8>
struct __declspec(align(16)) RayCollector {
    void* vtbl;                         // +0x00
    float earlyOut;                     // +0x08
    int pad0c;
    char* data;                         // +0x10
    int size;                           // +0x18
    int capAndFlags;                    // +0x1c
    char storage[8 * 0x60];             // +0x20
};
}
namespace {
// hkpLinearCastInput
struct __declspec(align(16)) LinearCastInput {
    float to[4];                        // +0x00
    float maxExtraPenetration;          // +0x10
    float startPointTolerance;          // +0x14
    char pad18[8];
};
}
namespace {
// hkpShapeRayCastInput
struct __declspec(align(16)) ShapeRayInput {
    __m128 from;                        // +0x00
    __m128 to;                          // +0x10
    unsigned filterInfo;                // +0x20
    unsigned pad24;
    unsigned long long collidable;  // +0x28
};
}
namespace {
// hkpShapeRayCastOutput
struct __declspec(align(16)) ShapeRayOutput {
    __m128 normal;                      // +0x00
    float hitFraction;                  // +0x10
    int extraInfo;                      // +0x14
    int pad18;
    int pad1c;
    int shapeKeys[8];                   // +0x20
    int shapeKeyIndex;                  // +0x40
    char pad44[0xc];
};
}
namespace {
// bhkPickData (0xd0)
struct __declspec(align(16)) PickData {
    __m128 from;                        // +0x00  hkpWorldRayCastInput
    __m128 to;                          // +0x10
    unsigned char enableFilter;         // +0x20
    char pad21[3];
    unsigned filterInfo;  // +0x24
    char pad28[8];
    __m128 normal;                      // +0x30  hkpWorldRayCastOutput
    float hitFraction;                  // +0x40
    int extraInfo;                      // +0x44
    int pad48;
    int pad4c;
    int shapeKeys[8];                   // +0x50
    int shapeKeyIndex;                  // +0x70
    char pad74[0xc];
    unsigned long long rootCollidable;  // +0x80
    char pad88[8];
    __m128 ray;                         // +0x90
    __m128 zeroA0;                      // +0xa0
    __m128 zeroB0;                      // +0xb0  (+0xb8 = collector)
    unsigned char hit;                  // +0xc0
    char padc1[0xf];
};
}
namespace {
struct __declspec(align(16)) NiPick {
    char raw[0x50];
};
}
namespace {
struct NavFilter {
    void* vtbl;                         // +0x00
    unsigned a;                         // +0x08
    unsigned b;                         // +0x0c
};
}
namespace {
__forceinline void IncRef(char* r) { _InterlockedIncrement((volatile long*)&((Struct_IncRef_a0*)r)->unk28[0]); }
}
namespace {
__forceinline void DecRef(char* r) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_DecRef_a0*)r)->unk28[0]) & 0x3ff) == 0) {
        char* h = (char*)&((Struct_IncRef_a0*)r)->unk20[0];
        ((NiRefObject*)h)->DeleteThis();
    }
}
}
namespace {
__forceinline void ReleaseNi(char* p) {
    refs::Release((refs::CountedObject*)p);
}
}
namespace {
__forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), s);
    return _mm_shuffle_ps(s, s, 0);
}
}
namespace {
__forceinline float Length3(__m128 a) {
    __m128 d = Dot3(a, a);
    return _mm_cvtss_f32(_mm_sqrt_ss(d));
}
}
namespace {
__forceinline unsigned InvalidHandle() { return *(unsigned*)BSUntypedPointerHandle_16_10_hNull; }
}
namespace {
// Struct_14040b1e0_release_ref_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040b1e0_release_ref_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_14040b1e0_release_ref_obj) == 0x28, "Struct_14040b1e0_release_ref_obj layout");
}
struct AIProcess;
namespace {
// Struct_14040b1e0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040b1e0_actor {
    unsigned char _pad_0[0xC8];
    unsigned int flags;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x2C];
    long long handleMgr;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14040b1e0_actor) == 0x100, "Struct_14040b1e0_actor layout");
}
namespace {
// Struct_14040b1e0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040b1e0_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char formTypeByte;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0xD1];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_14040b1e0_baseForm) == 0xF0, "Struct_14040b1e0_baseForm layout");
}
namespace {
// Struct_14040b1e0_refExtra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040b1e0_refExtra {
    unsigned char _pad_0[0xE4];
    unsigned int flags;  // E4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040b1e0_refExtra) == 0xE8, "Struct_14040b1e0_refExtra layout");
}
namespace {
// Struct_14040b1e0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040b1e0_refPtr {
    unsigned char _pad_0[0x40];
    long long refExtra;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14040b1e0_refPtr) == 0x48, "Struct_14040b1e0_refPtr layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* self, void* out);
// 140725300
namespace {
__forceinline void release_ref(Struct_14040b1e0_release_ref_obj* obj) {
    char* base = (char*)obj->unk20;
    volatile long* rc = (volatile long*)&((TESObjectREFR*)obj)->_refCount;
    if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
}

// sub_140409fd0  name: ViewCaster::UpdatePickRef  // src: FO4_PDB (?UpdatePickRef@ViewCaster@@QEAAXPEAVbhkWorld@@AEBVNiPoint3@@1I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void ViewCaster::UpdatePickRef(bhkWorld* world, float* origin, float* dir) {
    SKD_FN(140409fd0);
    CrosshairPickData* self = (CrosshairPickData*)this;
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x34;

    self->targetCollider = nullptr;
    self->target = InvalidHandle();
    self->grabPickRef = InvalidHandle();
    unsigned* actorHandle = &self->targetActor;  // src: GUESS (high) (written as the actor handle at +0x08)
    *actorHandle = InvalidHandle();
    self->collisionPoint.x = ((Struct_140409fd0_DAT_14331c458*)NiPoint3_ZERO)->x;
    self->collisionPoint.y = ((Struct_140409fd0_DAT_14331c458*)NiPoint3_ZERO)->y;
    self->collisionPoint.z = ((Struct_140409fd0_DAT_14331c458*)NiPoint3_ZERO)->z;

    if (self->pickCollider && world) {
        PlayerCharacter* player = (PlayerCharacter*)(*(char**)g_pPlayer);
        CdCollector linearHits;  // src: GUESS (medium) (linear-cast collector)
        linearHits.vtbl = vtbl_1418683e8;
        linearHits.data = linearHits.storage;
        linearHits.capAndFlags = 0x80000008;
        linearHits.size = 0;
        linearHits.earlyOut = *(float*)kFloat_3p40282e38;

        float range;
        if (PlayerCharacter_GetActorDoingPlayerCommand((PlayerCharacter*)*(char**)g_pPlayer)) {
            range = ((Struct_140409fd0_DAT_14209f5e8*)Setting_fFavorRequestPickDistance)->distance;
        } else {
            float a = ((Struct_140409fd0_g_pPlayer*)(*(char**)g_pPlayer))->telekinesisDistance;
            float b = ((Struct_140409fd0_DAT_14209f5e8*)Setting_fActivatePickLength_Interface)->distance;
            range = a > b ? a : b;
        }
        float k = *(float*)kFloat_0p0142875;
        __declspec(align(16)) float originScaled[4];  // src: GUESS (medium) (origin converted to Havok units)
        originScaled[0] = origin[0] * k;
        originScaled[1] = origin[1] * k;
        originScaled[2] = origin[2] * k;
        originScaled[3] = 0.0f;

        NiPick pick;
        NiPick_ctor(pick.raw, 0x20, 8);
        ((Struct_140409fd0_raw*)pick.raw)->frontOnly = 0x100;

        __m128 oV = _mm_load_ps(originScaled);
        __m128 dV = _mm_set_ps(0.0f, dir[2], dir[1], dir[0]);
        float scale = range * k;
        __declspec(align(16)) float endScaled[4];  // src: GUESS (medium) (ray end in Havok units)
        _mm_store_ps(endScaled, _mm_add_ps(_mm_mul_ps(dV, _mm_set1_ps(scale)), oV));
        __m128 endV = _mm_load_ps(endScaled);

        bool haveHits = false;
        LinearCastInput lci;
        lci.startPointTolerance = 0.01f;
        lci.maxExtraPenetration = 0.01f;
        lci.to[0] = endScaled[0];
        lci.to[1] = endScaled[1];
        lci.to[2] = endScaled[2];
        lci.to[3] = endScaled[3];
        bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2c, 0x3500ee77eULL);
        bhkRefObject_SetPosition((char*)self->pickCollider, originScaled);

        {
            int lockState = 0;
            (void)lockState;
            ahkpWorld* hkWorldRoot = world->GetWorld2();  // src: GUESS (low) (world accessor result)
            if (hkWorldRoot && hkWorldRoot->userData)
                bhkWorld_LockForRead((char*)hkWorldRoot->userData);
            char* phantomCollidable = ((Struct_140409fd0_pickCollider*)self->pickCollider)->phantom;  // src: GUESS (medium) (pick phantom hkp collidable)
            char* collidable = phantomCollidable ? phantomCollidable + 0x20 : 0;
            ahkpWorld* hkWorld = (ahkpWorld*)world->GetWorld1();  // src: GUESS (medium) (hkpWorld)
            hkpWorld_LinearCast(hkWorld, collidable, &lci, &linearHits, &linearHits);
            if (hkWorldRoot && hkWorldRoot->userData)
                bhkWorld_UnlockForRead((char*)hkWorldRoot->userData);
        }
        if (linearHits.size > 0) {
            QuickSortRecords_96300(&linearHits);
            haveHits = true;
        }

        char* bestShapeRef = 0;
        float bestShapeFrac = 3.402823466e+38f;
        float bestDist = 3.402823466e+38f;
        float losDist = 3.402823466e+38f;
        float losPerp = 3.402823466e+38f;
        char* losRef = 0;
        char* losOwner = 0;
        unsigned char useLos = ((Struct_140409fd0_DAT_14209e490*)Setting_bUseFuzzyPicking_Interface)->isEnabled;
        int losCount = 0;
        int shapeCount = 0;
        int pickCount = 0;

        if (haveHits) {
            char* lastPickRef = 0;
            char* cur = 0;
            char* lastBody = 0;
            float kInv = *(float*)kFloat_69p99125;
            for (int i = 0; i < linearHits.size; ++i) {
                Struct_140409fd0_hit* hit = (Struct_140409fd0_hit*)&((Struct_140409fd0_data_el*)linearHits.data)[(long long)i];
                __m128 hitPos = _mm_loadu_ps((const float*)hit);
                Struct_140409fd0_cdb* cdb = hit->cdb;
                if (!cdb)
                    continue;
                Struct_140409fd0_node* node = (Struct_140409fd0_node*)TESHavokUtilities_FindCollidableObject((char*)cdb);
                if (node) {
                    char* ref = TESObjectREFR_FindReferenceFor3D((char*)node);
                    if (ref)
                        IncRef(ref);
                    if (ref == *(char**)g_pPlayer) {
                        if (ref)
                            DecRef(ref);
                        continue;
                    }
                    if (cur != ref) {
                        char* old = cur;
                        if (ref)
                            IncRef(ref);
                        cur = ref;
                        if (old)
                            DecRef(old);
                    }
                    if (ref)
                        DecRef(ref);
                }
                float condValue = 0.0f;
                BGSEntryPoint_HandleEntryPoint(0x4a, *(char**)g_pPlayer, cur, &condValue);
                if (!cur || condValue != 0.0f)
                    continue;
                {
                    unsigned char culled = 0;
                    char* root = (char*)((TESObjectREFR*)cur)->Get3D2();
                    while (node && (char*)node != root) {
                        culled |= node->cullFlags & 1;
                        node = node->parent;
                        if (culled)
                            break;
                    }
                    if (culled)
                        continue;
                }
                Struct_140409fd0_body* body = 0;
                if (cdb->ownerType == 1)
                    body = (Struct_140409fd0_body*)((char*)cdb + cdb->ownerOffset);
                unsigned char shapeTest = 0;
                unsigned layer = cdb->filterInfo & 0x7f;
                if (layer == 1) {
                    Struct_140409fd0_shape* shape = cdb->shape;
                    if (shape && shape->shapeType == 10)
                        shapeTest = 1;
                } else if (layer - 4 <= 1) {
                    shapeTest = 1;
                }
                unsigned char doShape = shapeTest;
                if (((Struct_140409fd0_cur*)cur)->baseForm == *(char**)pCollisionMarker)
                    doShape = 1;
                if (body && doShape) {
                    if ((char*)body != lastBody) {
                        lastBody = (char*)body;
                        if (shapeCount < ((Struct_140409fd0_DAT_14209e508*)Setting_iMaxViewCasterPicksHavok_Interface)->maxPicks) {
                            ++shapeCount;
                            ShapeRayInput in;
                            in.filterInfo = 0;
                            in.collidable = 0;
                            char* phantomCollidable = ((Struct_140409fd0_pickCollider*)self->pickCollider)->phantom;  // src: GUESS (medium) (pick phantom hkp collidable)
                            Struct_140409fd0_filterSource* filterSource = (Struct_140409fd0_filterSource*)(phantomCollidable ? phantomCollidable + 0x20 : 0);  // src: GUESS (low) (collidable at +0x20)
                            unsigned filterInfoVal = 0;  // src: GUESS (medium) (collision filter info)
                            if (phantomCollidable && filterSource)
                                filterInfoVal = filterSource->filterInfoVal;
                            in.filterInfo = filterInfoVal;
                            __m128 xf[4];
                            xf[0] = _mm_loadu_ps((const float*)&body->transformX);
                            xf[1] = _mm_loadu_ps((const float*)&body->transformY);
                            xf[2] = _mm_loadu_ps((const float*)&body->transformZ);
                            xf[3] = _mm_loadu_ps((const float*)&body->translation);
                            hkVector4_setTransformedInversePos(&in.from, xf, (const __m128*)originScaled);
                            hkVector4_setTransformedInversePos(&in.to, xf, (const __m128*)endScaled);
                            ShapeRayOutput out;
                            out.hitFraction = 1.0f;
                            *(long long*)&out.extraInfo = -1;
                            out.shapeKeyIndex = 0;
                            out.shapeKeys[0] = -1;
                            char result;
                            char* shape = (char*)cdb->shape;
                            ((void (*)(char*, char*, void*, void*))(*(const hkpShape_vtbl**)shape)->castRayImpl)(shape, &result, &in, &out);
                            float hf = out.hitFraction;
                            if (hf < 1.0f && hf < bestShapeFrac) {
                                bestShapeRef = cur;
                                bestShapeFrac = hf;
                            }
                        }
                    }
                } else if (lastPickRef != cur && ((TESObjectREFR*)cur)->Get3D2() &&
                           pickCount < ((Struct_140409fd0_DAT_14209e508*)Setting_iMaxViewCasterPicksGamebryo_Interface)->maxPicks) {
                    ++pickCount;
                    NiAVObject* obj = ((TESObjectREFR*)cur)->Get3D2();
                    sub_140fcd130(pick.raw, origin, dir, range, obj, 0);
                    lastPickRef = cur;
                }

                Struct_140409fd0_actor* actor = (Struct_140409fd0_actor*)((((Struct_140409fd0_cur*)cur)->formType == 0x3e) ? cur : 0);
                if (actor && body) {
                    unsigned h;
                    if (actor->refCount & 0x3ff) {
                        CreateRefHandle(&h, (long long)actor);
                    } else {
                        h = InvalidHandle();
                    }
                    *actorHandle = h;
                }
                switch (layer) {
                case 1:
                case 0xd:
                case 0x11:
                case 0x12:
                    continue;
                case 6:
                    if (!body)
                        continue;
                    break;
                case 0x1e:
                    if (actor) {
                        Struct_140409fd0_pd* pd = (Struct_140409fd0_pd*)Actor_GetCharController((char*)actor);
                        if (pd && pd->controllerState == 1) {
                            unsigned st = actor->stateFlags;
                            if ((st & 0x3c000) == 0x1c000)
                                continue;
                            if ((st & 0x3c000) == 0xc000)
                                continue;
                        }
                    }
                    break;
                default:
                    break;
                }
                if (!useLos)
                    continue;

                __m128 toHit = _mm_sub_ps(hitPos, oV);
                __m128 ray = _mm_sub_ps(endV, oV);
                {
                    __m128 lengthSquared = Dot3(ray, ray);
                    __m128 r = _mm_rsqrt_ss(lengthSquared);
                    __m128 nr = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r),
                                           _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(lengthSquared, r), r)));
                    __m128 inv = _mm_andnot_ps(_mm_cmpeq_ss(lengthSquared, _mm_setzero_ps()), nr);
                    ray = _mm_mul_ps(ray, _mm_shuffle_ps(inv, inv, 0));
                }
                __m128 proj = Dot3(ray, toHit);
                __m128 perp = _mm_sub_ps(toHit, _mm_mul_ps(ray, proj));
                float perpK = Length3(perp) * kInv;
                if (perpK >= losPerp)
                    continue;
                if (losCount >= ((Struct_140409fd0_DAT_14209e508*)Setting_iMaxViewCasterPicksFuzzy_Interface)->maxPicks)
                    continue;
                if (losRef && losRef == cur) {
                    losDist = Length3(toHit) * kInv;
                    losPerp = perpK;
                    continue;
                }
                ++losCount;

                PickData pd;
                pd.enableFilter = 0;
                pd.filterInfo = 0;
                pd.hitFraction = 1.0f;
                *(long long*)&pd.extraInfo = -1;
                pd.shapeKeyIndex = 0;
                pd.shapeKeys[0] = -1;
                pd.rootCollidable = 0;
                pd.ray = *(const __m128*)kVec4_Zero_copy2;
                pd.zeroA0 = _mm_setzero_ps();
                pd.zeroB0 = _mm_setzero_ps();
                pd.hit = 0;
                {
                    char* phantomCollidable = ((Struct_140409fd0_pickCollider*)self->pickCollider)->phantom;  // src: GUESS (medium) (pick phantom hkp collidable)
                    Struct_140409fd0_filterSource* filterSource = (Struct_140409fd0_filterSource*)(phantomCollidable ? phantomCollidable + 0x20 : 0);  // src: GUESS (low) (collidable at +0x20)
                    unsigned filterInfoVal = 0;  // src: GUESS (medium) (collision filter info)
                    if (phantomCollidable && filterSource)
                        filterInfoVal = filterSource->filterInfoVal;
                    pd.filterInfo = filterInfoVal;
                }
                pd.from = oV;
                pd.ray = *(const __m128*)kVec4_Zero_copy2;
                pd.to = hitPos;
                RayCollector rc;
                rc.vtbl = vtbl_1417fde48;
                rc.data = rc.storage;
                rc.capAndFlags = 0x80000008;
                for (int e = 0; e < 8; ++e) {
                    Struct_140409fd0_o2* hitRecord = (Struct_140409fd0_o2*)&((Struct_140409fd0_storage_el*)rc.storage)[e];
                    hitRecord->hitFraction = 1.0f;
                    (*(long long*)&hitRecord->shapeKeys) = -1;
                    hitRecord->unk40 = 0;
                    hitRecord->shapeKeyIndex = -1;
                    hitRecord->collidable = 0;
                }
                rc.size = 0;
                rc.earlyOut = 1.0f;
                *(RayCollector**)&((Struct_140409fd0_pd_b*)(&pd))->rayCollector = &rc;
                world->PickObject(&pd);
                if (!pd.hit) {
                    if (rc.size <= 0) {
                        losRef = cur;
                        losDist = Length3(toHit) * kInv;
                        losPerp = perpK;
                        losOwner = body ? body->collisionObject : 0;
                    } else {
                        TESObjectREFR* hitObject = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject(((Struct_140409fd0_data*)rc.data)->collidable);
                        if (hitObject) {
                            char* hitReference = TESObjectREFR_FindReferenceFor3D((char*)hitObject);
                            if (hitReference) {
                                IncRef(hitReference);
                                if (hitReference == cur) {
                                    losRef = cur;
                                    losDist = Length3(toHit) * kInv;
                                    losPerp = perpK;
                                    losOwner = body ? body->collisionObject : 0;
                                }
                            }
                            if (hitReference)
                                DecRef(hitReference);
                        }
                    }
                }
                hkpAllRayHitTempCollector_Reset(&rc);
            }
            if (cur)
                DecRef(cur);
        }

        bestShapeFrac = bestShapeFrac * range;
        Struct_140409fd0_best* best = 0;
        if (((Struct_140409fd0_raw*)pick.raw)->recordCount) {
            Struct_140409fd0_recs* recs = (Struct_140409fd0_recs*)*(char***)&((Struct_140409fd0_raw*)pick.raw)->records;
            best = (Struct_140409fd0_best*)TESObjectREFR_FindReferenceFor3D(*(char**)recs->firstRecord);
            float rd = recs->firstRecord->unk20;
            if (rd > bestShapeFrac)
                best = (Struct_140409fd0_best*)bestShapeRef;
            bestDist = rd < bestShapeFrac ? rd : bestShapeFrac;
        } else if (bestShapeRef) {
            best = (Struct_140409fd0_best*)bestShapeRef;
            bestDist = bestShapeFrac;
        }
        if (!ViewCaster_IsActivatable((char*)self, (char*)best))
            best = 0;
        if (useLos && losRef && ViewCaster_IsActivatable((char*)self, losRef)) {
            bool take = false;
            if (!best)
                take = true;
            else if ((char*)best == losRef && losDist < bestDist)
                take = true;
            else if (TESContainer_ContainerCanHoldForm(losRef) && !TESContainer_ContainerCanHoldForm((char*)best))
                take = true;
            if (take) {
                bestDist = losDist;
                best = (Struct_140409fd0_best*)losRef;
                *(char**)&self->targetCollider = losOwner;
            }
        }

        unsigned handle;
        bool haveHandle = false;
        if (best) {
            float thr = PlayerCharacter_GetActorDoingPlayerCommand((PlayerCharacter*)*(char**)g_pPlayer) ? ((Struct_140409fd0_DAT_14209f5e8*)Setting_fFavorRequestPickDistance)->distance
                                                                                                         : ((Struct_140409fd0_DAT_14209f5e8*)Setting_fActivatePickLength_Interface)->distance;
            bool close = false;
            if (bestDist > thr) {
                Struct_140409fd0_act* act = (Struct_140409fd0_act*)((best->formType == 0x3e) ? (char*)best : 0);
                if (act) {
                    Struct_140409fd0_p* p = act->race;
                    if (p && p->raceSize == 3 && !(bestDist > ((Struct_140409fd0_DAT_14209f5e8*)Setting_fLargeActivatePickLength_G_Interface)->distance))
                        close = true;
                } else if (!(bestDist > ((Struct_140409fd0_g_pPlayer*)(*(char**)g_pPlayer))->telekinesisDistance) && MagicUtilities_IsValidTelekinesisRef(best)) {
                    unsigned g;
                    if (best->refCount & 0x3ff)
                        CreateRefHandle(&g, (long long)best);
                    else
                        g = InvalidHandle();
                    self->grabPickRef = g;
                }
                if (!close)
                    best = 0;
            } else {
                close = true;
            }
            if (close && !(best->refCount & 0x3ff)) {
                handle = InvalidHandle();
                haveHandle = true;
            }
        }
        if (!haveHandle) {
            unsigned fallbackHandle;
            CreateRefHandle(&fallbackHandle, (long long)best);
            handle = fallbackHandle;
        }
        self->target = handle;
        if (MagicUtilities_IsValidTelekinesisRef(best))
            self->grabPickRef = self->target;
        if (best) {
            unsigned char ft = best->baseForm->unk1A;
            if ((unsigned char)(ft - 0x1c) > 1 && (unsigned char)(ft - 0x26) > 2)
                *actorHandle = self->target;
        }

        float t = bestDist;
        float hz = t * dir[2] + origin[2];
        float hy = t * dir[1] + origin[1];
        self->collisionPoint.x = t * dir[0] + origin[0];
        self->collisionPoint.y = hy;
        self->collisionPoint.z = hz;

        if (PlayerCharacter_GetActorDoingPlayerCommand((PlayerCharacter*)*(char**)g_pPlayer)) {
            float p[3];
            p[0] = self->collisionPoint.x;
            p[1] = self->collisionPoint.y;
            p[2] = self->collisionPoint.z;
            char* navInfo = 0;
            NavFilter filter;
            filter.vtbl = vtbl_141868420;
            filter.a = 0x7f7fffff;
            filter.b = 0x7f7fffff;
            Struct_140409fd0_pl* pl = (Struct_140409fd0_pl*)*(char**)g_pPlayer;
            TESObjectCELL* parent = (TESObjectCELL*)pl->parentCell;
            Pathing* mgr = Pathing_pInstance;
            TESWorldSpace* cell = ((TESObjectREFR*)*(char**)g_pPlayer)->GetWorldSpace();
            bool onNav = mgr->GetPathingCell(p, parent, cell, &navInfo) &&
                         Pathing_pInstance->FindClosestPointOnNavmesh(&navInfo, p, (FindTriangleForLocationFilterCheckDeltaZ*)&filter, p);
            self->isCollisionPointOnNavmesh = onNav;
            filter.vtbl = vtbl_141868408;
            if (navInfo)
                ReleaseNi(navInfo);
        } else {
            self->isCollisionPointOnNavmesh = 0;
        }
        NiPick_dtor(pick.raw);
        linearHits.vtbl = vtbl_1418683e8;
        linearHits.size = 0;
        if (linearHits.capAndFlags >= 0) {
            hkMemoryAllocator* alloc = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
            alloc->bufFree(linearHits.data, (linearHits.capAndFlags & 0x3fffffff) << 6);
        }
        (void)((char*)player);
    }

    Struct_140409fd0_pl* pl = (Struct_140409fd0_pl*)*(char**)g_pPlayer;
    if (!((pl->boolFlags >> 1) & 1)) {
        char* lock = (char*)((Struct_140409fd0_pl_2*)pl)->extraLock;
        BSReadWriteLock_LockForRead((unsigned*)lock);
        bool has = BaseExtraList_HasExtra((char*)((Struct_140409fd0_pl_2*)pl)->extraList, 0xa9);
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        if (has) {
            long long target = 0;
            if (TESObjectREFR_GetInteraction(*(char**)g_pPlayer, &target) && RefrInteraction_IsInteractionTarget_8c700((char*)target, (char*)actorHandle))
                *actorHandle = InvalidHandle();
            if (target)
                ReleaseNi((char*)target);
        }
    }
    core1_tlsAllocTag = savedTag;
}

// sub_14040b1e0  name: ViewCaster::IsActivatable  // src: LE_MAP (?IsActivatable@ViewCaster@@IBE_NPBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 11.2)
// Predicate: resolve handle via sub_140725300/sub_14017ed00 with refcount release, then classify type byte at +0x1A.
bool ViewCaster::IsActivatable(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(14040b1e0);
    if (!ref)
        return false;
    // Display full name lookup (sub_1402f08d0 = TESObjectREFR::GetDisplayFullName)
    ActivateTextBuffer* displayName = (ActivateTextBuffer*)ref->GetDisplayFullName();  // src: GUESS (medium)
    if (!displayName || !displayName->text)
        return false;
    Struct_14040b1e0_actor* actor = 0;  // src: GUESS (medium)
    if (ref->formType == FormType::kActorCharacter)
        actor = (Struct_14040b1e0_actor*)ref;
    if (actor) {
        AIProcess* handleMgr = (AIProcess*)actor->handleMgr;  // src: GUESS (low)
        if (handleMgr) {
            if ((actor->flags & 0x3C000) != 0) {
                long long handle;  // src: GUESS (low)
                // Resolve the smart pointer handle (sub_14017ed00 = BSPointerHandleManagerInterface::GetSmartPointer)
                char* smartPtrHandle = (char*)AIProcess_GetOccupiedFurniture(handleMgr, &handle);  // src: GUESS (low)
                Struct_14040b1e0_refPtr* refPtr = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(smartPtrHandle, &refPtr);
                if (refPtr) {
                    Struct_14040b1e0_refExtra* refExtra = (Struct_14040b1e0_refExtra*)refPtr->refExtra;  // src: GUESS (low)
                    if (refExtra) {
                        if ((refExtra->flags & 0x2000000) != 0) {
                            release_ref((Struct_14040b1e0_release_ref_obj*)(long long)refPtr);
                            return false;
                        }
                    }
                }
                if (refPtr)
                    release_ref((Struct_14040b1e0_release_ref_obj*)(long long)refPtr);
            }
        }
    }
    Struct_14040b1e0_baseForm* baseForm = (Struct_14040b1e0_baseForm*)*(long long*)&ref->data.objectReference;  // src: GUESS (medium)
    unsigned char formTypeByte = baseForm->formTypeByte;  // src: GUESS (medium)
    if (formTypeByte == 0x1F)
        return (((TESObjectLIGH*)baseForm)->data_E0.flags & 2) != 0;
    return (unsigned char)(formTypeByte - 0x22) > 1u;
}

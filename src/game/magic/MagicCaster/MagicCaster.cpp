// MagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster.h
#include "types/hkMemoryAllocator.h"
#include "types/BSHandleRefObject.h"
#include "types/bhkCollisionFilter.h"
#include "types/BGSExplosion.h"
#include "types/PickRayRequest.h"
#include "types/TESWorldSpace.h"
#include "types/MagicProjectileSource.h"
#include "types/CombatController.h"
#include "types/Struct_1401d36e0.h"
#include "types/Struct_1405bc3e0.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/Struct_1401488a0.h"
#include "types/Struct_1405cc430.h"
#include "types/Projectile__Manager.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_field_vcall.h"
#include "types/MagicTarget.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/SpellItem.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiNode.h"
#include "types/BSAudioManager.h"
#include "types/ActiveEffect.h"
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "types/Projectile.h"
#include "types/TESBoundObject.h"
#include <xmmintrin.h>
#include "types/bhkCharacterController.h"
#include "types/ActorMagicCaster.h"

namespace {
// Struct_1405ca050_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405ca050_arr_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1405cefc0_ref_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cefc0_ref_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cefc0_ref_2) == 0x30, "Struct_1405cefc0_ref_2 layout");
}

namespace {
// Struct_1405cc430_hitRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_hitRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cc430_hitRef) == 0x2C, "Struct_1405cc430_hitRef layout");
}

namespace {
// Struct_1405cc430_rawNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_rawNode {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cc430_rawNode) == 0x80, "Struct_1405cc430_rawNode layout");
}

namespace {
// Struct_1405cd990_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cd990_data_el {
    unsigned char soundHandle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1405cd990_data_el) == 0xC, "Struct_1405cd990_data_el layout");
}

namespace {
// Struct_1405cab50_sourceRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cab50_sourceRef {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cab50_sourceRef) == 0x2C, "Struct_1405cab50_sourceRef layout");
}

namespace {
// Struct_1405cc430_hitElem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cc430_hitElem {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405cc430_hitElem) == 0x1B, "Struct_1405cc430_hitElem layout");
}

namespace {
// Struct_1405cd440_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cd440_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405cd440_unk20) == 0x10, "Struct_1405cd440_unk20 layout");
}

namespace {
// Struct_1405cd6b0_queryDesc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cd6b0_queryDesc {
    unsigned char _pad_0[0x20];
    long long projectile;                    // 20  src: GUESS (medium)
    long long shooter;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0x48];
    unsigned int castingSource;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1405cd6b0_queryDesc) == 0x80, "Struct_1405cd6b0_queryDesc layout");
}

namespace {
// Struct_1405cd6b0_DAT_1421a36d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cd6b0_DAT_1421a36d0 {
    unsigned char _pad_0[0x18];
    unsigned int unlimitedCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cd6b0_DAT_1421a36d0) == 0x1C, "Struct_1405cd6b0_DAT_1421a36d0 layout");
}

namespace {
// Struct_1405cefc0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cefc0_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x45];
    char* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405cefc0_ref) == 0x68, "Struct_1405cefc0_ref layout");
}

namespace {
// Struct_1405cefc0_DAT_1431e0b70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cefc0_DAT_1431e0b70 {
    unsigned char _pad_0[0x4];
    unsigned int crosshairHandle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cefc0_DAT_1431e0b70) == 0x8, "Struct_1405cefc0_DAT_1431e0b70 layout");
}

namespace {
// Struct_1405cefc0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cefc0_found {
    unsigned char _pad_0[0x60];
    char* outCell;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cefc0_found) == 0x68, "Struct_1405cefc0_found layout");
}

namespace {
// Struct_1405ca050_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ca050_arr {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ca050_arr) == 0x14, "Struct_1405ca050_arr layout");
}

namespace {
// Struct_1405ca670_resolvedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ca670_resolvedRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ca670_resolvedRef) == 0x30, "Struct_1405ca670_resolvedRef layout");
}

namespace {
// Struct_1405cc430_boundsPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_boundsPtr {
    unsigned char _pad_0[0x10];
    unsigned char rotationMiddle[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int boundsFlags;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cc430_boundsPtr) == 0x24, "Struct_1405cc430_boundsPtr layout");
}

namespace {
// Struct_1405cd6b0_refHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cd6b0_refHeld {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    int refCount;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1405cd6b0_refHeld) == 0x30, "Struct_1405cd6b0_refHeld layout");
}

namespace {
// Struct_1405cefc0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cefc0_actor {
    unsigned char _pad_0[0x160];
    void* combat;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cefc0_actor) == 0x168, "Struct_1405cefc0_actor layout");
}

namespace {
// Struct_1405cc430_childNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_childNode {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char collidableType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1405cc430_childNode) == 0x30, "Struct_1405cc430_childNode layout");
}

namespace {
// Struct_1405cc430_hits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_hits {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405cc430_hits) == 0x20, "Struct_1405cc430_hits layout");
}

namespace {
// Struct_1405cc430_nodeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cc430_nodeList {
    unsigned long long collidables;           // 00  src: GUESS (medium)
    int collidableCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405cc430_nodeList) == 0x10, "Struct_1405cc430_nodeList layout");
}

namespace {
// Struct_1405cd440_refBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cd440_refBits {
    unsigned char _pad_0[0x20];
    Struct_1405cd440_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cd440_refBits) == 0x30, "Struct_1405cd440_refBits layout");
}

namespace {
// Struct_1405cefc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cefc0_obj {
    unsigned char _pad_0[0x60];
    void* outCell;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cefc0_obj) == 0x68, "Struct_1405cefc0_obj layout");
}

namespace {
// Struct_1405cefc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405cefc0_node {
    unsigned char _pad_0[0xA0];
    float positionX;                        // A0  src: GUESS (medium)
    float positionY;                        // A4  src: GUESS (medium)
    float positionZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1405cefc0_node) == 0xB0, "Struct_1405cefc0_node layout");
}

extern "C" void* vtbl_1418f8780[];
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void sub_1405d0370(void* arr, unsigned start, unsigned count);
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {
struct ArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(); }
};
struct ArrayData : ArrayAlloc {
    uint32_t size;
    uint32_t pad2;
    __forceinline ArrayData() : ArrayAlloc() { BSTArrayBase_ctor((char*)&size); }
};
// retail packs this 4-byte (unk3c_40 at +0x3c): natural alignment put it at +0x40 and shifted the fields after it
#pragma pack(push, 4)
struct MagicCaster_1405c9f50 {
    void** vftable;
    ArrayData sounds;
    uint32_t unk20;
    uint32_t pad24;
    uint64_t unk28;
    uint32_t unk30;
    uint32_t unk34;
    float unk38;
    uint64_t unk3c_40;  // unaligned at 0x3C in retail
};
#pragma pack(pop)
static_assert(sizeof(MagicCaster_1405c9f50) == 0x44, "MagicCaster_1405c9f50 layout");
static_assert(offsetof(MagicCaster_1405c9f50, unk3c_40) == 0x3c, "MagicCaster_1405c9f50 layout");
}
#include "types/_nested.h"
#include "global_names.h"  // global names
struct bhkCollisionFilter;
extern "C" char DAT_1418f8780[];
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
namespace {
struct Tail {
    void* h;
    explicit Tail(void* p) : h(p) {}
    ~Tail() { ((void (*)(void* holder /* src: GUESS (low) */))BSTArrayHeapAllocator_dtor)(h); }
};
}
extern "C" float MagicSystem_GetMagicCasterTargetUpdateInterval();  // 1401537d0
extern "C" void MagicCaster_PlaySound(long long* self, unsigned long long idx);  // 1405cda50
extern "C" float BGSProjectile_GetRelaunchInterval(void* p);  // 140266090
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" long long MagicCaster_FindTargets_caca0(char* self, float f, unsigned* out, long long z, char a3, char a6);  // 1405caca0
extern "C" unsigned DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float TESObjectREFR_GetScale(char* self);  // 1402e6f30
extern "C" float sub_1406874a0(char* a);
extern "C" char* CombatUtilities_GetFacingTarget(char* self, float f, int z);  // 140866260
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void BSSoundHandle_Stop(void*);  // 140cc96a0
extern "C" char MagicItem_IsPermanent(void*);  // 140150310
namespace {

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};

struct LaunchData {
    void* v69;
    void* v70;
    void* v71_0;
    char* v71_1;
    void* v72_0;
    char* v72_1;
    char* v73_0;
    void* v73_1;
    float x;
    float y;
    float z;
    M128U v76;                          // 4C  (an __m128 here sat at +0x50 and moved all the fields below)
    M128U v77;                          // 5C
    int v78;                            // 6C
    float v79;                          // 70
    int pad;
};
static_assert(sizeof(LaunchData) == 0x78 && offsetof(LaunchData, v76) == 0x4C, "LaunchData layout");

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct PhantomCinfo {
    unsigned int v61;
    unsigned int pad0;
    uint64_t v62;
    unsigned char v63;
    unsigned char pad1[7];
    void* v64;
    int v65;
    int v66;
    uint64_t pad2;
    float min[4];
    float max[4];

    __forceinline PhantomCinfo() {
        v64 = nullptr;
        v65 = 0;
        v66 = 0x80000000;
        v61 = 0;
        v62 = 0;
        v63 = 2;
    }
    __forceinline ~PhantomCinfo();
};

struct PhantomGuard {
    void* vtbl;
    void* unk08;
    char* v82;
    void* unk18;
    void* unk20;
    unsigned char v83;
    unsigned char pad[7];
};

}
// namespace
extern "C" {

unsigned char EffectSetting_IsExplosionScaleOverridden(char* a);
bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);
float MagicFormulas_GetMagicEffectCost(float a, int b, int c, float d, bool e, bool f);
void MagicCaster_ExplodeActor(void** self, void** p2, float* p3, char* p4);
void sub_1405cccf0(void* unused, char* obj, float* pt, void* p4, float arg5);
bool MagicCaster_CheckWillKill(void* unused, char* node, char* other);
unsigned char Actor_IsGhost(char* self);
char* Explosion_SpawnExplosion(LaunchData* d);
__int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
void** bhkWorldObject_ctor(void** self);
bool bhkWorldObject_MoveToWorld(char* self, char* obj);
unsigned char bhkPhantom_RemoveFromCurrentWorld(void*** self);
void bhkAabbPhantom_dtor_832a0(char* self);
void bhkAabbPhantom_Init(long long* self, unsigned* p2);

void* EffectSetting_GetExplosion(void* a, unsigned char b);
int EffectItem_GetArea(void* a);
float EffectItem_GetMagnitude(void* a);
int EffectItem_GetDuration(void* a);
float TESObjectREFR_GetDistanceFromPoint(char* a, char* b);

extern char DAT_1417efb40[];
extern float DAT_1417fde5c;
extern char DAT_141827460[];
extern float DAT_141b5be14;
extern float DAT_141b5be28;
extern unsigned int DAT_142076028[];
extern float DAT_1420aac88;
extern void* DAT_1420bce08;
extern char DAT_1420ced98[];
extern unsigned int DAT_14219e55c;
extern bhkCollisionFilter* DAT_1421a3e00;
extern char* DAT_143230778;
extern unsigned int DAT_143337898;
extern unsigned int DAT_1433378b0;
}
// extern "C"
namespace {

__forceinline PhantomCinfo::~PhantomCinfo() {
    v65 = 0;
    if (v66 >= 0) {
        unsigned int sz = (v66 & 0x3FFFFFFF) * 8;
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(v64, sz);
    }
}

struct FullPhantom {
    PhantomGuard g;
    __forceinline FullPhantom(unsigned int* cinfo) {
        bhkWorldObject_ctor(&g.vtbl);
        ++bhkPhantom_iCount;
        g.vtbl = bhkAabbPhantom_vftable;
        bhkAabbPhantom_Init((long long*)&g.vtbl, cinfo);
        ++bhkAabbPhantom_iCount;
        g.v83 = 0;
    }
    __forceinline ~FullPhantom() {
        bhkAabbPhantom_dtor_832a0((char*)&g.vtbl);
    }
};

}
extern "C" float sub_140422180(char* a, float b);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba60[];
extern "C" char DAT_1420de278[];
extern "C" long long DAT_1421a36d0;
extern "C" void Projectile_LaunchData_ctor(void*);  // 1405d0030
extern "C" TESForm* MagicItem_GetAVEffect(long long*);  // 140150aa0
extern "C" long long EffectSetting_GetProjectile(void*, unsigned char);  // 14014b6a0
extern "C" char Projectile_MatchesLaunchData(void*, long long, void*);  // 1407f71c0
extern "C" char Projectile_Manager_Find(unsigned*, long long*);  // 1405d0510
extern "C" void Projectile_Kill(long long);  // 1407f9d70
extern "C" void Projectile_LaunchData_dtor(void*);  // 1407f71a0
extern "C" unsigned long long EffectSetting_GetSound(void* p, unsigned int idx);  // 14014b570
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
struct Obj140ccb320;
extern "C" float DAT_141b5be28;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" unsigned AIFormulas_GetSoundLevelValue(unsigned);  // 14041d3f0
extern "C" void AIProcess_SetActorsDetectionEvent(void*, void*, void*, unsigned, void*);  // 1406f2560
extern "C" void Actor_SetActionSoundValue(void*, unsigned);  // 14069fe50
struct Obj;
extern "C" long long MagicCaster_FindPickTarget(MagicCaster* self, unsigned char b, float f, long long outPos, void* outCell, void* rayInput);  // 1405cefc0
extern "C" char* DAT_1431e0b70;
extern "C" float DAT_1420aac88;
extern "C" float DAT_1418f8898;
extern "C" char vtbl_1417fde48[];
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417ed6a8;
extern "C" char DAT_14183dd50[];
extern "C" char DAT_141b5c730[];
extern "C" unsigned* CombatController_GetAimTarget(void* self, unsigned* out, void* caster);  // 140562ad0
extern "C" void* TESObjectCELL_Pick(char* self, void* arg);  // 1402beb40
extern "C" void* Projectile_ProcessTargetPick(void* rayInfo, Projectile* self, TESBoundObject* owner, bool a4, float maxFraction);  // 1407fda30
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(char* ws, float* pos);  // 14030e8d0
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void hkpAllRayHitTempCollector_Reset(void* self);  // 140202480
// hkpAllRayHitTempCollector dtor
namespace {
struct AllRayHitTempCollector {  // rbp-0x60, 0x320 bytes
    void* vtbl;                         // +0x00
    float earlyOutHitFraction;          // +0x08
    unsigned pad0c;
    char* hitsData;                     // +0x10 hkInplaceArray<hkpWorldRayCastOutput, 8>
    int hitsSize;                       // +0x18
    int hitsCapAndFlags;                // +0x1c
    unsigned char storage[8 * 0x60];    // +0x20
    AllRayHitTempCollector() {
        vtbl = vtbl_1417fde48;
        hitsData = (char*)storage;
        hitsCapAndFlags = 0x80000008;
        for (int k = 0; k < 8; ++k) {
            char* e = (char*)storage + k * 0x60;
            *(float*)(e + 0x10) = 1.0f;
            *(long long*)(e + 0x14) = -1;
            *(int*)(e + 0x20) = -1;
            *(int*)(e + 0x40) = 0;
            *(long long*)(e + 0x50) = 0;
        }
        hitsSize = 0;
        earlyOutHitFraction = 1.0f;
    }
    ~AllRayHitTempCollector() { hkpAllRayHitTempCollector_Reset(this); }
};
static_assert(sizeof(AllRayHitTempCollector) == 0x320, "collector");

__forceinline void** VT(void* o) { return *(void***)o; }
__forceinline void ReleaseRef(char* r) {
    char* rc = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
        ((void (*)(void*))((const BSHandleRefObject_vtbl*)(VT(rc)))->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void CopyPos(float* dst, const char* ref) {
    *(unsigned*)&dst[0] = *(const unsigned*)(ref + 0x54);
    *(unsigned*)&dst[1] = *(const unsigned*)(ref + 0x58);
    *(unsigned*)&dst[2] = *(const unsigned*)(ref + 0x5c);
}
__forceinline long long Vf2e8(char* ref) { return ((long long (*)(char*))((const TESObjectREFR_vtbl*)(VT(ref)))->GetMagicTarget)(ref); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline __m128 Vec3(float x, float y, float z) { return _mm_set_ps(0.0f, z, y, x); }
__forceinline void HitPoint(char* in, float* pos) {
    __m128 f = _mm_set1_ps(*(float*)(in + 0x40));
    __m128 p = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(const __m128*)kVec4_1_copy2, f), _mm_loadu_ps((float*)in)),
                          _mm_mul_ps(_mm_loadu_ps((float*)(in + 0x10)), f));
    float k = kFloat_69p99125;
    pos[0] = p.m128_f32[0] * k;
    pos[1] = p.m128_f32[1] * k;
    pos[2] = p.m128_f32[2] * k;
}
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
// Struct_1405cbd40_sourceObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405cbd40_sourceObj {
    unsigned char _pad_0[0xB4];
    float unkB4;  // B4
};
static_assert(sizeof(Struct_1405cbd40_sourceObj) == 0xB8, "Struct_1405cbd40_sourceObj layout");
}
// Opaque_1405cbd40_passthrough: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cbd40_passthrough;
extern "C" void* MagicCaster_FindTargets_cbd90(long long, void*, Projectile*, long long, float, float, bool, bool);  // 1405cbd90
namespace {
// Struct_1405ccbf0_avStats: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ccbf0_avStats {
    unsigned char _pad_0[0x30];
    float avValue;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405ccbf0_avStats) == 0x38, "Struct_1405ccbf0_avStats layout");
}
extern "C" float DAT_1420aae98;
extern "C" float DAT_1420aae80;
extern "C" char* BGSExplosion_GetData(void*);  // 140260a20
extern "C" void AIProcess_KnockExplosion(void*, void*, void*, float);  // 1407237c0
namespace {
// Struct_1405cccf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cccf0_obj {
    unsigned char _pad_0[0x150];
    void* motion;  // 150  src: GUESS (low)
    unsigned char _pad_158[0x68];
    unsigned char position[0x8];  // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cccf0_obj) == 0x1C8, "Struct_1405cccf0_obj layout");
}
extern "C" float MagicFormulas_CheckExplosionStrength(int, int, float, int, int);  // 140421ed0
extern "C" float bhkRigidBody_GetInverseMass(void*);  // 140b4f4b0
extern "C" void hkpEntity_Activate(void*);  // 140b4aff0
extern "C" float DAT_1420aaf40;
namespace {
// Struct_1405ccf00_listOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ccf00_listOwner {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405ccf00_listOwner) == 0x8, "Struct_1405ccf00_listOwner layout");
}
namespace {
// Struct_1405ccf00_iter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ccf00_iter {
    void* effect;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ccf00_iter) == 0x10, "Struct_1405ccf00_iter layout");
}
extern "C" char* ActiveEffect_QEffectSetting(void*);  // 1405bb090
extern "C" float Actor_DifficultyLevelAdjustHealthModifier(void*, float, float);  // 1406892f0
extern "C" void* Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70
namespace {
struct alignas(16) RayCastPickData {
    __m128 from;                        // 0x00 (rsp+0x30)
    __m128 to;                          // 0x10 (rsp+0x40)
    char pad20;                         // 0x20 (rsp+0x50)
    unsigned int filterInfo;            // 0x24 (rsp+0x54)
    char pad28[0x18];                   // 0x28..0x3F
    float hitFraction;                  // 0x40 (rsp+0x70)
    uint32_t hitKey;                    // 0x44 (rsp+0x74)
    uint32_t shapeKeys0;                // 0x48 (rsp+0x78)
    uint32_t pad4C;                     // 0x4C (rsp+0x7C)
    uint32_t shapeKeyTerm;              // 0x50 (rsp+0x80 / rbp-0x80)
    char pad54[0x1C];                   // 0x54..0x6F
    uint32_t colLayer;                  // 0x70 (rsp+0xA0 / rbp-0x60)
    char pad74[0x0C];                   // 0x74..0x7F
    void* rootCollidable;               // 0x80 (rsp+0xB0 / rbp-0x50)
    char pad88[0x08];                   // 0x88..0x8F
    __m128 delta;                       // 0x90 (rsp+0xC0 / rbp-0x40)
    __m128i unkA0;                      // 0xA0 (rsp+0xD0 / rbp-0x30)
    __m128i unkB0;                      // 0xB0 (rsp+0xE0 / rbp-0x20)
    char unkC0;                         // 0xC0 (rsp+0xF0 / rbp-0x10)
};
}
struct ProcessLists;
// Opaque_1405cf7d0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf7d0_owner;
namespace {
// Struct_1405cf7d0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cf7d0_buffer {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405cf7d0_buffer) == 0x20, "Struct_1405cf7d0_buffer layout");
}
extern "C" float DAT_1417ed698;
extern "C" __m128 DAT_1417ed6c0;
extern "C" void* vtbl_1418f8888;
extern "C" void ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(void* queryContext /* src: GUESS (low) */, void* target /* src: GUESS (low) */, float radius /* src: GUESS (low) */, char* buffer /* src: GUESS (low) */, void* filter /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 140787d30
namespace {
struct ActorTargetCheck {
    void* vftable;
    void* target;
    void* owner;  // src: GUESS (medium)
    unsigned char flag;

    __forceinline ActorTargetCheck(void* target /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */)
        : vftable(&vtbl_1418f8888), target(target), owner(owner), flag(flag) {}
    __forceinline ~ActorTargetCheck() {}
};
}
struct TESForm;
struct Opaque_1405ca480_owner;
// Opaque_1405ca480_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ca480_owner;
extern "C" long long PermanentMagicFunctor_func(void*, TESForm*);  // 1405cfde0
struct Opaque_1405ca4c0_owner;
struct Opaque_1405ca4c0_zero;
// Opaque_1405ca4c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ca4c0_owner;
struct Opaque_1405cd0d0_a1;
struct Opaque_1405cd0d0_a3;
namespace {
// Struct_1405cee30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cee30_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1405cee30_a1) == 0x18, "Struct_1405cee30_a1 layout");
}
namespace {
// Struct_1405cee30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cee30_v3 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cee30_v3) == 0x30, "Struct_1405cee30_v3 layout");
}
namespace {
// Struct_1405cee30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405cee30_a2 {
    unsigned char _pad_0[0x80];
    unsigned long long collidable;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x38];
    unsigned char unkC0;  // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_1405cee30_a2) == 0xC8, "Struct_1405cee30_a2 layout");
}
namespace {
// Struct_1405cee30_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405cee30_v2 {
    unsigned char _pad_0[0xC8];
    unsigned long long unkC8;  // C8
    unsigned char _pad_D0[0xC];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1405cee30_v2) == 0xE0, "Struct_1405cee30_v2 layout");
}

// sub_1405c2cc0  name: MagicCaster::GetCurrentSpellCost  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405c2cc0: if this->+0x38 == 1.0f and this->+0x28 is non-null, tail-call sub_140151780(this->+0x28, vcall[0x60](this)); else return the float.
float MagicCaster::GetCurrentSpellCost() {
    SKD_FN(1405c2cc0);
    float spellCost = this->currentSpellCost;  // src: GUESS (low)
    if (spellCost == 1.0f) {
        MagicItem* spell = this->currentSpell;  // src: GUESS (medium) — non-null spell gates the cost lookup
        if (spell) {
            Actor* caster = this->GetCasterAsActor();  // src: GUESS (medium) — passed as the cost query's context
            // MagicItem::CalculateTotalGoldValue(spell, caster)
            return spell->CalculateTotalGoldValue(caster);
        }
    }
    return spellCost;  // src: GUESS (low)
}

// sub_1405c9f50  name: MagicCaster::MagicCaster  // src: LE_MAP (??0MagicCaster@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct MagicCaster::MagicCaster constructor (sub_1405c9f50)
MagicCaster* MagicCaster::Construct() {
    SKD_FN(1405c9f50);
    __assume(this != nullptr);
    MagicCaster* caster = this;  // src: GUESS (high) (raw view of the object being constructed)
    *(void***)caster = vtbl_1418f8780;
    ArrayData* sounds = new ((char*)&caster->sounds) ArrayData();  // src: GUESS (medium) (placed at +0x08, matches sounds member)
    this->desiredTarget = 0;
    *(uint64_t*)&caster->magnitudeOverride = 0;
    *(uint32_t*)&caster->projectileTimer = 0;
    this->currentSpell = nullptr;
    *(uint32_t*)&caster->castingTimer = 0;
    *(uint32_t*)&caster->currentSpellCost = 0x3F800000;
    this->state = 0;
    // vtable slot 0x80 (slot 010, SetCurrentSpellImpl) called with a null spell
    caster->SetCurrentSpellImpl(0);
    *(uint32_t*)&caster->currentSpellCost = 0x3F800000;

    uint32_t count = sounds->size;  // src: GUESS (medium) (current element count)
    if (count != 5) {
        uint32_t capacity = sounds->cap;  // src: GUESS (medium) (allocated capacity)
        if (capacity < 5) {
            bool grown;  // src: GUESS (high) (result of grow call)
            if (capacity)
                grown = BSTArrayHeapAllocator_Reallocate(&sounds->data, 5, count, 0, 0, 0xC);
            else
                grown = BSTArrayHeapAllocator_Allocate(&sounds->data, 5, 0xC);
            if (!grown)
                return caster;  // src: GUESS (low)
            count = sounds->size;
        } else if (count > 5) {
            sounds->size = 5;
            return caster;  // src: GUESS (low)
        }
        sub_1405d0370(sounds, count, 5 - count);
    }
    sounds->size = 5;
    return caster;  // src: GUESS (low)
}

// sub_1405ca050  name: MagicCaster::~MagicCaster  // src: FO4_PDB (??1MagicCaster@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.8)
// sub_1405ca050: MagicCaster-family base teardown. Resets the vtable, finalizes the five
// 12-byte records held by the array at +8, releases the array, then runs the (empty) member dtors.
void MagicCaster::Destruct() {
    SKD_FN(1405ca050);
    (*(void**)this) = MagicCaster_vftable;
    Struct_1405ca050_arr* arr = (Struct_1405ca050_arr*)&this->sounds;  // src: GUESS (medium) (array at +8)
    Tail t(((char**)arr));  // src: GUESS (low) (scope guard for the array teardown)
    long long soundIndex = 0;  // src: GUESS (medium) (loop index over 5 records)
    do {
        if (BSSoundHandle_IsValid((int*)&((Struct_1405ca050_arr_el*)(*(char**)arr))[soundIndex]))
            BSSoundHandle_NonForwardingRelease((int*)&((Struct_1405ca050_arr_el*)(*(char**)arr))[soundIndex]);
        soundIndex = (unsigned int)(soundIndex + 1);
    } while ((int)soundIndex <= 4);
    if (*(char**)arr) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)arr);
        arr->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->count);
}

// sub_1405ca100  name: MagicCaster::Update  // src: LE_MAP (?Update@MagicCaster@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: MagicCaster::UpdateImpl)
// sub_1405ca100: per-frame state machine (states 2 and 6) with timer ticks and vtable hooks.
void MagicCaster::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1405ca100);
    int state = this->state;  // src: GUESS (medium)
    if (state == 2) {
        float remaining = this->castingTimer - deltaTime;  // src: GUESS (medium)
        this->castingTimer = remaining;
        if (remaining <= 0.0f) {
            *(long long*)&this->state = 3;
            *(unsigned*)&this->nextTargetUpdate = 0;
            this->StartReadyImpl();
            if ((int)this->state == 3)
                MagicCaster_PlaySound((long long*)this, 2);
        }
    } else if (state == 6) {
        MagicItem* spell = this->currentSpell;  // src: GUESS (low)
        if (spell) {
            this->castingTimer = deltaTime + this->castingTimer;
            // Casting type 2 with delivery 2 is the projectile-timed path.
            if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)((char*)spell) == 2) {
                if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)((char*)spell) == 2) {
                    float projTimer = this->projectileTimer - deltaTime;  // src: GUESS (medium)
                    this->projectileTimer = projTimer;
                    if (projTimer <= 0.0f) {
                        MagicProjectileSource* projSource = this->FireProjectileFromSource();  // src: GUESS (low)
                        this->projectileTimer = BGSProjectile_GetRelaunchInterval(projSource);
                        this->SendCastingDetectionEvent((SpellItem*)spell);  // src: GUESS (low)
                    }
                }
                float fixedDuration = spell->GetFixedCastDuration();  // src: GUESS (medium)
                if (fixedDuration <= 0.0f || fixedDuration >= this->castingTimer) {
                    if (this->nextTargetUpdate <= this->castingTimer) {
                        this->ReleaseCast(0, 1);
                        float castingTime = this->castingTimer;  // src: GUESS (low)
                        this->nextTargetUpdate = MagicSystem_GetMagicCasterTargetUpdateInterval() + castingTime;
                    }
                } else {
                    this->InterruptCast(false);
                }
            }
        }
    }
}

// sub_1405ca500  name: MagicCaster::CastSpellImmediate  // src: COMMONLIB (vtable slot 0x1: virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor))
// sub_1405ca500: object init helper; fills fields at +0x20..+0x40, virtual dispatch, then calls sub_1405caca0 and clears +0x3c.
// body: MUDCRAB (unmapped/support/MagicCaster_5ca500.cpp)
long long MagicCaster::CastSpellImmediate(MagicItem* spell, char noHitEffectArt /* src: GUESS (high) */, TESObjectREFR* target, float effectiveness /* src: GUESS (high) */, char hostileEffectivenessOnly /* src: GUESS (high) */, float overrideMagnitude /* src: GUESS (high) */) {
    SKD_FN(1405ca500);
    if (target) {
        unsigned targetHandle;  // src: GUESS (confidence: high)
        if ((target->_refCount & 0x3ff) == 0) {
            targetHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            CreateRefHandle(&targetHandle, target);
        }
        this->desiredTarget = targetHandle;
    }
    this->currentSpell = spell;
    if (spell) {
        this->SetCastingTimerForCharge();
    } else {
        *(unsigned*)&this->nextTargetUpdate = 0;
        *(unsigned*)&this->castingTimer = 0;
        *(unsigned*)&this->currentSpellCost = 0x3f800000;
    }
    this->state = 0;
    this->SetCurrentSpellImpl(spell);
    this->magnitudeOverride = overrideMagnitude;
    *(unsigned*)&overrideMagnitude = 0;
    s64 result = MagicCaster_FindTargets_caca0((char*)this, effectiveness, (unsigned*)&overrideMagnitude, 0, noHitEffectArt, hostileEffectivenessOnly);
    *(unsigned*)&this->magnitudeOverride = 0;
    return result;
}

// sub_1405ca670  name: MagicCaster::FindTouchTarget  // src: COMMONLIB (vtable slot 0x2: virtual void FindTouchTarget())
// Resolves a cached/looked-up object pointer (vtbl+0x2E8 call on result), with fallback loop over global array and refcount release.
long long MagicCaster::FindTouchTarget() {
    SKD_FN(1405ca670);
    Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (low)
    unsigned handle = this->desiredTarget;  // src: GUESS (high)
    TESObjectREFR* resolved = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&resolved);
    Struct_1405ca670_resolvedRef* resolvedRef = (Struct_1405ca670_resolvedRef*)resolved;  // src: GUESS (medium)
    if (resolved) {
        result = (long long)resolved->GetMagicTarget();
    } else if (casterActor && ((char*)casterActor) == TESObjectREFR_pPlayerRefr) {
        // no resolved handle, but the caster is the global player-side actor: use the fixed target
        float scale = TESObjectREFR_GetScale(g_pPlayer);  // src: GUESS (medium)
        scale *= sub_1406874a0(g_pPlayer);
        Actor* touchTarget = (Actor*)CombatUtilities_GetFacingTarget(g_pPlayer, scale, 0);  // src: GUESS (medium)
        if (touchTarget)
            result = ((long long (*)(char*))(*(Actor_vtbl**)touchTarget)->GetMagicTarget)((char*)touchTarget);
    } else {
        // scan the global list for the closest valid touch candidate
        TESObjectREFR* touchResult = nullptr;  // src: GUESS (medium)
        unsigned bits = 0x7F7FFFFF;  // src: GUESS (medium)
        float limit = *(float*)&bits;  // src: GUESS (medium)
        this->CheckPotentialTouchTarget((Actor*)g_pPlayer, (char**)&touchResult, &limit);
        unsigned i = 0;  // src: GUESS (high)
        ProcessLists* list = ProcessLists_pInstance;  // src: GUESS (medium)
        if (list->highActorHandles.size) {
            do {
                char* entries = (char*)list->highActorHandles.data;  // src: GUESS (medium)
                char* candidateSlots[2];  // src: GUESS (low)
                candidateSlots[0] = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned*)entries)[i], &candidateSlots[0]);
                Actor* candidate = (Actor*)candidateSlots[0];  // src: GUESS (medium)
                if (candidate && (char*)candidate != ((char*)casterActor) &&
                    !((TESObjectREFR*)candidate)->IsDead(0) &&
                    ((TESObjectREFR*)candidate)->Get3D2()) {
                    this->CheckPotentialTouchTarget(candidate, (char**)&touchResult, &limit);
                }
                // release the reference taken by sub_1402676c0
                if (candidate && (_InterlockedExchangeAdd((volatile long*)&candidate->_refCount, -1) - 1 & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*candidate).DeleteThis();
                ++i;
                list = ProcessLists_pInstance;
            } while (i < list->highActorHandles.size);
            resolvedRef = (Struct_1405ca670_resolvedRef*)resolved;
        }
        if (touchResult)
            result = (long long)touchResult->GetMagicTarget();
    }
    // release the reference held on resolvedRef
    if (resolvedRef && (_InterlockedExchangeAdd((volatile long*)&resolvedRef->refCount, -1) - 1 & 0x3FF) == 0)
        ((NiRefObject*)&resolvedRef->handleRefObject)->DeleteThis();
    return result;
}

// sub_1405caae0  name: MagicCaster::InterruptCast  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405caae0 -- if (this->+0x28) { vfunc[0x40](flag); release three sub-slots of this->+8 (+0xc,+0x18,+0x30) via
// sub_140cc96a0; state(+0x30)=9; vfunc[0x48](0,0,0); tail-call sub_1405cd6b0(this); }
void MagicCaster::InterruptCast(bool depleteEnergy) {
    SKD_FN(1405caae0);
    if (this->currentSpell) {
        this->InterruptCastImpl(depleteEnergy);  // retail forwards rdx untouched
        BSSoundHandle_Stop(((char*)this->sounds.data) + 0xc);
        BSSoundHandle_Stop(((char*)this->sounds.data) + 0x18);
        BSSoundHandle_Stop(((char*)this->sounds.data) + 0x30);
        this->state = 9;
        this->SpellCast(false, 0, nullptr);
        this->FinishCast();
    }
}

// sub_1405cab50  name: MagicCaster::ProcessQuickRelease  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405cab50 -- bind param_2 into the object at +0x28, reset +0x30, invoke two vfuncs
// (0xa0 init, 0x80 setup), compute the +0x20 tag (from param_3's handle via sub_14017e640 when
// its +0x28 low-10 bits are set, else the DAT default), then run the load/attach path. If the
// source (sub_140150310) reports simple, tail-call sub_1405ca880; otherwise resolve the owner
// chain (vfuncs 0x2b8/0x58/0x2e8), guard against a duplicate via sub_1405d1470, and on success
// commit through sub_1405caca0. On any failure detach via sub_1405caae0 and return 0.
long long MagicCaster::ProcessQuickRelease(long long* spell /* src: GUESS (medium) */, long long* sourceRef /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1405cab50);
    unsigned handle[2];  // src: GUESS (medium)
    if (spell != 0) {
        this->currentSpell = (MagicItem*)spell;
        this->SetCastingTimerForCharge();
        this->state = 0;
        this->SetCurrentSpellImpl((MagicItem*)spell);
        unsigned tag = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
        if (sourceRef != 0 && (((Struct_1405cab50_sourceRef*)sourceRef)->refCount & 0x3ff) != 0) {
            CreateRefHandle(handle, (TESObjectREFR*)sourceRef);
            tag = handle[0];
        }
        this->desiredTarget = tag;
        if (MagicItem_IsPermanent(spell) == 0) {
            return this->ReleaseCast((TESBoundObject*)context, 0);
        }
        bool ok = (sourceRef != 0);  // src: GUESS (medium)
        if (!ok) {
            int ownerCheck = ((MagicItem*)spell)->GetDelivery();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (ownerCheck == 0) {
                sourceRef = (long long*)this->GetCasterStatsObject();
                ok = (sourceRef != 0);
            }
        }
        if (ok) {
            MagicTarget* owner = (MagicTarget*)((long long)((TESObjectREFR*)sourceRef)->GetMagicTarget());  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (owner != nullptr && owner->IsSpellTarget((SpellItem*)spell) == 0) {
                handle[0] = 0;
                char committed = ((char (*)(void*, float, void*, void*, unsigned char, int))MagicCaster_FindTargets_caca0)(this, 0, handle, context, flag, 0);  // src: GUESS (medium)
                if (committed != 0 && owner->IsSpellTarget((SpellItem*)spell) != 0) {
                    return 1;
                }
            }
        }
        this->InterruptCast(0);
    }
    return 0;
}

// sub_1405cc430  name: MagicCaster::DoExplosion  // src: FO4_PDB (order: between 1405cbd90 and 1405cd0d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1930, here 1966)
// sub_1405cc430: launches explosion projectile and applies area-of-effect physics phantom / actor knockback
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
void MagicCaster::DoExplosion(float* origin /* src: GUESS (medium) */, TESObjectCELL* sourceRef /* src: GUESS (medium) */, char* ownerNode /* src: GUESS (low) */, char* explosionCtx /* src: GUESS (medium) */, char* hitList__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* hitList = (clib::BSScrapArray<void>*)hitList__p;
    SKD_FN(1405cc430);
    Effect* ctx = (Effect*)explosionCtx;  // src: GUESS (medium)
    EffectSetting* sourceObj = ctx->baseEffect;  // src: GUESS (medium)
    unsigned char isDualCasting = this->GetIsDualCasting();  // src: GUESS (medium)
    BGSExplosion* explosionData = (BGSExplosion*)EffectSetting_GetExplosion(sourceObj, isDualCasting);  // src: GUESS (low)
    Struct_1405cc430_hits* hits = (Struct_1405cc430_hits*)hitList;  // src: GUESS (medium)

    if (explosionData) {
        Struct_1405cc430_rawNode* rawNode = (Struct_1405cc430_rawNode*)this->GetMagicNode();  // src: GUESS (medium)
        Struct_1405cc430_boundsPtr* boundsPtr = (Struct_1405cc430_boundsPtr*)(rawNode ? (char*)&rawNode->worldRotation : NiMatrix3_IDENTITY);  // src: GUESS (low)
        __m128 boundsA = _mm_loadu_ps((const float*)boundsPtr);  // src: GUESS (low)
        __m128 boundsB = _mm_loadu_ps((const float*)&boundsPtr->rotationMiddle);  // src: GUESS (low)
        int boundsFlags = boundsPtr->boundsFlags;  // src: GUESS (low)

        unsigned int ownerHandle = *((unsigned int*)this + 8);  // src: GUESS (medium)
        RefGuard ownerGuard;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&ownerHandle, &ownerGuard.p);

        float radiusScale = kFloat_1_copy10;  // src: GUESS (low)
        if (this->GetIsDualCasting() &&
            !EffectSetting_IsExplosionScaleOverridden((char*)ctx->baseEffect)) {
            radiusScale = ctx->baseEffect->data.dualCastScale;
        }

        LaunchData launch;  // src: GUESS (medium)
        launch.v70 = nullptr;
        launch.v71_0 = nullptr;
        launch.v71_1 = nullptr;
        launch.v72_0 = nullptr;
        launch.v72_1 = nullptr;
        launch.v73_0 = nullptr;
        launch.v73_1 = nullptr;
        launch.x = 0.0f;
        launch.y = 0.0f;
        launch.z = 0.0f;
        launch.v79 = 1.0f;
        launch.v69 = explosionData;
        launch.v71_0 = this->GetCasterAsActor();
        launch.v71_1 = ownerGuard.p;
        launch.v70 = sourceRef;
        launch.x = origin[0];
        launch.y = origin[1];
        launch.z = origin[2];
        launch.v76 = boundsA;
        launch.v77 = boundsB;
        launch.v78 = boundsFlags;
        launch.v79 = radiusScale;
        launch.v72_1 = ownerNode;
        launch.v73_0 = (char*)ctx;
        launch.v73_1 = this;

        Struct_1401d36e0* projectile = (Struct_1401d36e0*)Explosion_SpawnExplosion(&launch);  // src: GUESS (medium)
        if (projectile) {
            unsigned int flagIdx = ctx->baseEffect->data.archetype;  // src: GUESS (low)
            if ((g_EffectSetting_InitItemImpl_data[flagIdx * 6] >> 6) & 1) {
                unsigned int targetHandle = projectile->unk100;  // src: GUESS (low)
                if (targetHandle != BSUntypedPointerHandle_16_10_hNull) {
                    unsigned int targetHandleCopy = targetHandle;  // src: GUESS (low)
                    RefGuard targetGuard;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandleCopy, &targetGuard.p);
                    RefGuard hitGuard;  // src: GUESS (medium)
                    hitGuard.p = targetGuard.p;
                    if (targetGuard.p) {
                        _InterlockedIncrement((volatile long*)(targetGuard.p + 0x28));
                    }
                    hitGuard.p = targetGuard.p;

                    IAllocatorFunctor allocFunctor;  // src: GUESS (medium)
                    allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    allocFunctor.alloc = hitList;
                    unsigned int slot = BSTArrayBase_AddUninitialized(&hitList->size, &allocFunctor, hitList->capacity, 8);  // src: GUESS (medium)
                    if (slot != 0xFFFFFFFF) {
                        Struct_1405cc430_hitRef* hitRef = (Struct_1405cc430_hitRef*)hitGuard.p;  // src: GUESS (medium)
                        if (hitRef) {
                            _InterlockedIncrement((volatile long*)&hitRef->refCount);
                        }
                        char** hitArr = (char**)hitList->data;  // src: GUESS (medium)
                        hitArr[slot] = (char*)hitRef;
                        if (hitRef) {
                            _InterlockedIncrement((volatile long*)&hitRef->refCount);
                        }
                        hitArr[slot] = (char*)hitRef;
                        if (hitRef) {
                            NiRefObject* guardRc = (NiRefObject*)&hitRef->handleRefObject;  // src: GUESS (low)
                            if (((_InterlockedExchangeAdd((volatile long*)&guardRc->_refCount, -1) - 1) & 0x3FF) == 0) {
                                guardRc->DeleteThis();
                            }
                        }
                    }
                }
            }
        }
    }

    EffectSetting* sourceActor = ctx->baseEffect;  // src: GUESS (medium)
    if ((sourceActor->data.flags >> 29) & 1) {
        float perHitScale = fMagicUnitsPerFoot;  // src: GUESS (low)
        int magnitude = EffectItem_GetArea(ctx);  // src: GUESS (low)
        float radius = (float)magnitude * perHitScale;  // src: GUESS (medium)
        if (radius > 0.0f) {
            EffectSetting* actorBase = ctx->baseEffect;  // src: GUESS (medium)
            int typeA, typeB;  // src: GUESS (low)
            if (actorBase) {
                typeA = actorBase->data.castingType;
                typeB = actorBase->data.delivery;
            } else {
                typeA = 3;
                typeB = 5;
            }
            float heightOffset = actorBase->data.baseCost;  // src: GUESS (low)
            bool boolA = (typeA == 2);  // src: GUESS (low)
            bool boolB = (typeB == 2);  // src: GUESS (low)
            float fA = EffectItem_GetMagnitude(ctx);  // src: GUESS (low)
            int iA = EffectItem_GetDuration(ctx);  // src: GUESS (low)
            int iB = EffectItem_GetArea(ctx);  // src: GUESS (low)
            float knockback = MagicFormulas_GetMagicEffectCost(heightOffset, iB, iA, fA, boolB, boolA);  // src: GUESS (medium)
            float halfExtent = radius * kFloat_0p5_copy3;  // src: GUESS (medium)

            PhantomCinfo cinfo;
            _mm_storeu_ps(cinfo.min, _mm_setzero_ps());
            _mm_storeu_ps(cinfo.max, _mm_setzero_ps());

            float oz = origin[2];  // src: GUESS (medium)
            float oy = origin[1];  // src: GUESS (medium)
            float ox = origin[0];  // src: GUESS (medium)
            float scale = kFloat_0p0142875;  // src: GUESS (low)

            cinfo.min[0] = (ox - halfExtent) * scale;
            cinfo.min[1] = (oy - halfExtent) * scale;
            cinfo.min[2] = (oz - halfExtent) * scale;
            *(int*)&cinfo.min[3] = 0;

            cinfo.max[0] = (ox + halfExtent) * scale;
            cinfo.max[1] = (oy + halfExtent) * scale;
            cinfo.max[2] = (oz + halfExtent) * scale;
            *(int*)&cinfo.max[3] = 0;

            bhkCollisionFilter* physWorldMgr = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
            unsigned int uid = (unsigned short)(physWorldMgr->nextSystemGroup + 1);  // src: GUESS (low)
            physWorldMgr->nextSystemGroup = uid;
            if (!uid) {
                uid = 0xA;
                physWorldMgr->nextSystemGroup = 0xA;
            }
            cinfo.v61 = (uid << 16) | 0x2D;

            FullPhantom phantom(&cinfo.v61);
            bhkWorld* worldObj = sourceRef->GetbhkWorld();  // src: GUESS (medium)
            bhkWorldObject_MoveToWorld((char*)&phantom.g.vtbl, (char*)worldObj);

            Struct_1405cc430_nodeList* nodeList = (Struct_1405cc430_nodeList*)(phantom.g.v82 ? (phantom.g.v82 + 0x110) : nullptr);  // src: GUESS (low)
            int hitCount = 0;  // src: GUESS (medium)
            if (nodeList->collidableCount > 0) {
                uintptr_t byteOff = 0;  // src: GUESS (low)
                do {
                    Struct_1405cc430_childNode* childNode = (Struct_1405cc430_childNode*)*(char**)(byteOff + (uintptr_t)nodeList->collidables);  // src: GUESS (low)
                    if (childNode->collidableType == 1) {
                        char* target = (char*)childNode + childNode->ownerOffset;  // src: GUESS (low)
                        if (target) {
                            float pos0[4];  // src: GUESS (low)
                            pos0[0] = origin[0];
                            pos0[1] = origin[1];
                            pos0[2] = origin[2];
                            sub_1405cccf0(this, target, pos0, ctx, knockback);
                        }
                    }
                    ++hitCount;
                    byteOff += 8;
                } while (hitCount < nodeList->collidableCount);
            }

            bhkPhantom_RemoveFromCurrentWorld((void***)&phantom.g.vtbl);
            char* selfRef = (char*)this->GetCasterAsActor();  // src: GUESS (medium)

            for (unsigned int hitIdx = 0; hitIdx < hitList->size; ++hitIdx) {
                char** hitArr = (char**)hitList->data;  // src: GUESS (medium)
                Struct_1405cc430_hitElem* hitElem = (Struct_1405cc430_hitElem*)hitArr[hitIdx];  // src: GUESS (medium)
                RefGuard hitGuard2;  // src: GUESS (medium)
                if (hitElem->formType == 0x3E) {
                    hitGuard2.p = (char*)hitElem;
                }
                if (hitGuard2.p) {
                    _InterlockedIncrement((volatile long*)(hitGuard2.p + 0x28));
                    if (hitGuard2.p != selfRef &&
                        ((TESObjectREFR*)hitGuard2.p)->Get3D2() &&
                        TESObjectREFR_GetDistanceSqFromPoint(hitGuard2.p, (char*)origin) <= (radius * radius) &&
                        !((TESObjectREFR*)hitGuard2.p)->IsDead(0) &&
                        !Actor_IsGhost(hitGuard2.p) &&
                        MagicCaster_CheckWillKill(this, hitGuard2.p, ownerNode)) {
                        float pos1[4];  // src: GUESS (low)
                        pos1[0] = origin[0];
                        pos1[1] = origin[1];
                        pos1[2] = origin[2];
                        MagicCaster_ExplodeActor((void**)this, (void**)hitGuard2.p, pos1, (char*)ctx);
                    }
                }
            }

            char* playerRef = g_pPlayer;  // src: GUESS (medium)
            if (playerRef &&
                playerRef != selfRef &&
                ((TESObjectREFR*)playerRef)->Get3D2() &&
                TESObjectREFR_GetDistanceFromPoint(playerRef, (char*)origin) <= (radius * radius) &&
                !((TESObjectREFR*)g_pPlayer)->IsDead(0) &&
                !Actor_IsGhost(g_pPlayer) &&
                MagicCaster_CheckWillKill(this, g_pPlayer, ownerNode)) {
                float pos2[4];  // src: GUESS (low)
                pos2[0] = origin[0];
                pos2[1] = origin[1];
                pos2[2] = origin[2];
                MagicCaster_ExplodeActor((void**)this, (void**)g_pPlayer, pos2, (char*)ctx);
            }
        }
    }
}

// sub_1405cd110  name: MagicCaster::GetCasterObjectReference  // src: COMMONLIB (vtable slot 0xd: virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const)
// sub_1405cd110: calls vfunc 0x58; if out-ptr given stores vfunc 0x60 result; returns it or tail-calls vfunc 0x60.
long long MagicCaster::GetCasterObjectReference(Actor** appCasterActor /* name src: FO4_PDB */) {
    SKD_FN(1405cd110);
    TESObjectREFR* statsObject = this->GetCasterStatsObject();  // src: GUESS (high)
    if (appCasterActor)
        *appCasterActor = this->GetCasterAsActor();
    if (!statsObject)
        return (long long)this->GetCasterAsActor();
    return ((long long)statsObject);
}

// sub_1405cd200  name: MagicCaster::SetCurrentSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405cd200 -- set the target (+0x28): if non-null notify via virtual slot 20 (+0xa0), else reset the cached
// scale/offset fields; clear +0x30 and tail-call virtual slot 16 (+0x80) with the target.
void MagicCaster::SetCurrentSpell(SpellItem* target /* src: GUESS (medium) */) {
    SKD_FN(1405cd200);
    this->currentSpell = target;
    if (target == nullptr) {
        *(int*)&this->nextTargetUpdate = 0;
        *(int*)&this->castingTimer = 0;
        *(unsigned*)&this->currentSpellCost = 0x3f800000u;
    } else {
        ((void (*)(void*, long long))(*(const MagicCaster_vtbl**)this)->SetCastingTimerForCharge)(this, (long long)target);
    }
    this->state = 0;
    this->SetCurrentSpellImpl(target);
}

// sub_1405cd380  name: MagicCaster::SetCastingTimerForCharge  // src: COMMONLIB (vtable slot 0x14: virtual void SetCastingTimerForCharge())
// sub_1405cd380: updates float at this+0x34 from child getter, then conditionally blends via sub_140422180.
void MagicCaster::SetCastingTimerForCharge() {
    SKD_FN(1405cd380);
    MagicItem* currentSpell = this->currentSpell;
    if (currentSpell) {
        float chargeTime = currentSpell->GetChargeTime();  // src: GUESS (low)
        this->castingTimer = chargeTime;
        if (this->GetIsDualCasting()) {
            Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium)
            Actor* blendState = (Actor*)(casterActor ? (char*)&static_cast<ActorValueOwner&>(*casterActor) : 0);  // src: GUESS (low)
            // Dual casting blends the charge timer against the caster's state at +0xB8.
            this->castingTimer = sub_140422180((char*)blendState, this->castingTimer);
        }
    }
}

// sub_1405cd440  name: MagicCaster::SaveGame  // src: COMMONLIB (vtable slot 0x18: virtual void SaveGame(BGSSaveGameBuffer* a_buf))
__int64 MagicCaster::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405cd440);
    unsigned desiredTargetHandle;  // src: GUESS (medium)
    Struct_1405cd440_refBits* refBits;  // src: GUESS (low)
    Struct_1405cd440_refBits* refObj;  // src: GUESS (low)
    ((__int64 (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->state, 4, 4, 0);
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->currentSpell, 0);
    ((__int64 (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->castingTimer, 4, 4, 0);
    ((__int64 (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->currentSpellCost, 4, 4, 0);
    desiredTargetHandle = this->desiredTarget;
    refBits = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&desiredTargetHandle, (char**)&refBits);
    refObj = refBits;
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)refObj, 0);
    // release the refcount if this was the last reference
    if (refObj && ((_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
    return ((__int64 (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->projectileTimer, 4, 4, 0);
}

// sub_1405cd540  name: MagicCaster::LoadGame  // src: COMMONLIB (vtable slot 0x19: virtual void LoadGame(BGSLoadGameBuffer* a_buf))
// sub_1405cd540: reads four-byte fields from stream, resolves two form refs via dynamic_cast, stores results into self.
void MagicCaster::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1405cd540);
    unsigned formId;  // src: GUESS (medium)
    int createdHandle;  // src: GUESS (medium)
    buf->LoadDataEndian(&this->state, 4);
    formId = 0;
    buf->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    this->currentSpell = (MagicItem*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, MagicItem_TypeDescriptor, 0);
    buf->LoadDataEndian(&this->castingTimer, 4);
    buf->LoadDataEndian(&this->currentSpellCost, 4);
    formId = 0;
    buf->ReadTag3((int*)&formId);
    TESForm* targetForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* targetRef = (TESObjectREFR*)RTDynamicCast_a97da(targetForm, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    int targetHandle;  // src: GUESS (medium)
    if (!targetRef || (targetRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle((unsigned*)&createdHandle, targetRef);
        targetHandle = createdHandle;
    } else {
        targetHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->desiredTarget = targetHandle;
    buf->LoadDataEndian(&this->projectileTimer, 4);
    return;
}

// sub_1405cd660  name: MagicCaster::FinishLoadGame  // src: COMMONLIB (vtable slot 0x1a: virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf))
// Calls vtable slot +0xD8 five times (i = 0..4) with the object's +0x28 pointer if non-null.
long long MagicCaster::FinishLoadGame() {
    SKD_FN(1405cd660);
    long long result;
    MagicItem* spell = this->currentSpell;  // src: GUESS (low)
    if (spell) {
        for (int i = 0; i <= 4; ++i)
            result = ((long long (*)(void*, unsigned int, void*))(*(const MagicCaster_vtbl**)this)->PrepareSound)(this, i, spell);
    }
    return result;
}

// sub_1405cd6b0  name: MagicCaster::FinishCast  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405cd6b0 -- detach/reset the attachment state of param_1. When a target (+0x28) exists and the
// subsystem DAT_1421a36d0 is live and the target is of kind 2/2 (vfuncs 0x2a8/0x2b8), it builds a
// query descriptor (sub_1405d0030 + fields from vfuncs 0x68/0xb0/0xa8 and sub_14014b6a0), scans the
// manager's two id tables for a match (sub_1407f71c0), resolves the chosen id (sub_1405d0510) and
// fires sub_1407f9d70, releasing the temporaries (descriptor dtor sub_1407f71a0, intrusive +0x28 ref).
// Then unconditionally clears the slot: vfunc 0x38, zero the fields (scale +0x38 = 1.0f, handle
// +0x20 = DAT_14219e55c) and tail-call vfunc 0xb8(param_1, 0).
void MagicCaster::FinishCast() {
    SKD_FN(1405cd6b0);
    MagicCaster* const self = this;
    long long* target = (long long*)*(long long*)&self->currentSpell;  // src: GUESS (medium) currentSpell read as target
    if (Projectile_Manager_pInstance != 0 && target != 0 &&
        ((MagicItem*)target)->GetCastingType() == 2 &&
        ((MagicItem*)target)->GetDelivery() == 2) {
        long long resolvedRef = 0;  // src: GUESS (low) out-handle from sub_1405d0510
        char matchOut[8];  // src: GUESS (low) scratch out-param for sub_1407f71c0
        // ONE 0xb0 descriptor at retail [rsp+0x30..0xe0]: sub_1405d0030 initialises it up to +0xa3, and the fields
        // below are its +0x28 / +0x20 / +0x78 (read by sub_1407f71c0 through r8)
        alignas(8) char queryDesc[0xb0];  // src: GUESS (medium) query descriptor per comment
        Projectile_LaunchData_ctor(queryDesc);
        ((Struct_1405cd6b0_queryDesc*)queryDesc)->shooter = this->GetCasterObjectReference(nullptr);
        unsigned char queryKind = this->GetIsDualCasting();  // src: GUESS (low) kind byte
        TESForm* avEffect = MagicItem_GetAVEffect(target);  // src: GUESS (low) result of MagicItem::GetAVEffect
        ((Struct_1405cd6b0_queryDesc*)queryDesc)->projectile = EffectSetting_GetProjectile(avEffect, queryKind);
        ((Struct_1405cd6b0_queryDesc*)queryDesc)->castingSource = ((unsigned int (*)(long long*))(*(const MagicCaster_vtbl**)this)->GetCastingSource)((long long*)this);

        Projectile__Manager* mgr = (Projectile__Manager*)Projectile_Manager_pInstance;  // src: GUESS (medium) manager singleton
        unsigned chosenId[2];  // src: GUESS (medium) id passed to sub_1405d0510
        chosenId[0] = BSUntypedPointerHandle_16_10_hNull;
        unsigned matchIdx = 0xffffffff;  // src: GUESS (medium) index of matching id
        unsigned count = ((Struct_1405cd6b0_DAT_1421a36d0*)Projectile_Manager_pInstance)->unlimitedCount;  // src: GUESS (medium) first table count
        if (count != 0) {
            unsigned long long idx1 = 0;  // src: GUESS (medium) loop index
            do {
                if (matchIdx != 0xffffffff) break;
                if (Projectile_MatchesLaunchData(matchOut, (long long)mgr->unlimited.data + idx1 * 4, queryDesc) != 0)
                    matchIdx = idx1;
                unsigned next1 = (unsigned)idx1 + 1;  // src: GUESS (low) loop step
                idx1 = next1;
            } while ((unsigned)idx1 < count);
        }
        if (matchIdx < mgr->unlimited.size) {
            mgr = (Projectile__Manager*)mgr->unlimited.data;
            chosenId[0] = ((unsigned*)mgr)[(unsigned long long)matchIdx];
        } else {
            unsigned long long idx2 = 0;  // src: GUESS (medium) loop index
            matchIdx = 0xffffffff;
            u64 selIdx = 0xffffffff;  // src: GUESS (low) last matching index
            count = mgr->limited.size;
            if (count != 0) {
                do {
                    if (matchIdx != 0xffffffff) break;
                    char isMatch = Projectile_MatchesLaunchData(matchOut, (long long)mgr->limited.data + idx2 * 4, queryDesc);  // src: GUESS (low) match flag
                    matchIdx = selIdx;
                    if (isMatch != 0) {
                        selIdx = idx2;
                        matchIdx = idx2;
                    }
                    unsigned next2 = (unsigned)idx2 + 1;  // src: GUESS (low) loop step
                    idx2 = next2;
                } while ((unsigned)idx2 < count);
            }
            if (matchIdx < mgr->limited.size) {
                mgr = (Projectile__Manager*)mgr->limited.data;
                chosenId[0] = ((unsigned*)mgr)[(unsigned long long)matchIdx];
            }
        }

        char isFound = Projectile_Manager_Find(chosenId, &resolvedRef);  // src: GUESS (low) resolve success flag
        Struct_1405cd6b0_refHeld* refHeld = (Struct_1405cd6b0_refHeld*)resolvedRef;  // src: GUESS (medium) resolved intrusive ref
        if (isFound != 0 && resolvedRef != 0) Projectile_Kill(resolvedRef);
        Projectile_LaunchData_dtor(queryDesc);
        if (refHeld != 0) {
            int oldRefCount = refHeld->refCount;  // src: GUESS (medium) intrusive refcount
            _InterlockedExchangeAdd((long*)&refHeld->refCount, -1);
            if (((unsigned)(oldRefCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)&refHeld->unk20)->DeleteThis();
        }
    }

    this->FinishCastImpl();
    self->currentSpell = nullptr;
    *(unsigned int*)&this->nextTargetUpdate = 0;
    *(unsigned int*)&this->castingTimer = 0;
    *(unsigned int*)&this->currentSpellCost = 0x3f800000;
    this->state = 0;
    this->SetCurrentSpellImpl(nullptr);
    this->desiredTarget = BSUntypedPointerHandle_16_10_hNull;
    this->state = 0;
    this->SetDualCasting(false);
}

// sub_1405cd990  name: MagicCaster::PrepareSound  // src: COMMONLIB (vtable slot 0x1b: virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell))
// sub_1405cd990: resolve table entry for index a2 via a3 (or a1[5]), then refresh its links through vtable dispatch.
void MagicCaster::PrepareSound(unsigned int aeID /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */) {
    SKD_FN(1405cd990);
    unsigned long long index = aeID;  // src: GUESS (medium)
    unsigned long long entry;  // src: GUESS (medium)
    MagicItem* spellData = apSpell;  // src: GUESS (medium)
    if (!spellData) spellData = this->currentSpell;  // fall back to the caster's active spell
    if (spellData && (entry = (unsigned long long)spellData->GetAVEffect()) != 0) {
        entry = EffectSetting_GetSound((void*)entry, index);
    } else {
        entry = 0;
    }
    int* handle = (int*)((Struct_1405cd990_data_el*)this->sounds.data)[index].soundHandle;  // src: GUESS (medium)
    BSSoundHandle_NonForwardingRelease(handle);
    if (entry) {
        if (this->GetCasterStatsObject()) {
            BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            audioManager->GetSoundHandle(handle, (void*)(entry + 0x20), 0);
            TESObjectREFR* casterRef = this->GetCasterStatsObject();  // src: GUESS (medium)
            NiNode* followTarget = (NiNode*)casterRef->Get3D2();  // src: GUESS (medium)
            BSSoundHandle_SetObjectToFollow(handle, followTarget);
            return;
        }
    }
}

// sub_1405cdf50  name: MagicCaster::SendCastingDetectionEvent  // src: FO4_PDB (order: between 1405cdea0 and 1405cee30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 226, here 165)
// sub_1405cdf50 -- query value (default 1.0) for target; if nonzero, look up record and dispatch with computed id
void MagicCaster::SendCastingDetectionEvent(SpellItem* target /* src: GUESS (medium) */) {
    SKD_FN(1405cdf50);
    // vtbl slot 0x0C (GetCasterAsActor) yields the caster's actor
    Actor* actor = this->GetCasterAsActor();  // src: GUESS (medium)
    if (target && actor && actor->currentProcess) {
        float queryValue = kFloat_1_copy10;  // src: GUESS (high)
        BGSEntryPoint_HandleEntryPoint(0x37, actor, (void*)target, &queryValue);
        if (queryValue != 0.0f) {
            EffectSetting* record = (EffectSetting*)target->GetAVEffect();  // src: GUESS (medium)
            if (record) {
                unsigned soundLevel = AIFormulas_GetSoundLevelValue(record->data.castingSoundLevel);  // src: GUESS (medium)
                // the sound level also feeds the AI process's detection event
                AIProcess_SetActorsDetectionEvent(actor->currentProcess, actor, &actor->data.location, soundLevel, actor);
                Actor_SetActionSoundValue(actor, soundLevel);
            }
        }
    }
}

// sub_1405cee80  name: MagicCaster::AdjustActiveEffect  // src: COMMONLIB (vtable slot 0x1c: virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3))
void MagicCaster::AdjustActiveEffect(ActiveEffect* activeEffect, float power /* src: GUESS (high) */, unsigned char arg3 /* src: GUESS (medium) */) {
    SKD_FN(1405cee80);
    // this is unused; the vtable slot only forwards to the effect.
    (void)this;
    if (activeEffect)
        activeEffect->Adjust(power, arg3);
}

// sub_1405cef10  name: MagicCaster::FindPickTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405cef10: reads self->+0x28 object, vtable dispatch + optional sub_14038cff0, then forwards to sub_1405cefc0.
long long MagicCaster::FindPickTarget(long long outPos /* src: GUESS (medium) */, void* outCell /* src: GUESS (medium) */, void* rayInput /* src: GUESS (medium) */) {
    SKD_FN(1405cef10);
    MagicItem* spell = this->currentSpell;  // src: GUESS (medium)
    unsigned char useFlag;  // src: GUESS (low)
    float rangeOut;  // src: GUESS (low)
    if (spell) {
        float range = spell->GetRange();  // src: GUESS (medium)
        Actor* caster = this->GetCasterAsActor();  // src: GUESS (medium)
        // Notify the caster's actor of the spell range before the pick query.
        if (caster)
            BGSEntryPoint_HandleEntryPoint(0x58, caster, (Obj*)spell, &range);
        int delivery = ((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell);  // src: GUESS (medium)
        rangeOut = range;
        useFlag = delivery == 3;
    } else {
        rangeOut = 0.0f;
        useFlag = 0;
    }
    return ::MagicCaster_FindPickTarget(this, useFlag, rangeOut, outPos, outCell, rayInput);
}

// sub_1405cefc0  name: MagicCaster::FindPickTarget  // src: LE_MAP (?FindPickTarget@MagicCaster@@IAEPAVMagicTarget@@AAVNiPoint3@@PAPAVTESObjectCELL@@AAVbhkPickData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405cefc0: caster = MagicCaster (vfunc +0x60 caster actor, +0x70 casting node), outPos = out position, outCell = out cell,
// rayInput = caller's ray-cast input record (+0x24 filter info, +0x90 direction, +0xa8..+0xb8 collector slots).
// The collector's destructor (sub_140202480) runs as retail's EH state does; reference release order kept (the
// crosshair reference is released before it is read, as retail does).
long long MagicCaster::FindPickTarget(bool useCrosshair /* src: GUESS (medium) */, float rangeScale /* src: GUESS (medium) */, float* outPos /* src: GUESS (high) */, char** outCell /* src: GUESS (high) */, PickRayRequest* rayInput /* src: GUESS (high) */) {
    SKD_FN(1405cefc0);
    long long result = 0;
    Struct_1405cefc0_actor* actor = (Struct_1405cefc0_actor*)((void* (*)(char*))VT(this)[0x60 / 8])((char*)this);
    if (!actor)
        return 0;

    if ((char*)actor != TESObjectREFR_pPlayerRefr || !((void* (*)(char*))VT(this)[0x70 / 8])((char*)this)) {
        CombatController* combat = (CombatController*)actor->combat;
        if (!combat)
            return 0;
        unsigned tmp;
        unsigned* h = CombatController_GetAimTarget(combat, &tmp, this);
        Struct_1405cefc0_ref* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, (char**)&ref);
        if (ref) {
            CopyPos(outPos, (char*)ref);
            *outCell = ref->parentCell;
            result = Vf2e8((char*)ref);
        }
        if (ref)
            ReleaseRef((char*)ref);
        return result;
    }

    Struct_1405cefc0_found* found = 0;
    if (useCrosshair) {
        unsigned handle = ((Struct_1405cefc0_DAT_1431e0b70*)ViewCaster_pInstance)->crosshairHandle;
        Struct_1405cc430_hitElem* p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&p);
        if (p && p->formType == 0x3e)
            found = (Struct_1405cefc0_found*)p;
        if (p)
            ReleaseRef((char*)p);
        if (found) {
            CopyPos(outPos, (char*)found);
            *outCell = found->outCell;
            return Vf2e8((char*)found);
        }
    }

    unsigned layer;
    unsigned filter = ((unsigned)((unsigned short*)((PlayerCharacter*)g_pPlayer)->GetCollisionFilter(&layer))[1] << 16) | 7;
    {
        AllRayHitTempCollector collector;
        PickRayRequest* in = rayInput;
        in->collisionFilterInfo = filter;
        in->allHitsCollector = &collector;
        in->unkB0 = 0;
        in->closestHitCollector = 0;

        Struct_1405cefc0_node* node = (Struct_1405cefc0_node*)((void* (*)(char*))VT(this)[0x70 / 8])((char*)this);
        float eye[3];  // rsp+0x30
        eye[0] = node->positionX;
        eye[1] = node->positionY;
        eye[2] = node->positionZ;
        ((void (*)(char*, float*))VT(actor)[0x8b8 / 8])((char*)actor, eye);

        float range;
        if (rangeScale > 0.0f)
            range = fMagicUnitsPerFoot * rangeScale;
        else
            range = kFloat_5000;
        float ang1 = ((float (*)(char*, int))VT(g_pPlayer)[0x520 / 8])((char*)(*(PlayerCharacter**)&g_pPlayer), 0);
        __m128 headingSinCos = sincosf_a8050(ang1);
        float headingSin = headingSinCos.m128_f32[0];
        float headingCos = headingSinCos.m128_f32[1];
        float ang2 = Actor_GetAngleX((char*)(*(PlayerCharacter**)&g_pPlayer));
        __m128 pitchSinCos = sincosf_a8050(ang2);
        float verticalDirection = _mm_xor_ps(pitchSinCos, *(const __m128*)kMask_AllS_copy3).m128_f32[0];
        float pitchCos = pitchSinCos.m128_f32[1];

        float k = kFloat_0p0142875;
        _mm_storeu_ps((float*)in, Vec3(eye[0] * k, eye[1] * k, eye[2] * k));
        float dx = ((pitchCos * headingSin) * range) * k;
        float dy = ((pitchCos * headingCos) * range) * k;
        float dz = (verticalDirection * range) * k;
        _mm_storeu_ps((float*)&in->rayVector, Vec3(dx, dy, dz));

        TESObjectCELL_Pick((char*)((PlayerCharacter*)g_pPlayer)->parentCell, in);
        TESObjectREFR* hit = (TESObjectREFR*)Projectile_ProcessTargetPick(in, 0, 0, false, kFloat_Max);
        if (hit) {
            Struct_1405cefc0_ref* ref = (Struct_1405cefc0_ref*)TESObjectREFR_FindReferenceFor3D(hit);
            if (ref)
                _InterlockedIncrement((volatile long*)((Struct_1405cefc0_ref_2*)ref)->refCount);
            TESObjectCELL* cell;  // src: GUESS (confidence: medium) (read off the code: cell -> TESObjectCELL)
            if (ref) {
                Struct_1405cefc0_obj* obj = (Struct_1405cefc0_obj*)((ref->formType == 0x3e) ? (char*)ref : 0);
                if (obj) {
                    CopyPos(outPos, (char*)ref);
                    result = Vf2e8((char*)obj);
                    *outCell = (char*)obj->outCell;
                    goto release;
                }
                HitPoint((char*)in, outPos);
                cell = (TESObjectCELL*)ref->parentCell;
            } else {
                HitPoint((char*)in, outPos);
                TESWorldSpace* ws;
                if (!((PlayerCharacter*)g_pPlayer)->GetInterior() && (ws = ((PlayerCharacter*)g_pPlayer)->GetWorldSpace()) != 0)
                    cell = (TESObjectCELL*)TESWorldSpace_GetCellFromWorldCoord((char*)ws, outPos);
                else
                    cell = (TESObjectCELL*)*(char**)&((PlayerCharacter*)g_pPlayer)->parentCell;
            }
            *outCell = (char*)cell;
        release:
            if (ref)
                ReleaseRef((char*)ref);
        }
    }
    return result;
}

// sub_1405d0240  name: MagicCaster::~MagicCaster  // src: COMMONLIB (vtable slot 0x0 of vtbl_1418f8780: virtual ~MagicCaster(); this is the scalar deleting destructor, object size 0x48)
// Resets the vtable, stops the five sound handles (0xc bytes each) the array at +0x8 points to, frees that array
// (BSTArray: data +0x8, size +0x18) and deletes the object when flag bit 0 is set.
MagicCaster* MagicCaster::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d0240);
    *(void**)this = vtbl_1418f8780;
    // retail walks five handles whatever the array size is (and with a null data pointer too)
    for (int i /* src: GUESS (high) */ = 0; i <= 4; ++i) {
        if (BSSoundHandle_IsValid((int*)((Struct_1405cd990_data_el*)this->sounds.data)[(long long)i].soundHandle))
            BSSoundHandle_NonForwardingRelease((int*)((Struct_1405cd990_data_el*)this->sounds.data)[(long long)i].soundHandle);
    }
    if (this->sounds.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->sounds);
        this->sounds.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->sounds.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->sounds);
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1405d06a0  name: MagicCaster::RequestCastImpl  // src: COMMONLIB (vtable slot 0x3: virtual void RequestCastImpl())
// sub_1405d06a0: set state=2 at +0x30, call vfunc[4]; if it returns true, tail-call sub_1405cda50(self,1)
void MagicCaster::RequestCastImpl() {
    SKD_FN(1405d06a0);
    this->state = 2;
    bool r = this->StartChargeImpl();
    if (r) {
        MagicCaster_PlaySound((long long*)this, 1);
    }
}

// sub_1405d07b0  name: MagicCaster::StartChargeImpl  // src: COMMONLIB (vtable slot 0x4: virtual bool StartChargeImpl())
char MagicCaster::StartChargeImpl() {
    SKD_FN(1405d07b0);
    this->state = 3;
    this->StartReadyImpl();
    if (this->state == 3)
        MagicCaster_PlaySound((long long*)this, 2);
    return 1;
}

// sub_1405d07f0  name: MagicCaster::StartReadyImpl  // src: COMMONLIB (vtable slot 0x5: virtual void StartReadyImpl())
// sub_1405d07f0: set state=4 at +0x30; if child vfunc+0x2a8 returns 2, clear +0x44; tail-call this vfunc+0x30.
long long MagicCaster::StartReadyImpl() {
    SKD_FN(1405d07f0);
    this->state = 4;
    MagicItem* spell = this->currentSpell;  // src: GUESS (low)
    // GetCastingType slot (0x2A8) is typed void* in the header, so it is called through a cast.
    if (((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell) == 2)
        *(int*)&this->projectileTimer = 0;
    return ((long long (*)(void*))(*(const MagicCaster_vtbl**)this)->StartCastImpl)(this);
}

// sub_1405cbd40  name: MagicCaster::FindTargets  // src: LE_MAP (?FindTargets@MagicCaster@@QAEXPAVExplosion@@PAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 12.1)
// sub_1405cbd40: null-guarded tail call into sub_1405cbd90 (ApplyProjectileImpact) with two float fields and two bool flags.
void* MagicCaster::FindTargets(TESObjectREFR* sourceObj /* src: GUESS (low) */, Projectile* projectile /* src: GUESS (medium) */) {
    SKD_FN(1405cbd40);
    Opaque_1405cbd40_passthrough* passthrough = (Opaque_1405cbd40_passthrough*)sourceObj;  // src: GUESS (medium) returned unchanged when a guard fails
    if (sourceObj) {
        if (projectile)
            return MagicCaster_FindTargets_cbd90((long long)this, (char*)projectile + 0x54, projectile, 0, projectile->power, ((Struct_1405cbd40_sourceObj*)sourceObj)->unkB4, true, true);
    }
    return passthrough;  // src: GUESS (low)
}

// sub_1405ccbf0  name: MagicCaster::ExplodeActor  // src: LE_MAP (?ExplodeActor@MagicCaster@@QAEXPAVActor@@VNiPoint3@@PAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ccbf0 -- scale factor from p4's actor value (clamped to max); apply via sub_1407237c0 or poke target vf
void MagicCaster::ExplodeActor(void** avOwner /* src: GUESS (low) */, float* offset /* src: GUESS (low) */, Effect* source /* src: GUESS (low) */) {
    SKD_FN(1405ccbf0);
    float pos[3];  // src: GUESS (medium)
    char buf[32];  // src: GUESS (low)
    ((void (*)(void*, void*))(((void**)*avOwner)[0x3a0 / 8]))(avOwner, pos);
    ((void (*)(void*, void*))(((void**)*avOwner)[0x398 / 8]))(avOwner, buf);
    float avValue;  // src: GUESS (medium)
    if (source && source->baseEffect && source->baseEffect->data.explosion) {
        Struct_1405ccbf0_avStats* avStats = (Struct_1405ccbf0_avStats*)BGSExplosion_GetData(source->baseEffect->data.explosion);  // src: GUESS (low)
        avValue = avStats->avValue;
    } else
        avValue = 0.0f;
    float scale = fMagicExplosionPowerMax;  // src: GUESS (medium)
    if (avValue <= scale) scale = avValue;
    if (scale <= fMagicExplosionPowerMin) {
        if (0.0f < scale) {
            Actor* actor = this->GetCasterAsActor();  // src: GUESS (medium)
            if (actor) actor->Get3D2();  // slot 0x380 (Get3D2); result unused
        }
    } else {
        pos[0] = offset[0];
        pos[2] = offset[2];
        pos[1] = offset[1];
        AIProcess_KnockExplosion(((void**)avOwner)[0x1f], avOwner, pos, scale);
    }
}

// sub_1405cccf0  name: MagicCaster::ApplyKnockbackImpulse  // src: GUESS (confidence: low) (direction-scaled impulse applied to physics controller at +0x150)
void MagicCaster::ApplyKnockbackImpulse(void* obj__p, float* pt, Effect* effect /* src: GUESS (low) */, float strength /* src: GUESS (low) */) {
    SKD_FN(1405cccf0);
    Struct_1405cccf0_obj* obj = (Struct_1405cccf0_obj*)obj__p;
    float scale = (fMagicUnitsPerFoot);
    __m128 pos = _mm_loadu_ps((float*)&obj->position);
    float dy = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0x55)) * 69.99125f - pt[1];
    float dx = _mm_cvtss_f32(pos) * 69.99125f - pt[0];
    float dz = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xaa)) * 69.99125f - pt[2];
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));
    if (len > 1e-06f) {
        float inv = 1.0f / len;
        dz = dz * inv;
        dx = dx * inv;
        dy = dy * inv;
    } else {
        len = 0.0f;
        dz = 0.0f;
        dx = 0.0f;
        dy = 0.0f;
    }
    int n = EffectItem_GetArea(effect);
    float r = MagicFormulas_CheckExplosionStrength(strength, (float)n * scale, len, 0, 0);
    if (r > 0.0f) {
        float cap = fMagicExplosionPowerMax;
        if (r <= cap) cap = r;
        __declspec(align(16)) float out[4];
        out[3] = 0.0f;
        cap = cap * fMagicExplosionClutterMult;
        out[2] = (dz + 0.5f) * cap * 0.0142875f;
        out[0] = cap * dx * 0.0142875f;
        out[1] = cap * dy * 0.0142875f;
        float s = bhkRigidBody_GetInverseMass(&obj->motion);
        _mm_store_ps(out, _mm_mul_ps(_mm_load_ps(out), _mm_set1_ps(s)));
        // hkpEntity::Activate, called twice before the impulse is applied
        hkpEntity_Activate(obj);
        hkpEntity_Activate(obj);
        ((void (*)(void*, void*))(((void**)obj->motion))[0x98 / 8])(&obj->motion, out);
    }
}

// sub_1405ccf00  name: MagicCaster::CheckWillKill  // src: LE_MAP (?CheckWillKill@MagicCaster@@QAE_NPAVTESObjectREFR@@PAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ccf00 -- sum per-effect magnitudes targeting `other` from node's list; apply negated; true if result >= base
bool MagicCaster::CheckWillKill(Actor* node, SpellItem* other) {
    SKD_FN(1405ccf00);  // src: GUESS (confidence: medium) (read off the code: other -> SpellItem)
    if (node && other) {
        Actor* typedNode = 0;  // src: GUESS (low) -- node kept only when its type byte is 0x3E
        if ((char)node->formType == 0x3e) typedNode = node;
        if (typedNode && (long long)node->Get3D2() != 0 && other->hostileCount > 0) {
            Actor* magicNode = 0;  // src: GUESS (low) -- same node, re-checked for the call below
            if ((char)node->formType == 0x3e) magicNode = node;
            float selfMagnitude = magicNode->GetHealth();  // src: GUESS (medium) -- TESObjectREFR::GetHealth of the caster
            Struct_1405ccf00_iter* iter = 0;  // src: GUESS (high) -- walks the effect list
            if ((long long)node->GetMagicTarget() != 0) {
                Struct_1405ccf00_listOwner* listOwner = (Struct_1405ccf00_listOwner*)(void**)node->GetMagicTarget();  // src: GUESS (low)
                iter = (Struct_1405ccf00_iter*)((void** (*)(void*))((void**)listOwner->unk00)[0x38 / 8])(listOwner);
            }
            float totalMagnitude = 0.0f;  // src: GUESS (high) -- accumulates matching effect magnitudes
            for (; iter && (iter->next != 0 || iter->effect != 0); iter = (Struct_1405ccf00_iter*)iter->next) {
                ActiveEffect* effect = (ActiveEffect*)iter->effect;  // src: GUESS (medium) -- list entry
                if (effect && (char*)effect->spell == (char*)other &&
                    *(int*)(ActiveEffect_QEffectSetting(effect) + 0xc4) == 0x18 &&
                    ((*(unsigned*)(ActiveEffect_QEffectSetting(effect) + 0x68) >> 2) & 1) != 0 &&
                    ((*(unsigned*)(ActiveEffect_QEffectSetting(effect) + 0x68) >> 1) & 1) == 0) {
                    float magnitude = effect->GetMagnitude();  // src: GUESS (medium) -- ActiveEffect::GetMagnitude, base effect magnitude
                    float scale = effect->duration;  // src: GUESS (medium) -- per-effect scale, clamped to [0, 4]
                    if (0.0f < scale) {
                        if (scale <= 0.0f) scale = 0.0f;
                        if (4.0f <= scale) scale = 4.0f;
                        magnitude = magnitude * scale;
                    }
                    totalMagnitude = totalMagnitude + magnitude;
                }
            }
            float clamped = Actor_DifficultyLevelAdjustHealthModifier(magicNode, -totalMagnitude, 0.0f);  // src: GUESS (low) -- Actor::DifficultyLevelAdjustHealthModifier result, negated total passed in
            if (selfMagnitude <= -clamped) return true;
        }
    }
    return false;
}

// sub_1405cd1b0  name: MagicCaster::GetMagicCasterByNumericID  // src: FO4_PDB (MagicCaster::GetMagicCasterByNumericID, obj order: same position between paired neighbours, sim 1.00)
// sub_1405cd1b0: look up object by key, call vfunc +0x160, then vfunc +0x2E0 with arg 4; else return 0.
// static
void* MagicCaster::GetMagicCasterByNumericID(unsigned key /* src: GUESS (medium) */) {
    SKD_FN(1405cd1b0);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    if (form) {
        // vfunc +0x160 is past TESForm_vtbl's known slots, so it stays a raw call
        TESObjectREFR* subObject = form->AsReference2();  // src: GUESS (low)
        if (subObject)
            return ((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)(subObject))->GetMagicCaster)(subObject, 4);
    }
    return 0;
}

// sub_1405cdc40  name: MagicCaster::RunExplosionLOSPick  // src: LE_MAP (?RunExplosionLOSPick@MagicCaster@@SA_NABVNiPoint3@@PAVActor@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1405cdc40: raycast / line-of-sight check between a 3D point and a target reference in its parent cell's bhkWorld
// static
bool MagicCaster::RunExplosionLOSPick(float* arLocation /* name src: FO4_PDB */, TESObjectREFR* apTarget /* name src: FO4_PDB */) {
    SKD_FN(1405cdc40);
    if (!apTarget)
        return false;
    TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&apTarget->parentCell);  // src: GUESS (medium)
    if (!cell)
        return false;
    bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium)
    if (!world)
        return false;

    bhkCollisionFilter_SetLayerCollisionMask((char*)(bhkCollisionFilter_pInstance), 0x2B, 0x26206);

    float tx = apTarget->data.location.x;  // src: GUESS (medium)
    float ty = apTarget->data.location.y;  // src: GUESS (medium)
    float tz = apTarget->data.location.z;  // src: GUESS (medium)
    float height = Actor_GetHeight((void**)apTarget);  // src: GUESS (medium)

    RayCastPickData pick;  // src: GUESS (medium)
    pick.hitFraction = 1.0f;
    float targetZ = (height * 0.5f) + tz;  // src: GUESS (medium)
    pick.pad20 = 0;
    *(uint64_t*)&pick.hitKey = 0xFFFFFFFFFFFFFFFFULL;
    pick.colLayer = 0;
    pick.shapeKeyTerm = 0xFFFFFFFF;
    pick.rootCollidable = nullptr;
    pick.unkA0 = _mm_setzero_si128();
    pick.unkB0 = _mm_setzero_si128();
    pick.unkC0 = 0;

    unsigned int filterUpper;  // src: GUESS (medium)
    if (Actor_GetCharController((char*)apTarget)) {
        bhkCharacterController* col = (bhkCharacterController*)Actor_GetCharController((char*)apTarget);  // src: GUESS (medium)
        unsigned int outInfo;  // src: GUESS (medium)
        col->GetCollisionFilterInfo(&outInfo);
        filterUpper = outInfo & 0xFFFF0000;
    } else {
        bhkCollisionFilter* phys = (bhkCollisionFilter_pInstance);  // src: GUESS (medium)
        unsigned int group = (unsigned short)(phys->nextSystemGroup + 1);  // src: GUESS (medium)
        phys->nextSystemGroup = group;
        if (!group) {
            group = 10;
            phys->nextSystemGroup = 10;
        }
        filterUpper = group << 16;
    }

    float scale = (*(const float*)&kFloat_0p0142875);  // src: GUESS (medium)
    float sx = arLocation[0];  // src: GUESS (medium)
    pick.filterInfo = filterUpper | 0x2D;
    float sy = arLocation[1];  // src: GUESS (medium)
    float dx = tx - sx;  // src: GUESS (medium)
    float sz = arLocation[2];  // src: GUESS (medium)
    float dy = ty - sy;  // src: GUESS (medium)
    float dz = targetZ - sz;  // src: GUESS (medium)

    __m128 tmp = _mm_setzero_ps();  // src: GUESS (low)
    tmp.m128_i32[3] = 0;
    __m128 vFrom = tmp;  // src: GUESS (medium)
    vFrom.m128_f32[0] = sx * scale;
    vFrom = _mm_shuffle_ps(vFrom, vFrom, 0xE1);
    vFrom.m128_f32[0] = sy * scale;
    vFrom = _mm_shuffle_ps(vFrom, vFrom, 0xC6);
    vFrom.m128_f32[0] = sz * scale;
    vFrom = _mm_shuffle_ps(vFrom, vFrom, 0xC9);
    pick.from = vFrom;

    vFrom.m128_i32[3] = 0;
    __m128 vDelta = vFrom;  // src: GUESS (medium)
    vDelta.m128_f32[0] = dx * scale;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xE1);
    vDelta.m128_f32[0] = dy * scale;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xC6);
    vDelta.m128_f32[0] = dz * scale;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xC9);
    pick.delta = vDelta;

    unsigned char hit = world->PickObject(&pick);  // src: GUESS (medium)
    return hit == 0;
}

// sub_1405cf7d0  name: MagicCaster::FindExplosionTargets  // src: FO4_PDB (MagicCaster::FindExplosionTargets, vtref sim 0.66)
// sub_1405cf7d0: construct ActorTargetCheck on stack and invoke sub_140787d30
void MagicCaster::FindExplosionTargets(void* buffer__p, void* target /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, bool scaleRadius /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1405cf7d0);
    Struct_1405cf7d0_buffer* buffer /* src: GUESS (low) */ = (Struct_1405cf7d0_buffer*)buffer__p;
    __m128 absRadius = _mm_set_ss(radius);  // src: GUESS (medium)
    absRadius = _mm_and_ps(absRadius, kMask_AllA);
    if (_mm_comigt_ss(absRadius, _mm_set_ss(kFloat_0p0001))) {
        if (scaleRadius) {
            radius *= (fMagicUnitsPerFoot);
        }
        Opaque_1405cf7d0_owner* owner = (Opaque_1405cf7d0_owner*)this->GetCasterAsActor();  // src: GUESS (low)
        try {
            // filter lives on the stack for the duration of the query call
            ActorTargetCheck check(target, (void*)owner, flag);  // src: GUESS (medium)
            ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(ProcessLists_pInstance, target, radius, (char*)buffer, &check, 0);
        } catch (...) {
            throw;
        }
    }
}

// sub_1405ca480  name: MagicCaster::CastAbility  // src: LE_MAP (?CastAbility@MagicCaster@@QAEXPAVMagicItem@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ca480 -- build a request record {owner, 0, 0xff04, flags(low 3 bits = c)} and submit it
void MagicCaster::CastAbility(TESForm* handle /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1405ca480);
    Opaque_1405ca480_owner* owner /* src: GUESS (low) */ = (Opaque_1405ca480_owner*)this;
    struct PermanentMagicRequest {  // src: GUESS (low)
        Opaque_1405ca480_owner* owner;  // src: GUESS (low)
        u64 reserved;  // src: GUESS (low)
        unsigned short kind;  // src: GUESS (low)
        unsigned char flags;  // src: GUESS (medium)
    } request;  // src: GUESS (medium)
    request.owner = owner;
    request.reserved = 0;
    // low 3 bits of flags come from the argument; the other bits are kept from the existing value
    request.flags = (request.flags & 0xf8) | flags;
    request.kind = 0xff04;
    PermanentMagicFunctor_func(&request, handle);
}

// sub_1405ca4c0  name: MagicCaster::CastAddiction  // src: LE_MAP (?CastAddiction@MagicCaster@@QAEXPAVMagicItem@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ca4c0 -- build a small request record {owner, 0, 0xff0a, flags-low3 = flags} and dispatch it via 1405cfde0.
void MagicCaster::CastAddiction(TESForm* unused /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1405ca4c0);
    Opaque_1405ca4c0_owner* owner /* src: GUESS (low) */ = (Opaque_1405ca4c0_owner*)this;
    struct Rec {  // src: GUESS (medium) request record layout
        Opaque_1405ca4c0_owner* owner;  // src: GUESS (low)
        Opaque_1405ca4c0_zero* zero;  // src: GUESS (medium)
        unsigned short type;  // src: GUESS (low) constant 0xff0a
        unsigned char flags;  // src: GUESS (medium)
    } req;  // src: GUESS (medium) stack-allocated request
    // low 3 bits of flags come from the argument; the upper bits of the old byte are kept
    req.flags = (req.flags & 0xf8) | flags;
    req.zero = 0;
    req.owner = owner;
    req.type = 0xff0a;
    PermanentMagicFunctor_func(&req, unused);
}

// sub_1405cd0d0  name: MagicCaster::CheckCast  // src: COMMONLIB (vtable slot 0xa: virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost))
// Default float/dword out-param stub returning true.
unsigned int MagicCaster::CheckCast_1405cd0d0(MagicItem* spell, void* target__p, uint32_t* out /* src: GUESS (medium) */, uint32_t* reason /* src: GUESS (medium) */) {
    SKD_FN(1405cd0d0);
    Opaque_1405cd0d0_a1* unusedArg /* src: GUESS (low) */ = (Opaque_1405cd0d0_a1*)this;
    Opaque_1405cd0d0_a3* target /* src: GUESS (medium) */ = (Opaque_1405cd0d0_a3*)target__p;
    (void)unusedArg;
    (void)((void*)spell);
    (void)target;
    if (out)
        *out = 0x3F800000u;
    if (reason)
        *reason = 0;
    return (unsigned int)(bool)(true);
}

// sub_1405cd900  name: MagicCaster::PrepareCastingSounds  // src: FO4_PDB (MagicCaster::PrepareCastingSounds, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1405cd900 -- for each of the 5 channels call virtual slot 27 (+0xd8) with (index, arg).
// Slot 27 is past the end of MagicCaster_vtbl in the header, so the raw vtable call is kept.
void MagicCaster::PrepareCastingSounds(MagicItem* apSpell /* name src: FO4_PDB */) {
    SKD_FN(1405cd900);
    ActorMagicCaster* self = (ActorMagicCaster*)this;
    int i = 0;
    do {
        self->PrepareSound(i, apSpell);
        i = i + 1;
    } while (i < 5);
}

// sub_1405cee30  name: MagicCaster::TestProjectilePlacement  // src: FO4_PDB (MagicCaster::TestProjectilePlacement, Diaphora partial match (Local affinity, ratio 0.769), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405cee30: checks state and target properties for masked type values 1, 13, or 17
// static
bool MagicCaster::TestProjectilePlacement(void* a1__p, void* object__p) {
    SKD_FN(1405cee30);
    const Struct_1405cee30_a1* context = (const Struct_1405cee30_a1*)a1__p;
    const Struct_1405cee30_a2* object /* src: GUESS (low) */ = (const Struct_1405cee30_a2*)object__p;
    const Struct_1405cee30_v2* unk10 = (Struct_1405cee30_v2*)context->unk10;
    if ((const uint32_t)unk10->unkDC == 4 && (const uint64_t)unk10->unkC8 != 0) {
        if ((const uint8_t)object->unkC0 != 0)
            return false;
        const Struct_1405cee30_v3* unk80 = (Struct_1405cee30_v3*)object->collidable;
        if (!unk80)
            return false;
        switch ((const uint32_t)unk80->collisionFilter & 0x7F) {
        case 1:
        case 13:
        case 17:
            return true;
        default:
            return false;
        }
    }
    return true;
}

// sub_1405d07a0  name: MagicCaster::StartCastImpl  // src: COMMONLIB (vtable slot 0x6: virtual void StartCastImpl())
// sub_1405d07a0 — forwards (self, nullptr, 1) to sub_1405ca880
bool MagicCaster::StartCastImpl_1405d07a0() {
    SKD_FN(1405d07a0);
    return this->ReleaseCast(nullptr, 1);
}

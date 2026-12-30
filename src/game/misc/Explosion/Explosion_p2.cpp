// Explosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Explosion.cpp.
#include "types/NiObject.h"
#include "types/bhkShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkSerializable.h"
#include "types/hkpPhantom.h"
#include "types/Character.h"
#include "types/Struct_1407e9020.h"
#include "types/MemoryManager.h"
#include "types/TESObjectLIGH.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorld.h"
#include "types/bhkCollisionFilter.h"
#include "types/Explosion.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/BSAudioManager.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESWorldSpace.h"
#include "types/LOADED_REF_DATA.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ActorCause.h"
#include "types/BGSTerrainManager.h"
#include "types/ShadowSceneNode.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/MagicCaster.h"
#include "types/Struct_1405ccbf0.h"
#include "types/AIProcess.h"

namespace {
// Struct_ptr_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ptr_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407e4b20_PhantomCinfo_DAT_1420bce08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e4b20_PhantomCinfo_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1407e4b20_PhantomCinfo_DAT_1420bce08) == 0x28, "Struct_1407e4b20_PhantomCinfo_DAT_1420bce08 layout");
}

namespace {
// Struct_1407e65b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_v11 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_v11) == 0x28, "Struct_1407e65b0_v11 layout");
}

namespace {
// Struct_1407e9090_v38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e9090_v38 {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9090_v38) == 0x28, "Struct_1407e9090_v38 layout");
}

namespace {
// Struct_1407e4b20_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e4b20_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e4b20_vftable) == 0x10, "Struct_1407e4b20_vftable layout");
}

namespace {
// Struct_1407e4b20_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e4b20_vtable {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e4b20_vtable) == 0x150, "Struct_1407e4b20_vtable layout");
}

namespace {
// Struct_1407e65b0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e65b0_objectReference {
    unsigned char _pad_0[0xDC];
    unsigned int flags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_objectReference) == 0xE0, "Struct_1407e65b0_objectReference layout");
}

namespace {
// Struct_1407e65b0_listRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e65b0_listRef {
    unsigned char _pad_0[0x1A0];
    unsigned long long collidables;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_listRef) == 0x1A8, "Struct_1407e65b0_listRef layout");
}

namespace {
// Struct_1407e65b0_matched: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e65b0_matched {
    unsigned char _pad_0[0x10];
    char* sceneNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e65b0_matched) == 0x18, "Struct_1407e65b0_matched layout");
}

namespace {
// Struct_1407e65b0_validRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e65b0_validRef {
    unsigned char _pad_0[0xF0];
    unsigned int unkF0;  // F0
};
static_assert(sizeof(Struct_1407e65b0_validRef) == 0xF4, "Struct_1407e65b0_validRef layout");
}

namespace {
// Struct_1407e65b0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e65b0_baseForm {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_baseForm) == 0x161, "Struct_1407e65b0_baseForm layout");
}

namespace {
// Struct_1407e9090_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e9090_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1407e9090_DAT_1431a5720) == 0x24, "Struct_1407e9090_DAT_1431a5720 layout");
}

namespace {
// Struct_1407e9090_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e9090_objectReference {
    unsigned char _pad_0[0x98];
    void* light;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9090_objectReference) == 0xA0, "Struct_1407e9090_objectReference layout");
}

namespace {
// Struct_1407e9090_v35: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e9090_v35 {
    unsigned char _pad_0[0xA0];
    char* primarySound;                        // A0  src: GUESS (medium)
    char* secondarySound;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9090_v35) == 0xB0, "Struct_1407e9090_v35 layout");
}

namespace {
// Struct_1407e4b20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e4b20_node {
    unsigned char _pad_0[0x7C];
    float unk7C;                        // 7C
    float unk80;                        // 80
    float unk84;                        // 84
    float unk88;                        // 88
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
};
static_assert(sizeof(Struct_1407e4b20_node) == 0xAC, "Struct_1407e4b20_node layout");
}

namespace {
// Struct_1407e65b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_cur {
    unsigned char _pad_0[0x8];
    Struct_1407e65b0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_cur) == 0x10, "Struct_1407e65b0_cur layout");
}

namespace {
// Struct_1407e65b0_listObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_listObj {
    unsigned char _pad_0[0x1A8];
    int collidableCount;  // 1A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e65b0_listObj) == 0x1AC, "Struct_1407e65b0_listObj layout");
}

namespace {
// Struct_1407e65b0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_v12 {
    unsigned char _pad_0[0x2C];
    unsigned int formType;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e65b0_v12) == 0x30, "Struct_1407e65b0_v12 layout");
}

namespace {
// Struct_1407e9090_newLight: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e9090_newLight {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9090_newLight) == 0xC, "Struct_1407e9090_newLight layout");
}

namespace {
// Struct_1407e65b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_entry {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char collidableType;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1407e65b0_entry) == 0x30, "Struct_1407e65b0_entry layout");
}

namespace {
// Struct_1407e65b0_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e65b0_refNode {
    unsigned char _pad_0[0x18];
    void* baseNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e65b0_refNode) == 0x20, "Struct_1407e65b0_refNode layout");
}
extern "C" void sub_1407ea080(float* matrix);
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" bool bhkWorldObject_MoveToWorld(char* self, char* obj);  // 141047d00
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0
extern "C" void bhkSphereShape_Init(char* self, char* cinfo);  // 141089d10
extern "C" float DAT_1417fde5c;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_1418272c0[];
extern "C" void* vtbl_141827e28[];
extern "C" void* vtbl_141827fe0[];
extern "C" void* vtbl_1418286a8[];
extern "C" void* vtbl_141828848[];
extern "C" void* vtbl_141828f00[];
extern "C" void** DAT_1420bce08;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" int DAT_143337858;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" int DAT_143337978;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct SphereParam {
    int type;
    float radius;
};

struct bhkSphereShape_local {
    void* vftable;
    uint64_t pad08;
    void* hkpShape;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline bhkSphereShape_local(float r) {
        bhkRefObject_ctor(&vftable);
        unk18 = 0;
        vftable = vtbl_141826ec8;
        unk20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        vftable = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        vftable = vtbl_141828f00;
        ++bhkSphereShape_iCount;
        SphereParam sp;
        sp.type = 0;
        sp.radius = r * kFloat_0p0142875;
        ((void (*)(bhkSphereShape_local*, SphereParam*))((const bhkShape_vtbl*)vftable)->Init)(this, &sp);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct PhantomCinfo {
    uint32_t collisionFilterInfo;
    uint32_t pad04;
    void* shape;
    uint8_t unk10;
    uint8_t pad11[7];
    void* arrData;
    int32_t arrSize;
    int32_t arrCapAndFlags;
    uint64_t pad28;
    float transform[16];

    __forceinline PhantomCinfo() {
        arrData = nullptr;
        arrSize = 0;
        arrCapAndFlags = 0x80000000;
        collisionFilterInfo = 0;
        shape = nullptr;
        unk10 = 2;
        *(uint64_t*)&transform[1] = 0;
        *(uint64_t*)&transform[3] = 0;
        *(uint64_t*)&transform[6] = 0;
        *(uint64_t*)&transform[8] = 0;
        *(uint64_t*)&transform[10] = 0x3F800000ULL;
        transform[0] = 1.0f;
        transform[5] = 1.0f;
        _mm_store_ps(&transform[12], _mm_setzero_ps());
    }

    __forceinline ~PhantomCinfo() {
        arrSize = 0;
        int32_t cap = arrCapAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3FFFFFFF) * 8;
            // FIX: `this` is the allocator OBJECT at 0x1420bce08 (retail +0x400
            // lea rcx,[0x1420bce08]; +0x407 mov rax,[0x1420bce08]; +0x40e call [rax+0x20]), not the vtable stored in it.
            ((void (*)(void**, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)((void**)&hkContainerHeapAllocator_s_alloc))->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                (void**)&hkContainerHeapAllocator_s_alloc, arrData, byteSize);
        }
    }
};

struct bhkSimpleShapePhantom {
    void* vftable;
    volatile long refCount;
    uint32_t pad0C;
    char pad10[0x18];
    uint8_t byte28;
    uint8_t pad29[7];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline bhkSimpleShapePhantom(PhantomCinfo* info) {
        bhkWorldObject_ctor(&vftable);
        vftable = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        vftable = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        byte28 = 0;
        vftable = vtbl_141828848;
        bhkSimpleShapePhantom_Init((long long*)this, (unsigned int*)info);
        ++bhkSimpleShapePhantom_iCount;
        byte28 = 0;
    }
};

}
namespace {
struct P {
    char* p;
    operator char*() const { return p; }
};
}
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" bool IsDynamicMotionType(unsigned* arg);  // 14105a590
extern "C" char DAT_143337690[];
namespace {
struct RefGuard {
    char* ptr;
    __forceinline RefGuard(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0*)p)->unk28[0]);
        }
    }
    __forceinline ~RefGuard() {
        if (ptr) {
            char* base = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct PlayerCamera;
struct Mat3 {
    float m[9];
};
struct Self;
struct Ref;
struct Obj140ccb320;
struct IAllocatorFunctor {
    virtual bool Allocate(unsigned, unsigned) { return false; }
    virtual bool Reallocate(unsigned, unsigned, unsigned) { return false; }
    virtual void Deallocate() {}
    virtual ~IAllocatorFunctor() {}
};
typedef unsigned int u32;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" float FindTimeForNoteKey(char* self, const char* nameArg, const char* searchName);  // 140224830
extern "C" unsigned sub_140261310(char* a);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(long long self, float param_2, long long param_3);  // 1402a3940
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" unsigned long long TESObjectCELL_GetCellNodeChild4(char* a);  // 1402d4580
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" float Explosion_CalcRadialFalloff(float radius, float a2);  // 140420170
extern "C" char* BSTempEffectParticle_Spawn_aeaf0(char* cell, float life, void* model, Mat3* rot, float* pos, float scale, u32 flags, char* parent);  // 1404aeaf0
extern "C" unsigned long long ShakeCamera(float a1, float* origin, float a3);  // 1405584a0
extern "C" float GetRandomFloat01();  // 1406c1190
extern "C" void AIProcess_SetActorsDetectionEvent(Self* self, void*, const unsigned* pos, unsigned kind, Ref* ref);  // 1406f2560
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(PlayerCamera* self, float* param_2);  // 1408f89b0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, NiNode* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" void* vtbl_1417e16e8[];
extern "C" __m128 DAT_1417eab80;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a9cc8;
extern "C" void* DAT_1420a9ce0;
extern "C" float DAT_1420a9cf8;
extern "C" float DAT_1420aa238;
extern "C" unsigned char DAT_1420b3808;
extern "C" float DAT_1420b6a48;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];
extern "C" unsigned DAT_14219e55c;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431a5720;
extern "C" long long DAT_1431a5828;
extern "C" char* DAT_143203530;
extern "C" unsigned* DAT_143204058;
extern "C" unsigned DAT_143204060;
extern "C" unsigned DAT_143204068;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" char* DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" float DAT_143275608;
namespace {
struct RefGuard_1407e9090 {
    char* p;
    __forceinline RefGuard_1407e9090() : p(0) {}
    __forceinline ~RefGuard_1407e9090() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct SoundHandle {
    unsigned id;
    char flag;
    unsigned pad;
};
}
struct TES;
struct ShadowSceneNode;
namespace {
}
extern "C" ShadowSceneNode* DAT_1420d68b0;
struct TESObjectREFR;
namespace {
// Struct_1407e8ad0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e8ad0_node {
    long long targetEntry;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8ad0_node) == 0x10, "Struct_1407e8ad0_node layout");
}
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
namespace {
// Struct_1407e8b50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8b50_p {
    unsigned char _pad_0[0x10];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8b50_p) == 0x18, "Struct_1407e8b50_p layout");
}
namespace {
// Struct_1407e9020_dbObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e9020_dbObj {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9020_dbObj) == 0x10, "Struct_1407e9020_dbObj layout");
}
extern "C" float DAT_1420a9c50;
namespace {
struct Vec3 {
    float x, y, z;
};
}

// sub_1407e4b20  name: Explosion::InitHavok  // src: COMMONLIB (vtable slot 0x66: void InitHavok() override)
// sub_1407e4b20: creates and attaches a bhkSimpleShapePhantom with a bhkSphereShape
void Explosion::InitHavok() {
    SKD_FN(1407e4b20);
    if ((void*)((*(uint64_t*)&this->phantom)) == nullptr) {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (cell && cell->GetbhkWorld()) {
            PhantomCinfo cinfo;

            bhkCollisionFilter* collisionFilter = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
            uint32_t systemGroup = (uint16_t)(collisionFilter->nextSystemGroup + 1);  // src: GUESS (medium)
            collisionFilter->nextSystemGroup = systemGroup;
            if (!systemGroup) {
                systemGroup = 10;
                collisionFilter->nextSystemGroup = 10;
            }
            cinfo.collisionFilterInfo = (systemGroup << 16) | 0x2D;

            unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
            unsigned oldTag1 = *tlsSlot;  // src: GUESS (medium)
            *tlsSlot = 0x35;

            bhkSphereShape_local* sphere = new bhkSphereShape_local(this->radius);  // src: GUESS (medium)
            cinfo.shape = sphere->hkpShape;
            *tlsSlot = oldTag1;

            float scale = kFloat_0p0142875;  // src: GUESS (medium)
            if (this->Get3D2()) {
                NiAVObject* node = this->Get3D2();  // src: GUESS (medium)
                cinfo.transform[0] = node->world.rotate.entry[0][0];
                cinfo.transform[1] = node->world.rotate.entry[1][0];
                cinfo.transform[2] = node->world.rotate.entry[2][0];
                *(uint32_t*)&cinfo.transform[3] = 0;

                cinfo.transform[4] = node->world.rotate.entry[0][1];
                cinfo.transform[5] = node->world.rotate.entry[1][1];
                cinfo.transform[6] = node->world.rotate.entry[2][1];
                *(uint32_t*)&cinfo.transform[7] = 0;

                cinfo.transform[8] = node->world.rotate.entry[0][2];
                cinfo.transform[9] = node->world.rotate.entry[1][2];
                cinfo.transform[10] = node->world.rotate.entry[2][2];
                *(uint32_t*)&cinfo.transform[11] = 0;

                cinfo.transform[12] = node->world.translate.x * scale;
                cinfo.transform[13] = node->world.translate.y * scale;
                cinfo.transform[14] = node->world.translate.z * scale;
                *(uint32_t*)&cinfo.transform[15] = 0;
            } else {
                *(uint64_t*)&cinfo.transform[1] = 0;
                *(uint64_t*)&cinfo.transform[3] = 0;
                *(uint64_t*)&cinfo.transform[6] = 0;
                *(uint64_t*)&cinfo.transform[8] = 0;
                *(uint64_t*)&cinfo.transform[10] = 0x3F800000ULL;
                cinfo.transform[0] = 1.0f;
                cinfo.transform[5] = 1.0f;
                _mm_store_ps(&cinfo.transform[12], _mm_setzero_ps());
            }

            sub_1407ea080(cinfo.transform);

            unsigned oldTag2 = *tlsSlot;  // src: GUESS (medium)
            *tlsSlot = 0x34;

            bhkSimpleShapePhantom* phantom = new bhkSimpleShapePhantom(&cinfo);  // src: GUESS (medium)

            bhkSimpleShapePhantom* oldPhantom = (bhkSimpleShapePhantom*)((*(uint64_t*)&this->phantom));  // src: GUESS (medium)
            if (oldPhantom != phantom) {
                if (phantom)
                    _InterlockedIncrement(&phantom->refCount);
                *(bhkSimpleShapePhantom**)&(*(uint64_t*)&this->phantom) = phantom;
                if (oldPhantom && _InterlockedExchangeAdd(&oldPhantom->refCount, -1) == 1) {
                    ((void (*)(bhkSimpleShapePhantom*))(*(const NiRefObject_vtbl**)oldPhantom)->DeleteThis)(oldPhantom);  // class: RECORDED (memory, call not seen)
                }
            }

            bhkSimpleShapePhantom* curPhantom = (bhkSimpleShapePhantom*)((*(uint64_t*)&this->phantom));  // src: GUESS (medium)
            Struct_1407e4b20_vtable* vtable = (Struct_1407e4b20_vtable*)curPhantom->vftable;  // src: GUESS (medium)
            bhkWorld* world = this->parentCell->GetbhkWorld();  // src: GUESS (medium)
            ((void (*)(bhkSimpleShapePhantom*, void*))((const bhkSerializable_vtbl*)vtable)->MoveToWorld)(curPhantom, world);

            *tlsSlot = oldTag2;
        }
    }

    LOADED_REF_DATA* result = this->loadedData;  // src: GUESS (medium)
    if (result)
        result->flags |= 1u;
    return (void)((char)(result));
}

// sub_1407e65b0  name: Explosion::ApplyForces  // src: FO4_PDB (order: between 1407e5ee0 and 1407e6850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 608, here 659)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e65b0: iterates cell objects and runs sub_1407e8080 on qualifying references
void Explosion::ApplyForces() {
    SKD_FN(1407e65b0);
    bhkSerializable* container = this->phantom;  // src: GUESS (medium)
    if (container) {
        bool filterMode = ((((Struct_1407e65b0_objectReference*)this->data.objectReference)->flags >> 5) & 1) != 0;  // src: GUESS (medium)
        int index = 0;  // src: GUESS (high)
        Struct_1407e65b0_listObj* listObj = (Struct_1407e65b0_listObj*)container->referencedObject;  // src: GUESS (medium)
        ((hkpPhantom*)listObj)->ensureDeterministicOrder();
        if (listObj->collidableCount > 0) {
            long long entryOffset = 0;  // src: GUESS (medium)
            do {
                Struct_1407e65b0_listRef* listRef = (Struct_1407e65b0_listRef*)(*(char**)&this->phantom->referencedObject);  // src: GUESS (medium)
                ((hkpPhantom*)listRef)->ensureDeterministicOrder();
                Struct_1407e65b0_entry* entry = (Struct_1407e65b0_entry*)*(char**)(entryOffset + listRef->collidables);  // src: GUESS (medium)
                Struct_1407e65b0_refNode* refNode;  // src: GUESS (low)
                bhkRefObject* baseNode;  // src: GUESS (low)
                unsigned formType;  // src: GUESS (low)
                if (entry->collidableType == 1) {
                    refNode = (Struct_1407e65b0_refNode*)((char*)entry + entry->ownerOffset);
                    if (refNode) {
                        baseNode = (bhkRefObject*)refNode->baseNode;
                        if (baseNode) {
                            Struct_1407e65b0_v11* baseObject = (Struct_1407e65b0_v11*)baseNode->referencedObject;
                            Struct_1407e65b0_v12* subobject = (Struct_1407e65b0_v12*)(baseObject ? (char*)&baseObject->collidable : nullptr);
                            unsigned rawFormType = 0;
                            if (baseObject && subobject) {
                                rawFormType = subobject->formType;
                            }
                            formType = rawFormType & 0x7F;
                        } else {
                            formType = 0;
                        }
                    } else {
                        baseNode = nullptr;
                        formType = 0;
                    }
                } else {
                    refNode = nullptr;
                    baseNode = nullptr;
                    formType = 0;
                }

                if (filterMode || formType == 0x20) {
                    u64 outVal;  // src: GUESS (low)
                    NiObject* found = (NiObject*)*hkpWorldObject_GetProperty_47d80(&outVal, (char*)refNode, 2);  // src: GUESS (medium)
                    char* target;  // src: GUESS (low)
                    if (found) {
                        Struct_1407e65b0_cur* cur = (Struct_1407e65b0_cur*)found->GetRTTI();  // src: GUESS (low)
                        bool match = false;
                        if (cur) {
                            while ((char*)cur != fBS2HkScaleSC) {
                                cur = cur->next;
                                if (!cur)
                                    goto no_match;
                            }
                            match = true;
                        }
                    no_match:
                        Struct_1407e65b0_matched* matched = (Struct_1407e65b0_matched*)(match ? (char*)found : nullptr);  // src: GUESS (low)
                        if (matched) {
                            target = matched->sceneNode;
                        } else {
                            target = nullptr;
                        }
                    } else {
                        target = nullptr;
                    }

                    P arg = {target};
                    char* refObj = TESObjectREFR_FindReferenceFor3D(arg);  // src: GUESS (medium)
                    RefGuard guard(refObj);

                    unsigned refId;  // src: GUESS (low)
                    if (filterMode && (!refObj || *((TESObjectREFR*)refObj)->GetHandle(&refId) != this->explodedRefHandle)) {
                        goto next_iter;
                    }
                    if (refObj) {
                        char* isRefType = (((TESObjectREFR*)refObj)->formType == 0x3E) ? refObj : nullptr;  // src: GUESS (low) [retyped member TESObjectREFR: GUESS (confidence: medium), read off the code]
                        Struct_1407e65b0_validRef* validRef = (Struct_1407e65b0_validRef*)(isRefType ? refObj : nullptr);  // src: GUESS (low)
                        if (validRef && validRef->unkF0 == 1) {
                            goto next_iter;
                        }
                    }
                }

                if (baseNode) {
                    Struct_1407e65b0_baseForm* baseForm = (Struct_1407e65b0_baseForm*)baseNode->referencedObject;  // src: GUESS (low)
                    unsigned flags = baseForm ? baseForm->motionType : 5;  // src: GUESS (low)
                    if (IsDynamicMotionType(&flags) || formType == 0x14) {
                        this->PushRigidBody(baseNode);
                    }
                }

            next_iter:
                ++index;
                entryOffset += 8;
                listObj = (Struct_1407e65b0_listObj*)(*(char**)&this->phantom->referencedObject);
                ((hkpPhantom*)listObj)->ensureDeterministicOrder();
            } while (index < listObj->collidableCount);
        }
        this->flags |= 8u;
    } else {
        this->flags |= 8u;
    }
}

// sub_1407e9090  name: Explosion::CheckInit3D  // src: LE_MAP (?CheckInit3D@Explosion@@AAE_NXZ, matched by unique string "SpecialIdle_AreaEffect")
// sub_1407e9090: initializes an explosion reference (3D, image space modifier, light, sound, water splash, handle array)
// locals: src: GUESS (confidence: medium) (named from their use)
bool Explosion::CheckInit3D() {
    SKD_FN(1407e9090);
    if (this->explosionDBHandle.entry && !this->Get3D2()) {
        Struct_1407e9020* entry = (Struct_1407e9020*)this->explosionDBHandle.entry;
        if (!entry || (((entry->unk0C & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) != 0)
            return false;
        ((void (*)(char*, void*))(*(const Explosion_vtbl**)(this))->Load3D)((char*)this, 0);
    }

    unsigned initBits = this->flags >> 6;
    NiAVObject* obj3D = this->Get3D2();  // src: GUESS (low)
    bool result = (initBits & 1) != 0;  // src: GUESS (medium)
    if (!result && obj3D) {
        result = true;
        this->flags |= 0x40u;

        float targetX, targetY, targetZ;
        if (((Struct_1407e9090_DAT_1431a5720*)VATS_pInstance)->mode) {
            struct {
                unsigned long long xy;
                float z;
            } camPos;
            camPos.xy = 0;
            camPos.z = 0.0f;
            PlayerCamera_GetCameraPosition_f89b0(PlayerCamera_pInstance, (float*)&camPos);
            targetZ = camPos.z;
            targetY = *((float*)&camPos.xy + 1);
            targetX = *(float*)&camPos.xy;
        } else {
            PlayerCharacter* p = g_pPlayer;
            targetZ = p->data.location.z;
            targetY = p->data.location.y;
            targetX = p->data.location.x;
        }

        float* pos = (float*)&this->data.location;
        float dy = targetY - pos[1];
        float dx = targetX - pos[0];
        float dz = targetZ - pos[2];
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float falloff = Explosion_CalcRadialFalloff(this->radius, dist);  // src: GUESS (low)
        float fOne = kFloat_1_copy10;

        if (falloff > fExplosionImageSpaceSwapPower && ((this->flags >> 4) & 1) == 0) {
            long long soundDesc = g_BSGraphics_InitializeGlobalTables_qword_2;  // src: GUESS (low)
            if (!soundDesc) {
                TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(0x166u);
                soundDesc = (long long)RTDynamicCast_a97da(byID, 0, desc_1420db9f8, desc_1420dc138, 0);
                g_BSGraphics_InitializeGlobalTables_qword_2 = soundDesc;
            }
            ImageSpaceModifierInstanceForm_Trigger_a3940(soundDesc, fOne, 0);
        }

        this->TestExplosionUnderWater();
        this->Init3D();

        if (this->parentCell) {
            if (appTimer_2 < fHitEffectThresholdMod_Combat) {
                if (this->Get3D2()) {
                    TESObjectLIGH* lightForm = (TESObjectLIGH*)((Struct_1407e9090_objectReference*)this->data.objectReference)->light;  // src: GUESS (medium)
                    if (lightForm) {
                        NiAVObject* avObject = this->Get3D2();
                        Struct_1407e9090_newLight* newLight = (Struct_1407e9090_newLight*)lightForm->GenDynamic((long long*)this, (long long*)avObject, 0, 1, 0);  // src: GUESS (medium)
                        volatile Struct_1407e4b20_vftable* oldLight = (Struct_1407e4b20_vftable*)this->light;  // src: GUESS (medium)
                        if ((volatile long*)oldLight != (volatile long*)newLight) {
                            if (newLight)
                                _InterlockedIncrement((volatile long*)&newLight->refCount);
                            *(long long**)&this->light = (long long*)newLight;
                            if (oldLight && _InterlockedExchangeAdd((volatile long*)oldLight->unk08, -1) == 1) {
                                ((NiRefObject*)oldLight)->DeleteThis();
                            }
                        }
                    }
                }
            }
            this->InitHavok();
            NiAVObject* root3D = this->Get3D2();  // src: GUESS (low)
            if (root3D) {
                if (falloff > fExplosionImageSpaceSwapPower && ((this->flags >> 4) & 1) == 0)
                    root3D->flags |= 1u;
                else
                    root3D->flags &= ~1u;

                if (TESObjectCELL_GetCellNodeChild4((char*)this->parentCell)) {
                    NiNode* node = (NiNode*)TESObjectCELL_GetCellNodeChild4((char*)this->parentCell);
                    node->AttachChild(root3D, true);
                }
                NiNode* rootNode = root3D->AsNode();
                if (rootNode) {
                    BSFadeNode* fadeNode = rootNode->AsFadeNode();
                    if (fadeNode) {
                        *(unsigned int*)&fadeNode->currentFade = 0x3F800000u;
                        fadeNode->flags |= 0x4000u;
                    }
                }
            }
            this->hitTime = FindTimeForNoteKey((char*)root3D, "SpecialIdle_AreaEffect", "Hit");
        } else {
            NiAVObject* avObject = this->Get3D2();
            if (avObject) {
                if (TES_GetWorldSpace(g_tes)) {
                    TESWorldSpace* worldSpace = (TESWorldSpace*)TES_GetWorldSpace(g_tes);
                    if (TESWorldSpace_GetTerrainManager(worldSpace)) {
                        NiNode* g = (NiNode*)BGSTerrainManager_spLODRoot;
                        if (g) {
                            g->AttachChild(avObject, true);
                        }
                    }
                }
            }
        }

        if (((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
            unsigned* causePtr = (unsigned*)this->GetActorCause();  // src: GUESS (confidence: medium)
            unsigned causeHandle = causePtr ? *causePtr : BSUntypedPointerHandle_16_10_hNull;
            RefGuard_1407e9090 causeGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&causeHandle, &causeGuard.p);
            Character* character = (Character*)causeGuard.p;
            if (character && character->currentProcess) {
                unsigned unkFC = this->explodedRefHandle;
                RefGuard_1407e9090 explodedGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&unkFC, &explodedGuard.p);
                Self* currentProcess = (Self*)character->currentProcess;
                unsigned detectionLevel = sub_140261310((char*)this->data.objectReference);
                AIProcess_SetActorsDetectionEvent(currentProcess, character, (const unsigned*)pos, detectionLevel, (Ref*)explodedGuard.p);
            }

            int* sound01 = (int*)&this->sound01;
            BSSoundHandle_Stop(sound01);
            int* sound02 = (int*)&this->sound02;
            BSSoundHandle_Stop(sound02);
            Struct_1407e9090_v35* objectReference = (Struct_1407e9090_v35*)this->data.objectReference;
            if (objectReference) {
                char* soundForms[2];
                int* soundHandles[2];
                soundForms[0] = objectReference->primarySound;
                soundForms[1] = objectReference->secondarySound;
                soundHandles[0] = sound01;
                soundHandles[1] = sound02;
                for (size_t i = 0; i < 2; ++i) {
                    Struct_1407e9090_v38* soundForm = (Struct_1407e9090_v38*)soundForms[i];
                    if (soundForm) {
                        int* soundSlot = soundHandles[i];
                        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                        audioManager->GetSoundHandle(soundSlot, &soundForm->soundDescriptor, 0x10);
                        NiNode* node = (NiNode*)TESObjectREFR_Get3D2(this);
                        if (node) {
                            BSSoundHandle_SetPosition_c99c0(soundSlot, pos[0], this->data.location.y, this->data.location.z);
                            BSSoundHandle_SetObjectToFollow(soundSlot, node);
                        }
                        BSSoundHandle_Play(soundSlot);
                    }
                }
            }

            if ((BSSoundHandle_IsValid(sound01) || BSSoundHandle_IsValid(sound02)) && !((Struct_1407e9090_DAT_1431a5720*)VATS_pInstance)->mode) {
                ShakeCamera(fCameraShakeExplosionDistMult * this->radius, pos, 0.0f);
            }

            TESObjectCELL* parentCell = this->parentCell;
            if (parentCell && ((this->flags >> 5) & 1) != 0) {
                float splashPosition[4];
                splashPosition[0] = pos[0];
                splashPosition[1] = pos[1];
                splashPosition[2] = pos[2];
                splashPosition[2] = TESObjectCELL_GetExteriorWaterHeight(parentCell);
                float splashScale = this->radius / fExplosionSplashRadius;
                float angle = GetRandomFloat01();
                __m128 sc = sincosf_a8050(angle);
                __m128 cosv = _mm_shuffle_ps(sc, sc, 1);
                Mat3 rot;
                rot.m[0] = _mm_cvtss_f32(cosv);
                rot.m[1] = _mm_cvtss_f32(sc);
                rot.m[2] = 0.0f;
                rot.m[3] = _mm_cvtss_f32(_mm_xor_ps(sc, kMask_AllS_copy3));
                rot.m[4] = _mm_cvtss_f32(cosv);
                _mm_storeu_ps(&rot.m[5], kVec4_0_0_0_1);
                BSTempEffectParticle_Spawn_aeaf0(((char*)g_pPlayer->parentCell), fOne, sExplosionSplashParticles, &rot, splashPosition, splashScale, 7, 0);

                SoundHandle soundHandle;
                soundHandle.id = 0xFFFFFFFFu;
                soundHandle.flag = 0;
                soundHandle.pad = 0;
                BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                audioManager->GetSoundHandleByName(&soundHandle.id, "CWaterExplosionSplash", 0x11);
                if (BSSoundHandle_IsValid((int*)&soundHandle)) {
                    BSSoundHandle_SetPosition_c99c0((int*)&soundHandle, splashPosition[0], splashPosition[1], splashPosition[2]);
                    BSSoundHandle_Play((int*)&soundHandle);
                }
            }
        }

        if (bReflectExplosions_Water) {
            unsigned handleOut;
            unsigned* handle = this->GetHandle(&handleOut);
            struct Functor {
                void* vptr;
                void* data;
            } functor;
            functor.vptr = vtbl_1417e16e8;
            functor.data = &g_ShutdownGlobalHolder_BSTArrayHeapAllocator;
            unsigned idx = BSTArrayBase_AddUninitialized(&g_ShutdownGlobalHolder_BSTArrayBase, (IAllocatorFunctor*)&functor, g_Explosion_CheckInit3D_int, 4);
            g_ShutdownGlobalHolder_BSTArrayHeapAllocator[idx] = *handle;
        }
    }
    return result;
}

// sub_14064cea0  name: Explosion::SetActorCause  // src: COMMONLIB (vtable slot 0x50: void SetActorCause(ActorCause* a_cause) override)
// sub_14064cea0: assigns ref-counted pointer at +0x108, increments new ref at +0x14, releases old via sub_140441f30
void Explosion::SetActorCause_14064cea0(ActorCause* ptr) {
    SKD_FN(14064cea0);
    ActorCause* old = this->actorCause;
    if ((char*)old != (char*)ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&ptr->refCount);
        }
        this->actorCause = ptr;
        if (old) {
            old->DecRefCount();
        }
    }
}

// sub_1407e4f70  name: Explosion::AttachDistant  // src: FO4_PDB (Explosion::AttachDistant, Diaphora partial match (Same rare KOKA hash, ratio 0.841), agrees with candidate rank 1)
// sub_1407e4f70: virtual probe on a1, chained checks on globals, then tail-dispatch vfunc +0x1a8 on DAT_143203530.
unsigned long long Explosion::AttachDistant() {
    SKD_FN(1407e4f70);
    // vtbl slot 0x380 / 8 = 0x70 -> Get3D2
    unsigned long long status = (unsigned long long)this->Get3D2();  // src: GUESS (low) Get3D2 probe result
    BGSTerrainManager* firstResult = (BGSTerrainManager*)status;  // src: GUESS (low) saved for the tail dispatch
    if (status) {
        status = TES_GetWorldSpace((char*)(*(TES**)&g_tes));  // src: GUESS (low)
        if (status) {
            unsigned long long handle = TES_GetWorldSpace((char*)(*(TES**)&g_tes));  // src: GUESS (low)
            status = ((unsigned long long (*)(unsigned long long a))TESWorldSpace_GetTerrainManager)(handle);  // src: GUESS (low)
            if (status) {
                if ((*(void**)&BGSTerrainManager_spLODRoot)) {
                    return (*(unsigned long long (**)(void*, unsigned long long, bool))(*(char**)(*(void**)&BGSTerrainManager_spLODRoot) + 0x1a8))((*(void**)&BGSTerrainManager_spLODRoot), (unsigned long long)firstResult, true);
                }
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1407e5a60  name: Explosion::GetActorCause  // src: COMMONLIB (vtable slot 0x51)
ActorCause* Explosion::GetActorCause_1407e5a60() {
    SKD_FN(1407e5a60);
    return this->actorCause;
}

// sub_1407e8670  name: Explosion::DetachLight  // src: LE_MAP (?DetachLight@Explosion@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long Explosion::DetachLight() {
    SKD_FN(1407e8670);
    Explosion* self /* src: GUESS (high) */ = this;
    long prevRefCount = 0;  // src: GUESS (medium) (return of _InterlockedExchangeAdd)
    if (self->light) {
        // Detaches the held object from the shadow scene node (ShadowSceneNode::RemoveLight) before releasing it.
        g_pMainShadowSceneNode->RemoveLight((NiPointLight*)self->light);
        volatile long* refObj = (volatile long*)self->light;  // src: GUESS (medium) (refcounted object at +0xF0)
        if (refObj) {
            self->light = 0;
            prevRefCount = _InterlockedExchangeAdd(refObj + 2, -1);
            if (prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}

// sub_1407e8ad0  name: Explosion::GetAffectedLimbArray  // src: FO4_PDB (order: between 1407e5a70 and 1407e8b50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 121, here 121)
// sub_1407e8ad0 -- (this, obj): derive obj's handle id (sentinel DAT_14219e55c for a dead handle, else via
// sub_14017e640) and walk the singly-linked list at this+0xc8 ({entry*, next}) for the first entry whose id (dword at
// +0) matches; returns a pointer to the entry's payload (entry+8) or null.
int* Explosion::GetAffectedLimbArray(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1407e8ad0);
    int* found = 0;  // src: GUESS (medium) payload pointer to return
    int id;  // src: GUESS (medium) handle id matched against entry keys
    if (obj == 0 || (id = (*(int*)&BSUntypedPointerHandle_16_10_hNull), (obj->_refCount & 0x3ff) != 0)) {
        int tmp;  // src: GUESS (medium) out-param filled by CreateRefHandle
        CreateRefHandle(&tmp, obj);
        id = tmp;
    }
    Struct_1407e8ad0_node* node = (Struct_1407e8ad0_node*)&this->targetList;  // src: GUESS (medium) list cursor, list at +0xc8
    while (node != 0) {
        if (node->next == 0 && node->targetEntry == 0) break;  // end-of-list sentinel
        int* entry = (int*)node->targetEntry;  // src: GUESS (medium) current list entry
        if (entry != 0 && *entry == id)
            found = entry + 2;
        node = (Struct_1407e8ad0_node*)node->next;
        if (found != 0) return found;
    }
    return found;
}

// sub_1407e8b50  name: Explosion::GetMagicCaster  // src: COMMONLIB (vtable slot 0x5c: MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source) override)
// sub_1407e8b50: returns *(char**)(this + 0x110) + 0x10 if non-null, else nullptr.
MagicCaster* Explosion::GetMagicCaster_1407e8b50() {
    SKD_FN(1407e8b50);
    Struct_1407e8b50_p* p = (Struct_1407e8b50_p*)this->magicCaster;
    return (MagicCaster*)(p ? (char*)&p->magicCaster : nullptr);
}

// sub_1407e9020  name: Explosion::GetExplosionArtReady  // src: FO4_PDB (?GetExplosionArtReady@Explosion@@IEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 7.3)
// sub_1407e9020: if this->+0xa0 is set and vfunc+0x380 returns 0 and the object at +0xa0 has type bits matching 0x30000000, call vfunc+0x350(this,0); returns 1 on success path, else 0.
char Explosion::GetExplosionArtReady() {
    SKD_FN(1407e9020);
    if (!*(void**)&this->explosionDBHandle)
        return 1;
    if (this->Get3D2())
        return 1;
    Struct_1407e9020_dbObj* dbObj = (Struct_1407e9020_dbObj*)*(void**)&this->explosionDBHandle;  // src: GUESS (low)
    if (dbObj && ((((dbObj->flags) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
        this->Load3D(false);
        return 1;
    }
    return 0;
}

// sub_1407e8020  name: Explosion::ApplyKnockbackToTarget  // src: GUESS (confidence: medium) (copies self's +0x54 position, gates on target's +0xF8 process and magnitude threshold, then calls AI)
// Copies a point at +0x54 into a local and forwards it to sub_1407237c0 when the target's 0xF8 slot is set and the value exceeds a threshold.
void Explosion::ApplyKnockbackToTarget(Struct_1405ccbf0* target /* src: GUESS (medium) */, float magnitude /* src: GUESS (low) */) {
    SKD_FN(1407e8020);
    if (target) {
        AIProcess* process = (AIProcess*)target->unkF8;  // src: GUESS (medium) process pointer at +0xF8
        if (process) {
            if (magnitude > fExplosionForceKnockdownMinimum) {
                Vec3 position;  // src: GUESS (medium) copy of this's +0x54 position
                position.x = this->data.location.x;
                position.y = this->data.location.y;
                position.z = this->data.location.z;
                process->KnockExplosion((long long*)target, &position.x, 0.0f);
            }
        }
    }
}

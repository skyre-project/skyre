// VATS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATS.h
#include "types/VATS.h"
#include "types/Struct_1405574f0.h"
#include "types/BGSCameraShot.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/PlayerControls.h"
#include "types/ShadowSceneNode.h"
#include "types/Actor.h"
#include "types/Struct_140805d50.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "types/NiPointLight.h"
#include "skd_ints.h"
#include "types/TESRace.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/Struct_14067d590.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Struct_14032f6c0.h"
extern "C" char DAT_1432755f0[];
extern "C" void BSTimer_SetGlobalTimeMultiplier(void* g, float v, int z);  // 140ce3970
struct ImageSpaceModifierInstanceDOF;
struct VATS;
namespace {
// Struct_140805bb0_nodeA8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140805bb0_nodeA8 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140805bb0_nodeA8) == 0x28, "Struct_140805bb0_nodeA8 layout");
}
namespace {
// Struct_140805bb0_nodeB0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140805bb0_nodeB0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140805bb0_nodeB0) == 0x28, "Struct_140805bb0_nodeB0 layout");
}
struct RefObj;
extern "C" void ImageSpaceModifierInstance_Stop(ImageSpaceModifierInstanceDOF* obj /* src: GUESS (medium) */);  // 1402a33f0
extern "C" void BGSCameraShot_FreeCamera(BGSCameraShot* self /* src: GUESS (medium) */);  // 140319370
extern "C" void VATS_ClearCommandList(VATS* obj /* src: GUESS (medium) */);  // 140808760
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long DAT_1431a5720;
namespace {
__forceinline void release_sub(char* o /* src: GUESS (medium) */) {
    volatile long* rc = (volatile long*)&((NiRefObject*)o)->_refCount;  // src: GUESS (medium)
    if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)o)->DeleteThis();
}
}
namespace {
// Struct_140805d50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140805d50_self {
    unsigned char _pad_0[0xB8];
    unsigned char lock[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140805d50_self) == 0xC0, "Struct_140805d50_self layout");
}
namespace {
// Struct_140805d50_newState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140805d50_newState_2 {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140805d50_newState_2) == 0x28, "Struct_140805d50_newState_2 layout");
}
namespace {
// Struct_140805d50_v25: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140805d50_v25 {
    unsigned char _pad_0[0x48];
    long long light;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140805d50_v25) == 0x50, "Struct_140805d50_v25 layout");
}
namespace {
// Struct_140805d50_v26: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140805d50_v26 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140805d50_v26) == 0x10, "Struct_140805d50_v26 layout");
}
namespace {
// Struct_140805d50_newState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140805d50_newState {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140805d50_newState) == 0x28, "Struct_140805d50_newState layout");
}
extern "C" void BSAutoLock_BSSpinLock_ctor(long long* guard, char* lockObj);  // 140199fa0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" NiPointLight* NiPointLight_ctor(void* p);  // 140efe4e0
extern "C" void VATS_SetVATSLight(Struct_140805d50* self, void* obj, bool flag);  // 140808bf0
extern "C" void VATS_UpdateVATSLight(char* self, long long p);  // 140808ca0
extern "C" long long ImageSpaceModifierInstanceRB_Trigger_a5020(float a, float b, float c, float d, float e, float* f, float g);  // 1402a5020
extern "C" void PlayerCamera_StartVATSMode(long long p);  // 1408f9190
extern "C" void PlayerCamera_StopVATSMode(long long p);  // 1408f9290
struct BaseExtraList;
struct PlayerControls;
struct Struct_1406de5c0;
extern "C" void PlayerControls_SetupHeldStatesForForceRelease(long long p);  // 1407ae8b0
extern "C" void SendHUDMessage_PushHUDMode(const char* name);  // 140935090
extern "C" void SendHUDMessage_PopHUDMode(const char* name);  // 1409350a0
extern "C" unsigned long long ActorEquipManager_UnequipObject(Struct_1406de5c0* self, Actor* actor, TESBoundObject* item, BaseExtraList* list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, s64 slotToReplace);  // 1406dcb00
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long DAT_1431a5478;
extern "C" long long DAT_1431a5698;
extern "C" long long DAT_1431a42f8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_1420b95f8;
extern "C" float DAT_1420a5600;
extern "C" float DAT_1420a5618;
extern "C" float DAT_1420a5630;
extern "C" float DAT_1420a5648;
extern "C" float DAT_141b5be28;
extern "C" long long DAT_143252a30;
extern "C" long long DAT_143252a38;
extern "C" int DAT_143252a40;
extern "C" unsigned char DAT_143252a44;
extern "C" int DAT_143252a48;
extern "C" int DAT_143252a4c;
extern "C" long long DAT_143252a50;
extern "C" int DAT_143252a58;
extern "C" int DAT_143252a60;
extern "C" int DAT_143252a64;
extern "C" unsigned char DAT_1433d3d96;
namespace {
struct LockGuard {
    long long p;
    LockGuard(char* lockObj) { BSAutoLock_BSSpinLock_ctor(&p, lockObj); }
    ~LockGuard() {
        char* l = (char*)p;
        if (l) {
            _mm_lfence();
            if (*(unsigned*)l == GetCurrentThreadId()) {
                if (*(int*)(l + 4) == 1) {
                    *(unsigned*)l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 4));
                }
            }
        }
    }
};

__forceinline void relRef(long long obj) {
    char* p = (char*)obj + 0x20;
    if (((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 8), -1) - 1 & 0x3ff) == 0)
        ((NiRefObject*)p)->DeleteThis();
}

// Clears the two pointers at +0x88/+0x90 and creates the 0x150-byte controller if none exists yet.
__forceinline void makeController(char* self /* src: GUESS (high) */) {
    *(long long*)(self + 0x88) = 0;
    *(long long*)(self + 0x90) = 0;
    if (*(long long*)(self + 0x70))
        return;
    void* mem = MemoryManager_Allocate_0b9f0(0x150);
    void* obj = mem ? NiPointLight_ctor(mem) : 0;
    VATS_SetVATSLight((Struct_140805d50*)self, obj, true);
}
}
struct Actor;
struct ActorState;
struct BGSDefaultObjectManager;
// Opaque_1408063a0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408063a0_unusedCtx;
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" bool Actor_IsAttacking_cb920(Actor*);  // 1406cb920
extern "C" bool ActorState_DoGetMoveModeBits(ActorState*, void*);  // 1406e1530
extern "C" unsigned short Actor_GetLevel(void*);  // 1406797a0
extern "C" bool BaseExtraList_HasExtra(BaseExtraList*, unsigned int);  // 1401573e0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void*);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" unsigned __int64 TESObjectREFR_GetLocationRefType(void*);  // 140301f50
extern "C" float GetRandomFloatInRange(float, float);  // 14041fa20
extern "C" float DAT_1420b96a0;
extern "C" float DAT_1420b9628;
extern "C" float DAT_1420b9640;
extern "C" float DAT_1420b9658;
extern "C" float DAT_1420b9670;
extern "C" float DAT_1420b9688;
extern "C" char DAT_14219dd62;
extern "C" unsigned __int64 DAT_14219d2b0;
namespace {
struct Lk {
    void* p;
    __forceinline Lk(void* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~Lk() noexcept {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elemSize);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
// Struct_1408068b0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408068b0_newPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408068b0_newPtr) == 0x2C, "Struct_1408068b0_newPtr layout");
}
namespace {
// Struct_1408068b0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408068b0_oldPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408068b0_oldPtr) == 0x28, "Struct_1408068b0_oldPtr layout");
}
namespace {
// Struct_1408068b0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408068b0_first {
    unsigned char _pad_0[0x5];
    unsigned char isStrangerShot;  // 05  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1408068b0_first) == 0x8, "Struct_1408068b0_first layout");
}
namespace {
// Struct_1408068b0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408068b0_item {
    unsigned char _pad_0[0x5];
    unsigned char isStrangerShot;  // 05  src: GUESS (low)
    unsigned char _pad_6[0x6];
    unsigned int targetHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408068b0_item) == 0x10, "Struct_1408068b0_item layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void HitData_ctor_ef9e0(void* self);  // 1407ef9e0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" int DAT_1420a56c0;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct DelHelper {
    char pad[0xB8];  // src: GUESS (medium)
    __forceinline ~DelHelper() {
        HitData_ctor_ef9e0(pad + 0x18);
    }
    static void operator delete(void* ptr /* src: GUESS (medium) */, size_t) noexcept {
        operator_delete_sized((__int64)ptr);
    }
};
}
namespace {
// Struct_140808490_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140808490_target {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140808490_target) == 0x60, "Struct_140808490_target layout");
}
namespace {
// Struct_140808490_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140808490_node {
    unsigned char _pad_0[0xC];
    unsigned int targetHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140808490_node) == 0x10, "Struct_140808490_node layout");
}
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct RefGuard_140808490 {
    char* p;
    __forceinline RefGuard_140808490() : p(nullptr) {}
    __forceinline ~RefGuard_140808490() {
        char* obj = p;
        if (obj) {
            char* refObj = obj + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

__forceinline void* AsActor(char* ref) {
    return (ref[0x1A] == 0x3E) ? ref : nullptr;
}

}
struct ShadowSceneNode;
static __forceinline void relRef_140808bf0(long long* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd((long*)(obj + 1), -1) == 1) ((void (*)(void*))((const NiRefObject_vtbl*)(*obj))->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
namespace {
// Struct_140809100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140809100_self {
    unsigned char _pad_0[0x80];
    float scale;                        // 80  src: GUESS (low)
    int flags;                          // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140809100_self) == 0x88, "Struct_140809100_self layout");
}
struct TESObjectREFR;
struct TESObjectWEAP;
namespace {
// Struct_140809290_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140809290_request {
    unsigned int commandType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x1];
    unsigned char unk05;  // 05
    unsigned char _pad_6[0x2];
    unsigned char isActive;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x3];
    unsigned char targetHandle[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140809290_request) == 0x10, "Struct_140809290_request layout");
}
namespace {
}
struct Obj;
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
extern "C" float Actor_GetAlphaMult(Actor* obj /* src: GUESS (low) */);  // 1406d45e0
extern "C" void sub_1406d4600(Actor* obj /* src: GUESS (low) */, float f);
extern "C" float CombatUtilities_GetWeaponReach(Actor* self, TESObjectWEAP* p);  // 140866b20
extern "C" void Actor_SetHeading_741b0(Actor* from /* src: GUESS (low) */, TESObjectREFR* to /* src: GUESS (low) */);  // 1406741b0
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140806d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140806d20_self {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    void* subobject;                        // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140806d20_self) == 0x40, "Struct_140806d20_self layout");
}
extern "C" unsigned long long GetGlobal_18010();  // 140318010
namespace {
// Struct_140808760_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140808760_element {
    unsigned char _pad_0[0x18];
    unsigned char hitData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140808760_element) == 0x20, "Struct_140808760_element layout");
}

// sub_140808210  name: VATS::SetMagicTimeSlowdown  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140808210 -- setter(a,b): if a > 0 notify sub_140ce3970(&DAT_1432755f0,a,0); else if self->+0x80 > 0 notify with 1.0f; then self->+0x80=a, +0x84=b.
void VATS::SetMagicTimeSlowdown(float timeScale /* src: GUESS (medium) */, float fadeTime /* src: GUESS (low) */) {
    SKD_FN(140808210);
    if (0.0f < timeScale) {
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, timeScale, 0);
        this->magicTimeSlowdown = timeScale;
        this->playerMagicTimeSlowdown = fadeTime;
        return;
    }
    if (0.0f < this->magicTimeSlowdown) {
        // Previous scale was active; restore the global multiplier to 1.0.
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, 1.0f, 0);
        this->magicTimeSlowdown = timeScale;
        this->playerMagicTimeSlowdown = fadeTime;
        return;
    }
    this->magicTimeSlowdown = timeScale;
    this->playerMagicTimeSlowdown = fadeTime;
}

// sub_140805bb0  name: VATS::~VATS  // src: FO4_PDB (??1VATS@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 6.6)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140805bb0: teardown of object fields at +0x28..+0x70, +0x98..+0xB0 with refcount releases, then reset of global.
void VATS::Destruct_140805bb0() {
    SKD_FN(140805bb0);
    Struct_1405574f0* self /* src: GUESS (medium) */ = (Struct_1405574f0*)this;
    VATS_ClearCommandList((VATS*)self);
    BGSCameraShot* child30 = (BGSCameraShot*)self->cameraShot;  // src: GUESS (low)
    if (child30)
        BGSCameraShot_FreeCamera(child30);
    self->unk28 = 0;
    self->cameraShot = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    RefObj* obj60 = (RefObj*)self->unk60;  // src: GUESS (low)
    if (obj60) {
        ImageSpaceModifierInstance_Stop((ImageSpaceModifierInstanceDOF*)obj60);
        self->unk60 = 0;
    }
    RefObj* obj68 = (RefObj*)self->unk68;  // src: GUESS (low)
    if (obj68) {
        ImageSpaceModifierInstance_Stop((ImageSpaceModifierInstanceDOF*)obj68);
        self->unk68 = 0;
    }
    char* node98 = (char*)self->combatLight;  // src: GUESS (low)
    if (node98) {
        self->combatLight = 0;
        release_sub(node98 + 0x20);
    }
    Struct_140805bb0_nodeB0* nodeB0 = (Struct_140805bb0_nodeB0*)self->unkB0;  // src: GUESS (low)
    if (nodeB0)
        release_sub((char*)&nodeB0->unk20);
    Struct_140805bb0_nodeA8* nodeA8 = (Struct_140805bb0_nodeA8*)self->unkA8;  // src: GUESS (low)
    if (nodeA8)
        release_sub((char*)&nodeA8->unk20);
    char* node98b = (char*)self->combatLight;  // src: GUESS (low)
    if (node98b)
        release_sub(node98b + 0x20);
    NiRefObject* sharedObj = (NiRefObject*)self->unk70;  // src: GUESS (low)
    if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->_refCount, -1) == 1)
        sharedObj->DeleteThis();
    if (self->commands) {
        BSTArrayHeapAllocator_Deallocate(&self->commands);
        self->unk18 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk18);
    BSTArrayHeapAllocator_dtor(&self->commands);
    VATS_pInstance = 0;
}

// sub_140805d50  name: VATS::SetMode  // src: FO4_PDB (?SetMode@VATS@@QEAAXW4VATS_MODE_ENUM@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140805d50: VATS/targeting-mode state switch. Under the object's lock (a1+0xb8) and when the requested
// mode a2 differs from the current one (a1+0x20): swaps the cached shared-data pointer (a1+0xa8), then
// tears down / sets up per-mode state (mode 0 = off: releases refs, clears the globals at DAT_143252a30..,
// stops "VATSPlayback"; modes 2/3 = allocate the 0x150-byte controller; mode 4 = playback setup with a
// 0.5/0.5 camera constant), records the mode and refreshes the sub-state for modes 2/3.
void VATS::SetMode(int mode /* src: GUESS (high) */) {
    SKD_FN(140805d50);
    Struct_140805d50* self /* src: GUESS (high) */ = (Struct_140805d50*)this;
    LockGuard lock((char*)((Struct_140805d50_self*)self)->lock);
    if (mode != self->mode) {
        PlayerCharacter* sharedData = g_pPlayer;  // src: GUESS (medium) new cached shared-data pointer
        long long prevShared = self->unkA8;  // src: GUESS (medium) previously cached pointer
        if (prevShared != (long long)sharedData) {
            if (sharedData)
                _InterlockedIncrement((volatile long*)((long long)sharedData + 0x28));
            self->unkA8 = (long long)sharedData;
            if (prevShared)
                relRef(prevShared);
        }
        if (mode == 0) {
            long long oldRef = self->unkB0;  // src: GUESS (low) ref at +0xb0, released on exit
            if (oldRef) {
                self->unkB0 = 0;
                relRef(oldRef);
            }
            ((void (*)(void* p, float f, bool b))BSTimer_SetGlobalTimeMultiplier)(g_appTimer, kFloat_1_copy10, true);
            pForceCameraPath = 0;
            pForceDefaultCameraPath = 0;
            eCameraZoom = 0;
            BGSCameraShot* trackA = (BGSCameraShot*)self->unk30;  // src: GUESS (low) playback handle
            if (trackA)
                ((void (*)(BGSCameraShot* p, long long q))BGSCameraShot_FreeCamera)(trackA, 0);
            eVATSCameraAction = 0;
            long long refC = self->target;  // src: GUESS (low) ref at +0x98
            if (refC) {
                self->target = 0;
                relRef(refC);
            }
            self->unk28 = 0;
            self->unk30 = 0;
            self->unk38 = 0;
            *(int*)&self->unk40 = 0;
            self->unk48 = 0;
            self->unk50 = 0;
            pCameraPath = 0;
            long long stateA = self->imageSpaceModifier;  // src: GUESS (low) sub-state object
            if (stateA) {
                ((void (*)(long long p))ImageSpaceModifierInstance_Stop)(stateA);
                self->imageSpaceModifier = 0;
            }
            Struct_140805d50_newState* stateB = (Struct_140805d50_newState*)self->camTransitionBlur;  // src: GUESS (low) sub-state object
            if (stateB) {
                ((void (*)(long long p))ImageSpaceModifierInstance_Stop)((long long)stateB);
                self->camTransitionBlur = 0;
            }
            self->wantsStranger = 1;
            TESBoundObject* ctrl = (TESBoundObject*)self->item;  // src: GUESS (low) controller
            if (ctrl) {
                ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, g_pPlayer, ctrl, (BaseExtraList*)self->extraList, 1, 0, false, false, true, false, 0);
                self->item = 0;
                self->extraList = 0;
            }
            PlayerCamera_StopVATSMode(PlayerCamera_pInstance);
            ((PlayerControls*)PlayerControls_pInstance)->ForceReleaseHeldStateHandlers();
            SendHUDMessage_PopHUDMode("VATSPlayback");
        } else if (mode == 2) {
            makeController((char*)self);
        } else if (mode == 3) {
            makeController((char*)self);
        } else if (mode == 4) {
            self->item = 0;
            self->extraList = 0;
            self->unk7C = 0;
            fVATSPlaybackTimer = 0;
            g_VATS_float = 0;
            self->unk40 = fVATSCastingAfterKillDelay_VATS;
            bVATSFlushCommandWhenAnimActionIsDone = 0;
            self->unk79 = 0;
            g_VATS_float_2 = 0;
            g_VATS_float_3 = 0;
            long long stateC = self->imageSpaceModifier;  // src: GUESS (low) sub-state object
            if (stateC) {
                ((void (*)(long long p))ImageSpaceModifierInstance_Stop)(stateC);
                self->imageSpaceModifier = 0;
            }
            Struct_140805d50_newState* stateD = (Struct_140805d50_newState*)self->camTransitionBlur;  // src: GUESS (low) sub-state object
            if (stateD) {
                ((void (*)(long long p))ImageSpaceModifierInstance_Stop)((long long)stateD);
                self->camTransitionBlur = 0;
            }
            float halfVec[2] = {0.5f, 0.5f};  // src: GUESS (medium) 0.5/0.5 camera constant
            Struct_140805d50_newState_2* newState = (Struct_140805d50_newState_2*)ImageSpaceModifierInstanceRB_Trigger_a5020(0.0f, fVATSCamTransRBRampup, fVATSCamTransRBStart, fVATSCamTransRBRampDown, fVATSCamTransRBDownStart, halfVec, 0.0f);  // src: GUESS (low) new sub-state
            self->camTransitionBlur = (long long)newState;
            if (newState)
                newState->flags |= 1u;
            PlayerCamera_StartVATSMode(PlayerCamera_pInstance);
            SendHUDMessage_PushHUDMode("VATSPlayback");
            PlayerControls_SetupHeldStatesForForceRelease(PlayerControls_pInstance);
        }
        g_VATS_SetMode_flag = mode == 2;
        self->mode = mode;
    }
    if (mode) {
        if ((unsigned)(mode - 2) <= 1 && self->target)
            VATS_UpdateVATSLight((char*)self, self->target);
    } else {
        Struct_140805d50_v25* lightNode = (Struct_140805d50_v25*)self->vatsLight;  // src: GUESS (confidence: low)
        if (lightNode) {
            g_pMainShadowSceneNode->RemoveLight((NiPointLight*)lightNode->light);
            g_pMainShadowSceneNode->DetachChild2((NiAVObject*)(*(long long*)((long long)self->vatsLight + 0x48)));
            Struct_140805d50_v26* lightRecord = (Struct_140805d50_v26*)self->vatsLight;
            if (lightRecord) {
                self->vatsLight = 0;
                if (_InterlockedExchangeAdd((volatile long*)lightRecord->refCount, -1) == 1)
                    ((NiRefObject*)lightRecord)->DeleteThis();
            }
        }
    }
}

// sub_1408063a0  name: VATS::DoVATSRangedKillCamera  // src: FO4_PDB (?DoVATSRangedKillCamera@VATS@@IEAA_NPEAVActor@@0PEAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 10.0)
// sub_1408063a0 -- scoring predicate over (a2, a3, a4): rejects (returns true) on distance, flags, state and ownership
// conditions; otherwise compares a random roll in [0,100] against a distance-derived threshold minus a bias that depends on
// relation checks between a3 and a2.
bool VATS::DoVATSRangedKillCamera(Actor* target /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */, TESObjectWEAP* options /* src: GUESS (low) */) {
    SKD_FN(1408063a0);
    Opaque_1408063a0_unusedCtx* unusedCtx /* src: GUESS (low) */ = (Opaque_1408063a0_unusedCtx*)this;
    if (!target || !actor) return false;
    float dx /* src: GUESS (high) */ = target->data.location.x - actor->data.location.x;
    float dy /* src: GUESS (high) */ = target->data.location.y - actor->data.location.y;
    float dz /* src: GUESS (high) */ = target->data.location.z - actor->data.location.z;
    float dist /* src: GUESS (high) */ = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dx * dx + dy * dy) + dz * dz)));
    if (dist >= fVATSRangedLongDistance_VATS) return true;
    if (actor->ShouldAttackKillActor(target)) return true;
    unsigned short refLevel /* src: GUESS (medium) */ = Actor_GetLevel(target);
    if (refLevel < Actor_GetLevel(actor)) return true;
    float minChance /* src: GUESS (medium) */ = fVATSRangedLowHealthPercent_VATS;
    if (target->GetHealthPercentage() * 100.0f < minChance) return true;
    TESRace* raceData /* src: GUESS (low) */ = actor->race;
    if (raceData) {
        if ((unsigned)((int)raceData->data.raceSize - 2) <= 1) return true;
    }
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
            crt_atexit(DestroyDefaultObjectManagerAtExit);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    u64 flagsMask /* src: GUESS (low) */ = 0;
    if (g_VATS_DoVATSRangedKillCamera_flag) flagsMask = g_VATS_DoVATSRangedKillCamera_qword;
    if (TESObjectREFR_GetLocationRefType(actor) == flagsMask) return true;
    int actionKind /* src: GUESS (low) */ = 0;
    if (options) actionKind = (signed char)options->weaponData.animationType;
    bool passesFilter /* src: GUESS (medium) */;
    if (!ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*target), (void*)0x200) || ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*target), (void*)0x400)) {
        passesFilter = false;
    } else {
        bool bail /* src: GUESS (medium) */ = false;
        if (!((unsigned char)(target->boolFlags >> 1) & 1)) {
            char bailFlag /* src: GUESS (low) */;
            {
                Lk lk /* src: GUESS (medium) */ ((char*)&target->extraList._lock);
                bailFlag = BaseExtraList_HasExtra((BaseExtraList*)&target->extraList, 0xa9);
            }
            if (bailFlag) bail = true;
        }
        if (bail || ((actionKind - 7) & 0xfffffffd) != 0 || (int)actor->Actor::RequestDetectionLevel(target, 3) > 0)
            passesFilter = false;
        else
            passesFilter = true;
    }
    bool inCombatAttacking /* src: GUESS (medium) */ = actor->IsInCombatWithActor(target) && Actor_IsAttacking_cb920(actor);
    float score /* src: GUESS (medium) */;
    if (passesFilter)
        score = fVATSRangedPercentSneakKill_VATS;
    else
        score = inCombatAttacking ? 0.0f : fVATSRangedPercentTargetNoThreat_VATS;
    float levelScale /* src: GUESS (low) */ = fVATSRangedTargetLowLevelMult_VATS;
    float actorLevel /* src: GUESS (medium) */ = Actor_GetLevel(actor);
    if (actorLevel < (float)Actor_GetLevel(target) * levelScale) score = score + fVATSRangedPercentTargetNoThreat_VATS;
    float threshold /* src: GUESS (medium) */ = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dist / (fVATSRangedLongDistance_VATS * 0.0099999998f)), _mm_set_ss(fVATSRangedPercentMin_VATS)));
    return GetRandomFloatInRange(0.0f, 100.0f) <= threshold - score;
}

// sub_140806840  name: VATS::QueueAction  // src: FO4_PDB (?QueueAction@VATS@@QEAAXAEAVVATSCommand@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.6)
// sub_140806840 -- BSTArray<void*>-style push: grow via sub_140ce0a20 using a stack allocator functor,
// then store the item at the returned slot (if any).
void VATS::QueueAction(long long item /* src: GUESS (medium) item pushed into the array */) {
    SKD_FN(140806840);
    Struct_14067d590* self = (Struct_14067d590*)this;
    if (item != 0) {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        BSTArrayAllocatorFunctorImage allocFn = {vtbl_1417e16e8, (char*)&self->commands};  // src: GUESS (medium) allocator functor pair
        unsigned int slot = BSTArrayBase_AddUninitialized(&self->commandCount, &allocFn, self->unk10, 8);  // src: GUESS (medium) index of the new slot
        if (slot != 0xffffffffu) (((long long*)self->commands))[slot] = item;
    }
}

// sub_1408068b0  name: VATS::FreeHeadAction  // src: LE_MAP (?FreeHeadAction@VATS@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.6)
// Prunes completed entries from the queue at a1+0x8 and updates the active smart pointer at a1+0xA8.
void VATS::FreeHeadAction() {
    SKD_FN(1408068b0);
    Struct_14067d590* self /* src: GUESS (high) */ = (Struct_14067d590*)this;
    uint32_t idx = 0;  // src: GUESS (medium)
    bool keepGoing = true;  // src: GUESS (medium)
    uint32_t count = self->commandCount;  // src: GUESS (medium)
    if (!count)
        return;

    do {
        if (!keepGoing)
            break;

        Struct_1408068b0_item* item = (Struct_1408068b0_item*)((char**)self->commands)[idx];  // src: GUESS (medium)
        keepGoing = (idx == 0);
        if (idx != 0 && item->targetHandle != 0) {
            RefGuard ref;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&item->targetHandle, &ref.p);
            TESObjectREFR* obj = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
            if (obj) {
                if (!obj->IsDead(0)) {
                    if (!item->isStrangerShot || obj->GetHealth() <= (float)iVATSStrangerMaxHP) {
                        keepGoing = false;
                    } else {
                        keepGoing = true;
                    }
                } else {
                    keepGoing = true;
                }
            } else {
                keepGoing = true;
            }
        }

        if (keepGoing) {
            ((char**)self->commands)[idx] = nullptr;
            if (item) {
                delete (DelHelper*)item;
            }
        }

        ++idx;
        count = self->commandCount;
    } while (idx < count);

    if (idx != 0) {
        if (idx == count) {
            if (self->commands != nullptr) {
                self->commandCount = 0;
                count = 0;
            }
        } else {
            BSTArrayBase_MoveItems(&self->commandCount, self->commands, 0, idx, count - idx, 8);
            self->commandCount -= idx;
            count = self->commandCount;
        }
    }

    if (count != 0) {
        Struct_1408068b0_first* first = (Struct_1408068b0_first*)*(char**)self->commands;  // src: GUESS (medium)
        if (first->isStrangerShot != 0) {
            Struct_1408068b0_oldPtr* oldPtr = (Struct_1408068b0_oldPtr*)self->attacker;  // src: GUESS (medium)
            Struct_1408068b0_newPtr* newPtr = (Struct_1408068b0_newPtr*)self->unkB0;  // src: GUESS (medium)
            if ((char*)oldPtr != (char*)newPtr) {
                if (newPtr) {
                    _InterlockedIncrement((volatile long*)&newPtr->refCount);
                }
                self->attacker = newPtr;
                if (oldPtr) {
                    NiRefObject* rcObj = (NiRefObject*)&oldPtr->handleRefObject;  // src: GUESS (medium)
                    if (((_InterlockedExchangeAdd((volatile long*)&rcObj->_refCount, -1) - 1) & 0x3FF) == 0) {
                        rcObj->DeleteThis();
                    }
                }
            }
        }
    }
}

// sub_140808490  name: VATS::GetTargetPercentagePos  // src: LE_MAP (?GetTargetPercentagePos@VATS@@QAE?AVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.1)
// sub_140808490: computes an interpolated 3D position toward a target actor/reference
float* VATS::GetTargetPercentagePos(float* outPos /* src: GUESS (high) */, float factor /* src: GUESS (medium) */) {
    SKD_FN(140808490);
    float tx = NiPoint3_ZERO;  // src: GUESS (low)
    outPos[0] = tx;
    float ty = g_HighProcessData_ctor_float;  // src: GUESS (low)
    outPos[1] = ty;
    float tz = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    outPos[2] = tz;

    Actor* sourceRef = this->attacker;  // src: GUESS (medium)
    if (sourceRef) {
        outPos[0] = sourceRef->data.location.x;
        outPos[1] = sourceRef->data.location.y;
        outPos[2] = sourceRef->data.location.z;
        outPos[2] = (Actor_GetHeight(sourceRef) * 0.5f) + outPos[2];
        tz = g_HighProcessData_ctor_float_2;
        ty = g_HighProcessData_ctor_float;
        tx = NiPoint3_ZERO;
    }

    if (this->commandList.size != 0) {
        Struct_140808490_node* node = (Struct_140808490_node*)*(char**)this->commandList.data;  // src: GUESS (low)
        if ((node && node->targetHandle != 0) || this->target != nullptr) {
            if (node && node->targetHandle != 0) {
                RefGuard_140808490 guard;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer(&node->targetHandle, &guard.p);
                Struct_140808490_target* target = (Struct_140808490_target*)guard.p;  // src: GUESS (medium)
                if (target) {
                    tx = target->x;
                    ty = target->y;
                    tz = target->z;
                    Actor* actor = (Actor*)AsActor((char*)target);  // src: GUESS (medium)
                    if (actor) {
                        tz = (Actor_GetHeight(actor) * 0.5f) + tz;
                    }
                }
            } else {
                Struct_140808490_target* target = (Struct_140808490_target*)*(char**)&this->target;  // src: GUESS (medium)
                if (target) {
                    tx = target->x;
                    ty = target->y;
                    tz = target->z;
                    if (AsActor((char*)target)) {
                        tz = (Actor_GetHeight((Actor*)AsActor((char*)target)) * 0.5f) + tz;
                    }
                }
            }

            float ox = outPos[0];  // src: GUESS (medium)
            float dx = tx - ox;  // src: GUESS (medium)
            float oy = outPos[1];  // src: GUESS (medium)
            float dy = ty - oy;  // src: GUESS (medium)
            float oz = outPos[2];  // src: GUESS (medium)
            float dz = tz - oz;  // src: GUESS (medium)

            float lenSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
            if (len > 0.000001f) {
                float invLen = 1.0f / len;  // src: GUESS (medium)
                dx *= invLen;
                dy *= invLen;
                dz *= invLen;
            } else {
                len = 0.0f;
                dx = 0.0f;
                dy = 0.0f;
                dz = 0.0f;
            }

            outPos[0] = (len * dx * factor * 0.0099999998f) + ox;
            outPos[1] = (len * dy * factor * 0.0099999998f) + oy;
            outPos[2] = (len * dz * factor * 0.0099999998f) + oz;
        }
    }

    return outPos;
}

// sub_140808bf0  name: VATS::SetVATSLight  // src: LE_MAP (?SetVATSLight@VATS@@QAEXPAVNiLight@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.1)
// sub_140808bf0 -- optionally drop the ref-counted object at +0x70, then (if an id is given) look up a
// replacement through the global manager, ref it into +0x70, and notify the manager (vtbl+0x1a8).
void VATS::SetVATSLight(NiPointLight* id /* src: GUESS (medium) */, bool drop /* src: GUESS (medium) */) {
    SKD_FN(140808bf0);
    Struct_140805d50* self = (Struct_140805d50*)this;
    if (drop) {
        long long* oldRef = (long long*)self->vatsLight;  // src: GUESS (medium)
        if (oldRef) {
            self->vatsLight = 0;
            relRef_140808bf0(oldRef);
        }
    }
    if (id != 0) {
        long long* newRef = (long long*)g_pMainShadowSceneNode->AddLight(id, true);  // src: GUESS (medium)
        long long* oldRef = (long long*)self->vatsLight;  // src: GUESS (medium)
        if (oldRef != newRef) {
            if (newRef) _InterlockedIncrement((long*)(newRef + 1));
            self->vatsLight = newRef;
            if (oldRef) relRef_140808bf0(oldRef);
        }
        ((void (*)(void*, long long, bool))(*(const ShadowSceneNode_vtbl**)g_pMainShadowSceneNode)->AttachChild)(g_pMainShadowSceneNode, (long long)id, true);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_140809080  name: VATS::SaveGame  // src: LE_MAP (?SaveGame@VATS@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140809080: writes float fields a1+0x80 and a1+0x84 to sink a2 via sub_140639f00 (5-arg call), returns its result
void* VATS::SaveGame(BGSSaveGameBuffer* sink /* src: GUESS (medium) */) {
    SKD_FN(140809080);
    Struct_14067d590* self /* src: GUESS (medium) */ = (Struct_14067d590*)this;
    float value = self->unk80;  // src: GUESS (medium)
    ((void* (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)((char*)sink, &value, 4u, 4u, 0);
    value = self->unk84;
    return ((void* (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)((char*)sink, &value, 4u, 4u, 0);
}

// sub_140809100  name: VATS::LoadGame  // src: LE_MAP (?LoadGame@VATS@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140809100: read two floats via sub_140637e70, conditionally call sub_140ce3970, store to a1+0x80/0x84.
void* VATS::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140809100);
    Struct_140809100_self* self /* src: GUESS (medium) */ = (Struct_140809100_self*)this;
    unsigned flagBits = 0x3F800000u;  // src: GUESS (low) second word, starts as 1.0f bits
    float scaleValue;  // src: GUESS (medium) first float read from stream
    // Reads go through BGSLoadGameBuffer::LoadDataEndian (sub_140637e70).
    stream->LoadDataEndian(&scaleValue, 4u);
    stream->LoadDataEndian(&flagBits, 4u);
    float scale = scaleValue;  // src: GUESS (medium) copy of the first float
    int flags = (int)flagBits;  // src: GUESS (low) second value stored as int
    if (scale > 0.0f) {
        ((unsigned char (*)(char* self, float scale, bool force))BSTimer_SetGlobalTimeMultiplier)(g_appTimer, scale, false);
    } else if (self->scale > 0.0f) {
        // Fall back to the global value when the new scale is not positive.
        ((unsigned char (*)(char* self, float scale, bool force))BSTimer_SetGlobalTimeMultiplier)(g_appTimer, kFloat_1_copy10, false);
    }
    self->scale = scale;
    self->flags = flags;
    return 0;
}

// sub_140809290  name: VATS::UpdateMeleeAttack  // src: LE_MAP (?UpdateMeleeAttack@VATS@@AAEXPAUVATS_COMMAND@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 5.8)
// Refcounted handle update on a1's object pair (a1+0xA8/0xB0); releases the handle via RAII guard.
void VATS::UpdateMeleeAttack(void* request__p) {
    SKD_FN(140809290);
    VATS* self /* src: GUESS (medium) */ = this;
    Struct_140809290_request* request /* src: GUESS (medium) */ = (Struct_140809290_request*)request__p;
    if (request->isActive) {
        char* handleObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&request->targetHandle, &handleObj);
        HandleRef handleGuard;  // src: GUESS (high) RAII release of handleObj
        handleGuard.p = handleObj;
        Actor* objA = (Actor*)self->attacker;  // src: GUESS (medium)
        char* objB = (char*)self->stranger;  // src: GUESS (medium)
        char* handle = handleObj;  // src: GUESS (medium)
        if ((((char*)objA) == objB || request->commandType <= 2u) && handle) {
            if (request->unk05) {
                float value = Actor_GetAlphaMult((Actor*)objB);  // src: GUESS (low)
                if (value != 1.0f) {
                    sub_1406d4600((Actor*)self->stranger, 1.0f);
                    Actor* obj = (Actor*)self->stranger;  // src: GUESS (medium)
                    obj->UpdateAlpha();
                }
            } else {
                TESObjectWEAP* result = objA->GetCurrentWeapon(0);  // src: GUESS (low)
                CombatUtilities_GetWeaponReach(objA, result);
                if (((Actor*)self->attacker)->GetCurrentWeapon(0))
                    ((Actor*)self->attacker)->GetCurrentWeapon(0);
            }
            TESObjectREFR* sameObj = (TESObjectREFR*)self->attacker;  // src: GUESS (medium)
            if (((char*)sameObj) == (char*)self->stranger) {
                TESObjectREFR_SetLocationOnReference(sameObj, &g_pPlayer->data.location);
                Actor_SetHeading_741b0((Actor*)self->attacker, (TESObjectREFR*)handle);
            }
        }
    }
}

// sub_140806d20  name: VATS::ResetRuntimeData  // src: GUESS (confidence: low) (destroys subobject at self+0x30, zeroes self+0x28..0x38, resets a global, stores a call result)
// sub_140806d20: clears self+0x28..0x38 and a dword global, calls sub_140318010, stores its result in a global
unsigned long long VATS::ResetRuntimeData() {
    SKD_FN(140806d20);
    Struct_140806d20_self* self = (Struct_140806d20_self*)this;
    BGSCameraShot* subobject = (BGSCameraShot*)self->subobject;  // src: GUESS (low)
    if (subobject)
        ((void (*)(BGSCameraShot* self))BGSCameraShot_FreeCamera)(subobject);
    eVATSCameraAction = 0;
    self->unk28 = 0;
    self->subobject = 0;
    self->unk38 = 0;
    unsigned long long value = GetGlobal_18010();  // src: GUESS (low)
    pForceDefaultCameraPath = value;
    return value;  // src: GUESS (low)
}

// sub_140808760  name: VATS::ClearCommandList  // src: LE_MAP (matched by hand, confidence: medium: body, callers; VATS::ClearCommandList: destroys all commands of 0xb8 bytes, empties the list and drops the current camera; called at the end of the attacks)
// sub_140808760: clear self+0x58; release each non-null element of the array at self+8 (count u32 at +0x18) via sub_1407ef9e0 + sized free, then reset the count.
void VATS::ClearCommandList() {
    SKD_FN(140808760);
    if ((void*)this->meleeAttack != 0) {
        *(void**)&this->meleeAttack = 0;
    }
    if (this->commandList.size != 0) {
        void** elements = (void**)this->commandList.data;  // src: GUESS (medium)
        void** end = elements + this->commandList.size;  // src: GUESS (medium)
        for (; elements != end; elements = elements + 1) {
            Struct_140808760_element* element = (Struct_140808760_element*)*elements;  // src: GUESS (medium)
            if (element != 0) {
                // element's embedded subobject at +0x18 is torn down first (Actor::ReleaseHeldRef), then the 0xB8-byte block is freed
                HitData_ctor_ef9e0(&element->hitData);
                ((void (*)(void*, unsigned long long))operator_delete_sized)(element, 0xb8);
            }
        }
    }
    if (this->commandList.data != 0) {
        this->commandList.size = 0;
    }
}

// name: `anonymous namespace'::Main_CreatePlayerCharacter  // src: FO4_PDB (`anonymous namespace'::Main_CreatePlayerCharacter, grow rv6 G1)
// sub_14065d250: initializes global actor instance (DAT_143230778) and controller (DAT_1421a36f0)
#include "types/BGSPlayerMusicChanger.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/PlayerRegionState.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct PlayerCharacter;
struct TESForm;
struct TESObjectREFR;
struct TESWaterSystem;

// Opaque_14065d250_r1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d250_r1;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" void* DAT_1421a36f0;
extern "C" unsigned DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerRegionState DAT_1432423f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" void* GetGlobal_2dde0();  // 14052dde0
extern "C" void TESAudio_InitSDM(void* actorSubsystem /* src: GUESS (low) */);  // 1405e85e0
extern "C" void BSTEventSource_BGSActorCellEvent_RegisterSink(void* list /* src: GUESS (low) */, void* ptr /* src: GUESS (low) */);  // 1405eb300
extern "C" long long BGSPlayerMusicChanger_SetPlayer(void* musicChanger /* src: GUESS (low) */, PlayerCharacter* parent /* src: GUESS (low) */);  // 140737590
extern "C" PlayerCharacter* PlayerCharacter_ctor(void* self /* src: GUESS (medium) */);  // 14073f670
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ActorObj {
    char pad[0xbf0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ActorObj() {
        PlayerCharacter_ctor(this);
    }
};

__forceinline void IncRef(char* p /* src: GUESS (high) */) {
    _InterlockedIncrement((volatile long*)&((PlayerCharacter*)p)->_refCount);
}

__forceinline void DecRef(char* p /* src: GUESS (high) */) {
    char* rc = p + 0x20;  // src: GUESS (medium)
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3ff) == 0) {
        ((NiRefObject*)rc)->DeleteThis();
    }
}

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* v /* src: GUESS (high) */) : p(v) {
        if (v)
            IncRef(v);
    }
    __forceinline ~SmartPtr() {
        if (p)
            DecRef(p);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14065d250() {
    TagScope tag(0x69);  // src: GUESS (medium)

    // Allocate the actor and swap it into the global, keeping refcounts balanced.
    char* obj = (char*)(new ActorObj());  // src: GUESS (medium)
    char* cur = (char*)g_pPlayer;  // src: GUESS (medium)
    if (cur != obj) {
        PlayerCharacter* old = (PlayerCharacter*)cur;  // src: GUESS (medium)
        if (obj)
            IncRef(obj);
        cur = obj;
        *(char**)&g_pPlayer = obj;
        if (old) {
            DecRef((char*)old);
            cur = (char*)g_pPlayer;
        }
    }

    TESForm_SetInGameFormFlags((TESForm*)cur, 0x40, true);
    unsigned handleTmp;  // src: GUESS (low)
    hPlayer = *BSPointerHandleManager_GetHandle(&handleTmp, g_pPlayer);

    PlayerCharacter* p = g_pPlayer;  // src: GUESS (low)
    p->SetFormID(0x14, true);

    // Release any existing controller before rebuilding it.
    void* ctrl = PlayerRegionState_pInstance;  // src: GUESS (medium)
    if (ctrl) {
        ((PolymorphicObject*)ctrl)->DeletingDtor(0);
        ctrl = nullptr;
        PlayerRegionState_pInstance = nullptr;
    }

    {
        SmartPtr playerHolder((char*)g_pPlayer);  // src: GUESS (medium)
        SmartPtr playerCopy(playerHolder.p);  // src: GUESS (medium)
        if (!PlayerRegionState_pInstance) {
            SmartPtr copyHolder(playerCopy.p);  // src: GUESS (medium)
            char* arg = copyHolder.p ? (copyHolder.p + 0x2e0) : nullptr;  // src: GUESS (medium)
            PlayerRegionState_pInstance = ((BSTEventSink*)&g_PlayerRegionState)->Construct_140779270(arg);
        }
    }

    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (low)
    Opaque_14065d250_r1* musicController = (Opaque_14065d250_r1*)BGSPlayerMusicChanger::GetSingleton();  // src: GUESS (low)
    BGSPlayerMusicChanger_SetPlayer(musicController, playerRef);

    PlayerCharacter* audioPlayer = g_pPlayer;  // src: GUESS (low)
    TESAudio_InitSDM(audioPlayer ? ((char*)&audioPlayer->sinks) : nullptr);

    PlayerCharacter* sinkPlayer = g_pPlayer;  // src: GUESS (low)
    (void)TESWaterSystem_pInstance;
    PlayerRegionState* regionState = (PlayerRegionState*)GetGlobal_2dde0();  // src: GUESS (low)
    BSTEventSource_BGSActorCellEvent_RegisterSink(&sinkPlayer->sinks, regionState);
}

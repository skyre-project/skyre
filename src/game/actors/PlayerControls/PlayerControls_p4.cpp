// PlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerControls.h
#include "types/INISettingCollection.h"
#include "types/HeldStateHandler.h"
#include "types/PlayerControls.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/UserEvents.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SprintHandler.h"
#include "types/RunHandler.h"
#include "types/AttackBlockHandler.h"
#include "types/ActivateHandler.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MagicCaster.h"
#include "types/PlayerCamera.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/ActorState.h"
#include "types/IMovementState.h"
#include <math.h>
#include "types/PlayerInputHandler.h"
#include "types/SixaxisEvent.h"
#include <stddef.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407ae910_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ae910_cursor {
    unsigned char _pad_0[0x11];
    signed char triggerReleaseEvent;  // 11  src: GUESS (low) (field of HeldStateHandler)
};
}

namespace {
// Struct_1407ae910_Find_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ae910_Find_item {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1407ae910_Find_item) == 0x18, "Struct_1407ae910_Find_item layout");
}

namespace {
// Struct_1407afd10_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407afd10_item {
    unsigned char _pad_0[0x8];
    unsigned int settingValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407afd10_item) == 0x18, "Struct_1407afd10_item layout");
}

namespace {
// Struct_1407ae910_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ae910_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x9];
    char triggerReleaseEvent;  // 11  src: GUESS (low) (field of HeldStateHandler)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1407ae910_entry) == 0x18, "Struct_1407ae910_entry layout");
}
extern "C" char vtbl_141935110[];
extern "C" UserEvents* DAT_1432048d0;
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Ev {
    void* vt;
    unsigned long long a;
    unsigned long long z0;
    void* name;
    unsigned c;
    unsigned long long d;
    Ev() {
        a = 7;
        z0 = 0;
        name = 0;
        c = 0xffffffffu;
        vt = vtbl_141935110;
        d = 0;
        BSFixedString_assign_b11e0(&name, &g_pUserEvents->forceRelease);
    }
    ~Ev() { BSFixedString_Release((clib::BSFixedString*)&name); }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct SpinLock {
    volatile unsigned long tid;
    volatile unsigned long count;
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        SpinLock* p = lock;
        if (p) {
            _mm_lfence();
            if (p->tid == GetCurrentThreadId()) {
                if (p->count == 1) {
                    p->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p->count, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p->count);
                }
            }
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
typedef void (*Ser5)(char*, const void*, unsigned, int, int);
}
struct Struct_141169d20;
namespace {
// Struct_1407af9b0_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407af9b0_handler {
    unsigned char _pad_0[0x10];
    unsigned char heldStateActive;                // 10  src: GUESS (low) (field of HeldStateHandler)
    unsigned char triggerReleaseEvent;                // 11  src: GUESS (low) (field of HeldStateHandler)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1407af9b0_handler) == 0x18, "Struct_1407af9b0_handler layout");
}
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" MagicCaster* Actor_GetMagicCasterAt(Actor* self, int idx);  // 1406d4d20
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143204b30;
extern "C" int crt_sprintf_s_18990(char* buf /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...);  // 140118990
extern "C" char DAT_143250550[];
extern "C" void* DAT_143327860;
extern "C" char vtbl_1417ee3a0[];
extern "C" unsigned DAT_1420b86e8;
namespace {
struct Link {  // singly linked list cell inside the collection: {item, next}
    char* item;  // src: GUESS (medium) setting record pointer
    Link* next;  // src: GUESS (medium) following cell
};

__forceinline char* Collection() {
    INISettingCollection* c = (INISettingCollection*)INISettingCollection_SettingT_INISettingCollection_pCollection;  // src: GUESS (medium) collection singleton
    if (!c) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        c = (INISettingCollection*)(char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);
        if (c) {
            c->handle = nullptr;
            *(unsigned char*)c->subKey = 0;
            c->settings.item = nullptr;
            c->settings.next = nullptr;
            *(void**)c = vtbl_1417ee3a0;
        } else {
            c = 0;
        }
        INISettingCollection_SettingT_INISettingCollection_pCollection = c;
    }
    return (char*)c;
}

// Finds the setting whose name equals DAT_143250550; returns its item or 0.
__forceinline char* Find(char* coll /* src: GUESS (medium) */, bool& found /* src: GUESS (medium) out flag */) {
    Link* n = (Link*)&((INISettingCollection*)coll)->settings.item;  // src: GUESS (medium) first list cell
    found = false;
    Link** pn;  // src: GUESS (low) cursor to next link
    if (n) {
        do {
            pn = &n->next;
            if (!n->next && !n->item) break;
            Struct_1407ae910_Find_item* item = (Struct_1407ae910_Find_item*)n->item;  // src: GUESS (medium) current setting
            if (!_stricmp(item->unk10, g_PlayerControls_InitLerpGraph_data)) {
                found = true;
                return (char*)item;
            }
            n = *pn;
        } while (*pn);
    }
    return 0;
}
}
extern "C" bool Actor_IsMoving(char* self);  // 1406aefa0
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" float Actor_GetMoveDirectionRelativeToFacing(char* a);  // 1406af1b0
extern "C" void ActorState_DoSetMoveMode(char* a, unsigned short b);  // 1406e1490
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840
extern "C" float DAT_1420b82c8;
extern "C" void PlayerControls_RegisterHandler(PlayerControls* controls /* src: GUESS (medium) */, PlayerInputHandler* handler /* src: GUESS (medium) */, bool attach /* src: GUESS (low) */);  // 1407af240
extern "C" SixaxisEvent* SixaxisEvent_ctor(char* lookState /* src: GUESS (low) */);  // 1407b1380
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char vtbl_141935150[];
extern "C" char vtbl_1419351c8[];
extern "C" char vtbl_141935208[];
extern "C" char vtbl_141935258[];
extern "C" char vtbl_141935348[];
extern "C" char vtbl_141935388[];
extern "C" char vtbl_1419353d8[];
extern "C" char vtbl_141935418[];
extern "C" char vtbl_141935458[];
extern "C" char vtbl_1419354a8[];
extern "C" char vtbl_1419354e8[];
extern "C" char vtbl_141935528[];
extern "C" char vtbl_141935568[];
namespace {
struct TagScope_1407b0920 {
    unsigned old;
    __forceinline TagScope_1407b0920(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope_1407b0920() { core1_tlsAllocTag = old; }
};

struct MMBase {
    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct HMovement : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HMovement() {
        f8 = 1;
        vt = vtbl_1419351c8;
    }
};

struct HLook : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    int f10;
    int pad14;
    char sub[0x98];
    int fb0;
    int fb4;
    __forceinline HLook() {
        f8 = 1;
        vt = vtbl_141935150;
        f10 = 5;
        SixaxisEvent_ctor(sub);
        fb0 = -1;
        fb4 = 0;
    }
};

struct HSprint : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    short f10;
    char pad12[6];
    __forceinline HSprint() {
        f8 = 1;
        f10 = 0;
        vt = vtbl_141935208;
    }
};

struct HReadyWeapon : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HReadyWeapon() {
        f8 = 1;
        vt = vtbl_141935348;
    }
};

struct HAutoMove : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HAutoMove() {
        f8 = 1;
        vt = vtbl_1419353d8;
    }
};

struct HToggleRun : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HToggleRun() {
        f8 = 1;
        vt = vtbl_141935418;
    }
};

struct HActivate : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    short f10;
    char pad12[6];
    int f18;
    int pad1c;
    __forceinline HActivate() {
        f8 = 1;
        f10 = 0;
        vt = vtbl_141935388;
        f18 = 0;
    }
};

struct HJump : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HJump() {
        f8 = 1;
        vt = vtbl_1419354a8;
    }
};

struct HShout : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    short f10;
    char pad12[6];
    long long f18;
    __forceinline HShout() {
        f8 = 1;
        vt = vtbl_141935528;
        f10 = 0;
        f18 = 0;
    }
};

struct HAttackBlock : MMBase {
    char raw[0xC0];
    __forceinline HAttackBlock() {
        raw[8] = 1;
        *(short*)&((AttackBlockHandler*)raw)->heldStateActive = 0;
        *(void**)raw = vtbl_141935258;
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gestureEngageLL, "GestureEngageLL");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->controlID, "GestureEngageLR");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->attackType, "GestureEngageRL");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gestureEngageRR, "GestureEngageRR");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gesturePunchLeft, "GesturePunchLeft");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gesturePunchRight, "GesturePunchRight");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gestureRaiseShield, "GestureRaiseShield");
        BSFixedString_ctor_b0f90((char**)&((AttackBlockHandler*)raw)->gestureDropShield, "GestureDropShield");
        ((AttackBlockHandler*)raw)->dualAttackStartTime = 0;
        ((AttackBlockHandler*)raw)->awaitedReleaseEvent.data = nullptr;
        ((AttackBlockHandler*)raw)->unk68 = 0;
        ((AttackBlockHandler*)raw)->lastMountedAttackTime = 0;
        *(long long*)&((AttackBlockHandler*)raw)->lastShieldGestureTime[0] = 0;
        *(int*)&((AttackBlockHandler*)raw)->powerAttackState[4] = 0;
        *(long long*)&((AttackBlockHandler*)raw)->powerAttackState[12] = 0;
        *(long long*)&((AttackBlockHandler*)raw)->powerAttackState[32] = 0;
        *(long long*)&((AttackBlockHandler*)raw)->powerAttackState[44] = 0;
        *(long long*)&((AttackBlockHandler*)raw)->powerAttackState[52] = 0;
        *(long long*)&((AttackBlockHandler*)raw)->isAwaitingAttackRelease = 0;
    }
};

struct HRun : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    short f10;
    char pad12[6];
    __forceinline HRun() {
        f8 = 1;
        f10 = 0;
        vt = vtbl_141935458;
    }
};

struct HSneak : MMBase {
    void* vt;
    char f8;
    char pad[7];
    __forceinline HSneak() {
        f8 = 1;
        vt = vtbl_1419354e8;
    }
};

struct HTogglePOV : MMBase {
    void* vt;
    char f8;
    char pad9[7];
    short f10;
    char pad12[6];
    char f18;
    char pad19[7];
    __forceinline HTogglePOV() {
        f8 = 1;
        f10 = 0;
        vt = vtbl_141935568;
        f18 = 0;
    }
};
}

// sub_1407ae910  name: PlayerControls::ForceReleaseHeldStateHandlers  // src: LE_MAP (?ForceReleaseHeldStateHandlers@PlayerControls@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ae910 -- build a stack ButtonEvent-style record {vtbl, 7, 0, name = DAT_1432048d0+0x58, -1, 0}; walk the
// pointer array at self+0x70 (count @+0x80) and, for each entry flagged at +0x11, clear the flag after vfunc[8](e,0) and
// dispatch the event to it: vfunc[6](e, &event, self+0x24).
void PlayerControls::ForceReleaseHeldStateHandlers() {
    SKD_FN(1407ae910);
    Ev ev;  // src: GUESS (medium) stack ButtonEvent record
    char** cursor = 0;  // src: GUESS (medium) walks heldStateHandlers
    if (((int)this->heldStateHandlers.size) != 0) cursor = ((char**)this->heldStateHandlers.data);
    for (;;) {
        char** end = 0;  // src: GUESS (medium) one past the last handler
        if (this->heldStateHandlers.size != 0) end = ((char**)this->heldStateHandlers.data) + this->heldStateHandlers.size;
        if (cursor == end) break;
        Struct_1407ae910_entry* entry = (Struct_1407ae910_entry*)*cursor;  // src: GUESS (medium) current handler
        if (entry->triggerReleaseEvent != 0) {
            ((void (*)(void*, int))(*(const HeldStateHandler_vtbl**)entry)->SetHeldStateActive_8)(entry, 0);  // class: RECORDED (memory, call not seen)
            ((Struct_1407ae910_cursor*)(*cursor))->triggerReleaseEvent = 0;
            ((void (*)(void*, void*, void*))(*(const HeldStateHandler_vtbl**)(*cursor))->SetHeldStateActive)(*cursor, &ev, &this->data);  // class: RECORDED (memory, call not seen)
        }
        ++cursor;
    }
}

// sub_1407af7b0  name: PlayerControls::UnregisterActor  // src: LE_MAP (?UnregisterActor@PlayerControls@@QAEXABV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, LE matcher callgraph pair, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// Find and remove 32-bit element from locked array at +0x150
void PlayerControls::UnregisterActor(const uint32_t* arHandle /* name src: FO4_PDB */) {
    SKD_FN(1407af7b0);
    LockGuard guard((volatile unsigned long*)&this->actorArrayLock);
    uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium)
    uint32_t n = this->actionInterestedActor.size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            uint32_t* data = (uint32_t*)this->actionInterestedActor.data;  // src: GUESS (medium)
            idx = i;
            if (data[i] != *arHandle)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            if (n == 1) {
                if (this->actionInterestedActor.data != 0)
                    this->actionInterestedActor.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->actionInterestedActor.size, (char*)this->actionInterestedActor.data, idx, idx + 1, n - idx - 1, 4);
                this->actionInterestedActor.size -= 1;
            }
        }
    }
}

// sub_1407af8c0  name: PlayerControls::SaveGame  // src: LE_MAP (?SaveGame@PlayerControls@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.3)
// sub_1407af8c0: serialises six state bytes/words from this into buf via sub_140639f00.
void PlayerControls::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1407af8c0);
    char stateByte;  // src: GUESS (medium) holds one handler state byte for saving
    char activeByte;  // src: GUESS (medium) holds one handler state byte for saving
    Ser5 saveBytes = (Ser5)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (medium) writer wrapper around the save-buffer serializer
    stateByte = this->sprintHandler->heldStateActive;
    saveBytes((char*)buf, &stateByte, 1, 1, 0);
    stateByte = this->attackBlockHandler->heldStateActive;
    saveBytes((char*)buf, &stateByte, 1, 1, 0);
    stateByte = this->runHandler->heldStateActive;
    saveBytes((char*)buf, &stateByte, 1, 1, 0);
    saveBytes((char*)buf, &this->data.povScriptMode, 2, 1, 0);
    activeByte = this->activateHandler->disabled;
    saveBytes((char*)buf, &activeByte, 1, 1, 0);
}

// sub_1407af9b0  name: PlayerControls::LoadGame  // src: LE_MAP (?LoadGame@PlayerControls@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407af9b0: reads tagged fields from reader a2 into object a1, then sets flags on an array of records.
long long PlayerControls::LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (high) */) {
    SKD_FN(1407af9b0);
    unsigned char flag;  // src: GUESS (medium) first tagged byte, reused for each handler
    unsigned char version;  // src: GUESS (medium) second tagged byte
    long long ret;  // src: GUESS (low) return value, also holds loop cursor

    reader->LoadDataEndian(&flag, 1);
    {
        SprintHandler* o = this->sprintHandler;
        o->SetHeldStateActive_8(flag);
    }
    reader->LoadDataEndian(&flag, 1);
    {
        AttackBlockHandler* o = this->attackBlockHandler;
        o->SetHeldStateActive_8(flag);
    }
    reader->LoadDataEndian(&flag, 1);
    {
        RunHandler* o = this->runHandler;
        o->SetHeldStateActive_8(flag);
    }

    // version-gated fields: layout changed across save versions
    if (reader->GetVersion() < 0x23) {
        if (reader->GetVersion() < 0x18) {
            if (reader->GetVersion() >= 0xC) {
                reader->LoadDataEndian(&version, 1);
                flag = version;
            }
        } else {
            reader->LoadDataEndian(&version, 1);
        }
    } else {
        reader->LoadDataEndian(&this->data.povScriptMode, 2);
    }

    ret = reader->GetVersion();
    if ((unsigned char)ret >= 0xF) {
        reader->LoadDataEndian(&version, 1);
        ret = version;
        this->activateHandler->disabled = version;
    }

    if (this->isHandlerListLocked[0]) {
        *(unsigned char*)&this->data.setupHeldStatesForRelease = 1;
    } else {
        if (this->heldStateHandlers.size)
            ret = (long long)this->heldStateHandlers.data;
        else
            ret = 0;
        // walk the held-state array, marking each entry whose flag is set
        for (;;) {
            unsigned count = this->heldStateHandlers.size;  // src: GUESS (medium) element count
            long long end = count ? (long long)this->heldStateHandlers.data + 8LL * count : 0LL;  // src: GUESS (medium) one past last element
            if (ret == end)
                break;
            Struct_1407af9b0_handler* handler = (Struct_1407af9b0_handler*)*(char**)ret;  // src: GUESS (medium) current held-state record
            if (handler->heldStateActive)
                handler->triggerReleaseEvent = 1;
            ret += 8;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1407afb40  name: PlayerControls::PostLoad  // src: GUESS (confidence: low) (casts self to PlayerControls, interrupts casters on the player actor, resets attackBlockHandler, com)
// locals: src: GUESS (confidence: medium) (named from their use)
// Post-load setup for a game object: sets flags, conditional logging, and deferred calls via sub-objects.
char PlayerControls::PostLoad() {
    SKD_FN(1407afb40);
    ((char*)this)[0x4e] = 1;
    if (g_pPlayer) {
        // Player actor is the target: notify the interested actors if it is blocking.
        if (g_pPlayer->IsBlocking())
            PlayerControls_pInstance->DoAction(0x2f, 2);
        if (((g_pPlayer->actorState1.lifeState) >> 0x1c) - 8 <= 2) {
            if (*((char*)&PlayerCamera_pInstance->bowZoomedIn))
                PlayerControls_pInstance->DoAction(0x2f, 2);
            PlayerControls_pInstance->DoAction(0x34, 2);
        }
        MagicCaster* primaryCaster = Actor_GetMagicCasterAt(g_pPlayer, 0);  // src: GUESS (medium) first caster slot
        MagicCaster* secondaryCaster = Actor_GetMagicCasterAt(g_pPlayer, 1);  // src: GUESS (medium) second caster slot
        if (primaryCaster && primaryCaster->currentSpell)
            primaryCaster->InterruptCast(true);
        if (secondaryCaster && secondaryCaster->currentSpell)
            secondaryCaster->InterruptCast(true);
        MagicCaster* tertiaryCaster = (MagicCaster*)(((char* (*)(void*, unsigned))(*(const Actor_vtbl**)g_pPlayer)->GetMagicCaster)(g_pPlayer, 2));  // src: COMMONLIB (Actor::GetMagicCaster, vslot 0x5C; source 2)
        if (tertiaryCaster->currentSpell)
            tertiaryCaster->InterruptCast(true);
    }
    AttackBlockHandler* blockHandler = this->attackBlockHandler;  // src: GUESS (high) attackBlockHandler field
    if (blockHandler)
        ((void (*)(void*, unsigned))(*(AttackBlockHandler_vtbl**)(blockHandler))->SetHeldStateActive_8)(blockHandler, 0);
    char result = UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->dialogueMenu);  // src: GUESS (medium) status of the check
    if (result) {
        result = !BSInputManager_QUsingGamepad(g_Main_ctor_ptr);
        ((char*)this)[0x1d8] = result;
    }
    return result;
}

// sub_1407afcb0  name: PlayerControls::Revert  // src: LE_MAP (?Revert@PlayerControls@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Clears three sub-object flags via vtable slot 0x40, zeroes word at +0x4c, and clears byte +0x1b of the object at +0x1a0.
void PlayerControls::Revert() {
    SKD_FN(1407afcb0);
    // +0x4c lies inside PlayerControlsData, which has no typed header here, so it stays a raw byte offset.
    SprintHandler* sprintHandlerObj = this->sprintHandler;  // src: GUESS (medium)
    ((void (*)(void*, int))(*(SprintHandler_vtbl**)(sprintHandlerObj))->SetHeldStateActive_8)(sprintHandlerObj, 0);
    AttackBlockHandler* attackBlock = this->attackBlockHandler;  // src: GUESS (medium)
    ((void (*)(void*, int))(*(AttackBlockHandler_vtbl**)(attackBlock))->SetHeldStateActive_8)(attackBlock, 0);
    RunHandler* runHandlerObj = this->runHandler;  // src: GUESS (medium)
    ((void (*)(void*, int))(*(RunHandler_vtbl**)(runHandlerObj))->SetHeldStateActive_8)(runHandlerObj, 0);
    *(unsigned short*)&this->data.povScriptMode = 0;
    ActivateHandler* activateHandlerBytes = this->activateHandler;  // src: GUESS (medium)
    activateHandlerBytes->disabled = 0;
}

// sub_1407afd10  name: PlayerControls::InitLerpGraph  // src: LE_MAP (?InitLerpGraph@PlayerControls@@IAEXW4LERP_GRAPH@1@@Z, matched by unique string "f%sGraphX%d:Controls")
// sub_1407afd10: initialise the 10-entry controls graph tables at this+0xA8/0xA4 (a2 == 0, "Move") or
// this+0xFC/0xF8 (a2 != 0, "Look"): entry 0 = (0,0), then (1,1) at index count, and the remaining
// entries are read from the INI setting collection singleton ("f<Move|Look>GraphX<n>:Controls" -> x,
// "...GraphY<n>:Controls" -> y).
void PlayerControls::InitLerpGraph(int aeGraphID /* name src: FO4_PDB */) {
    SKD_FN(1407afd10);
    const char* graphName = "Look";  // src: GUESS (high) "Look" when useLook != 0, else "Move"
    unsigned long long tableOffset = 0xA8;  // src: GUESS (medium) graph table offset
    unsigned long long xTableOffset = 0xA8;  // src: GUESS (medium) X graph table offset
    unsigned long long countOffset = 0xA4;  // src: GUESS (medium) entry count offset
    if (aeGraphID) xTableOffset = 0xFC;
    unsigned index = 1;  // src: GUESS (high) next entry to fill from INI
    unsigned* xGraph = (unsigned*)(((char*)this) + xTableOffset);  // src: GUESS (low) X values table
    if (aeGraphID) {
        countOffset = 0xF8;
        tableOffset = 0xFC;
    }
    if (!aeGraphID) graphName = "Move";
    unsigned* graphBase = (unsigned*)(((char*)this) + tableOffset);  // src: GUESS (low) same base as xGraph
    unsigned* graphCursor = graphBase;  // src: GUESS (low) fill cursor
    *(unsigned*)(((char*)this) + countOffset) = 1;
    for (int k = 10; k; --k) {  // src: GUESS (high) 10 table entries
        graphCursor[0] = 0x7F7FFFFFu;
        graphCursor[1] = 0x7F7FFFFFu;
        graphCursor += 2;
    }
    *(unsigned long long*)graphBase = 0;
    graphBase[2 * *(unsigned*)(((char*)this) + countOffset)] = 0x3F800000u;
    graphBase[2 * *(unsigned*)(((char*)this) + countOffset) + 1] = 0x3F800000u;
    *(unsigned*)(((char*)this) + countOffset) = iNumMoveGraphSettings_Controls + 1;
    *(unsigned long long*)xGraph = 0;
    xGraph[2 * *(unsigned*)(((char*)this) + countOffset)] = 0x3F800000u;
    xGraph[2 * *(unsigned*)(((char*)this) + countOffset) + 1] = 0x3F800000u;
    if (*(unsigned*)(((char*)this) + countOffset) > 1u) {
        do {
            crt_sprintf_s_18990(g_PlayerControls_InitLerpGraph_data, 0x200, "f%sGraphX%d:Controls", graphName, index);
            bool found;  // src: GUESS (medium) set by Find
            char* coll = Collection();  // src: GUESS (medium) settings collection
            Struct_1407afd10_item* item = (Struct_1407afd10_item*)Find(coll, found);  // src: GUESS (medium) matched setting
            if (found && item) xGraph[2 * index] = item->settingValue;
            crt_sprintf_s_18990(g_PlayerControls_InitLerpGraph_data, 0x200, "f%sGraphY%d:Controls", graphName, index);
            coll = Collection();
            item = (Struct_1407afd10_item*)Find(coll, found);
            if (found && item) xGraph[2 * index + 1] = item->settingValue;
            ++index;
        } while (index < *(unsigned*)(((char*)this) + countOffset));
    }
}

// sub_1407b03c0  name: PlayerControls::HandleMovementInput  // src: LE_MAP (?HandleMovementInput@PlayerControls@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407b03c0: updates movement state flags and notifies on direction change
void PlayerControls::HandleMovementInput() {
    SKD_FN(1407b03c0);
    unsigned short flags = 0;  // src: GUESS (medium) accumulated movement flag bits
    if (this->data.autoMove) {
        this->data.moveInputVec.y = 1.0f;
    }

    // Input-bit tests against the player's sub-object at +0xC0
    if (ActorState_DoGetMoveModeBits(((char*)g_pPlayer) + 0xC0, (char*)0x200)) {
        flags = 0x200;
    }
    if (ActorState_DoGetMoveModeBits(((char*)g_pPlayer) + 0xC0, (char*)0x100)) {
        flags |= 0x100;
    }
    if (ActorState_DoGetMoveModeBits(((char*)g_pPlayer) + 0xC0, (char*)0x400)) {
        flags |= 0x400;
    }

    // Actor::GetMoveDirectionRelativeToFacing, wrapped to [-pi, pi]
    float angle1 = Actor_GetMoveDirectionRelativeToFacing(((char*)g_pPlayer));  // src: GUESS (medium) relative move angle
    if (angle1 > 3.1415927f) {
        angle1 = fmodf(angle1 - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (angle1 < -3.1415927f) {
        angle1 = fmodf(angle1 - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    if (Actor_GetCurrentMovementSpeed_Process(((char*)g_pPlayer)) > 0.0f) {
        float angle2 = Actor_GetMoveDirectionRelativeToFacing(((char*)g_pPlayer));  // src: GUESS (medium) relative move angle, re-read
        if (angle2 > 3.1415927f) {
            angle2 = fmodf(angle2 - -3.1415927f, 6.2831855f) - 3.1415927f;
        } else if (angle2 < -3.1415927f) {
            angle2 = fmodf(angle2 - -3.1415927f, 6.2831855f) + 3.1415927f;
        }

        unsigned short baseMoveFlags = (angle2 < 0.0f) ? (flags | 9) : (flags | 5);  // src: GUESS (low) candidate flags, left side
        unsigned short moveFlags = (angle2 < 0.0f) ? (flags | 0xA) : (flags | 6);  // src: GUESS (low) candidate flags, right side
        if (angle2 <= -1.5707964f || angle2 >= 1.5707964f) {
            moveFlags = baseMoveFlags;
        }

        ActorState* moveSubObj = (ActorState*)(((char*)g_pPlayer) + 0xC0);  // src: GUESS (medium) movement sub-object
        float vertRes = ((IMovementState*)moveSubObj)->DoGetRotationSpeed();  // src: GUESS (low) sign selects flag set
        unsigned short moveFlag;  // src: GUESS (low) state bits chosen by vertRes sign
        unsigned short altFlag;  // src: GUESS (low) fallback state bits
        if (vertRes < 0.0f) {
            moveFlag = 0x90;
            altFlag = 0x50;
        } else {
            moveFlag = 0xA0;
            altFlag = 0x60;
        }

        bool cond = BSInputManager_IsGamepadConnected(g_Main_ctor_ptr) || this->data.running;  // src: GUESS (medium) run-state check
        if (!cond) {
            moveFlag = altFlag;
        }
        flags = moveFlags | moveFlag;

        // Actor::IsMoving gates the direction-change notification
        if (Actor_IsMoving(((char*)g_pPlayer)) &&
            ((ActorState_DoGetMoveMode(((char*)g_pPlayer) + 0xC0) | flags) & 0xC) == 0xC &&
            fabsf(angle2 - angle1) > (fReverseDirThreshold_Controls * 180.0f) * 0.017453292f) {
            IAnimationGraphManagerHolder* notifyObj = (IAnimationGraphManagerHolder*)(((char*)g_pPlayer) + 0x38);  // src: GUESS (medium) notify target
            notifyObj->NotifyAnimationGraph(&g_pUserEvents->reverseDirection);
        }
    } else {
        Actor_IsMoving(((char*)g_pPlayer));
    }

    ActorState_DoSetMoveMode(((char*)g_pPlayer) + 0xC0, flags);
}

// sub_1407b0920  name: PlayerControls::RegisterHandlers  // src: FO4_PDB (order: between 1407afd10 and 1407b1690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1660, here 1741)
// sub_1407b0920: build the PlayerControls input-handler set (movement, look, sprint, ... TogglePOV) and register
// each with sub_1407af240 under TLS alloc tag 0x59.
void PlayerControls::RegisterHandlers() {
    SKD_FN(1407b0920);
    TagScope_1407b0920 tg(0x59);

    *(void**)&this->movementHandler = new HMovement();
    *(void**)&this->lookHandler = new HLook();
    *(void**)&this->sprintHandler = new HSprint();
    *(void**)&this->readyWeaponHandler = new HReadyWeapon();
    *(void**)&this->autoMoveHandler = new HAutoMove();
    *(void**)&this->toggleRunHandler = new HToggleRun();
    *(void**)&this->activateHandler = new HActivate();
    *(void**)&this->jumpHandler = new HJump();
    *(void**)&this->shoutHandler = new HShout();
    *(void**)&this->attackBlockHandler = new HAttackBlock();
    *(void**)&this->runHandler = new HRun();
    *(void**)&this->sneakHandler = new HSneak();
    *(void**)&this->togglePOVHandler = new HTogglePOV();

    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->movementHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->lookHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->readyWeaponHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->autoMoveHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->toggleRunHandler, 0);
    PlayerControls_RegisterHandler(this, this->activateHandler, 1);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->jumpHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->shoutHandler, 0);
    PlayerControls_RegisterHandler(this, this->sprintHandler, 1);
    PlayerControls_RegisterHandler(this, this->attackBlockHandler, 1);
    PlayerControls_RegisterHandler(this, this->runHandler, 1);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->sneakHandler, 0);
    PlayerControls_RegisterHandler(this, (PlayerInputHandler*)this->togglePOVHandler, 1);
}

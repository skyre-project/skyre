// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "record_of.h"
#include "types/BSGameSound.h"
#include "slot_call.h"
#include "types/TESObjectREFR.h"
#include "types/IOManager.h"
#include "types/BSXAudio2Audio.h"
#include "types/BSISoundOutputModel.h"
#include "types/BSAudioListener.h"
#include <windows.h>
#include "types/BSAudioManager.h"
#include <stdint.h>
#include "types/BSXAudio2GameSound.h"
#include "types/AudioLoadForPlaybackTask.h"
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140ccdc90.h"
#include "types/QueuedFile.h"
#include "types/QueuedReference.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSTDerivedCreator.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "types/Struct_140cd50a0.h"
#include "types/Struct_140cd0040.h"
namespace {
struct Struct_BSAudioManager_p6_table {
    unsigned char _pad_0[0x34];
    unsigned capacity;
};  // 34; src: SHAPE
struct Struct_BSAudioManager_p6_entry {
    void* unk00;
    char* sound;
};  // 08; src: SHAPE
}

namespace {
// Struct_140ccdc90_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ccdc90_a0 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    unsigned int unk48;  // 48
};
}

namespace {
// Struct_Find_ents_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Find_ents_el {
    unsigned char unk00[0x10];          // 00
    char* unk10;                        // 10
};
}

namespace {
// Struct_First_ents_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_First_ents_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140ccdc90_ents: the fields this code uses; src: SHAPE (28 accesses, class not known)
struct Struct_140ccdc90_ents {
    unsigned char _pad_0[0x8];
    char* sound;                        // 08  src: GUESS (medium)
    char* unk10;                        // 10
};
}

namespace {
// Struct_End_ents_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_End_ents_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140ccdc90_msg: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ccdc90_msg {
    unsigned char _pad_0[0x22];
    unsigned short fadeEndLevel;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x2];
    unsigned short unk26;  // 26
};
}

namespace {
// Struct_140ccdc90_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ccdc90_e {
    unsigned char _pad_0[0xA8];
    unsigned int unkA8;  // A8
};
}

namespace {
// Struct_140ccdc90_thr_v: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ccdc90_thr_v {
    unsigned char _pad_0[0x60];
    signed char isShuttingDown;                  // 60  src: GUESS (low)
    signed char isPaused;                  // 61  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccdc90_thr_v) == 0x62, "Struct_140ccdc90_thr_v layout");
}

namespace {
// Struct_140ccdc90_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccdc90_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccdc90_ref) == 0xC, "Struct_140ccdc90_ref layout");
}

namespace {
// Struct_140ccdc90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccdc90_this {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccdc90_this) == 0x118, "Struct_140ccdc90_this layout");
}

namespace {
// Struct_140ccdc90_thr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccdc90_thr {
    unsigned char _pad_0[0x50];
    unsigned char resumeSemaphore[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pausedSemaphore[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccdc90_thr) == 0x60, "Struct_140ccdc90_thr layout");
}

namespace {
// Struct_140ccdc90_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccdc90_desc {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0xC];           // 0C  src: SHAPE (embedded object: address only)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0xC];
    unsigned char unk40[0x8];  // 40
};
static_assert(sizeof(Struct_140ccdc90_desc) == 0x48, "Struct_140ccdc90_desc layout");
}
struct IOManager;

// Opaque_140ccdc90_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccdc90_found;
extern "C" char DAT_14331c458[];
namespace {
struct DummyGuard {
    NiAVObject* p;  // src: COMMONLIB (NiPointer<NiAVObject> a_spData slot of ComposeMessage)
    __forceinline DummyGuard() : p(0) {}
    __forceinline ~DummyGuard() {}
};
}
namespace {
// Struct_140ccdc90_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccdc90_head {
    unsigned char _pad_0[0x20];
    float x;                        // 20  src: GUESS (medium)
    float y;                        // 24  src: GUESS (medium)
    float z;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ccdc90_head) == 0x30, "Struct_140ccdc90_head layout");
}
extern "C" char* DAT_143273938;
extern "C" char* DAT_143273930;
extern "C" IOManager* DAT_14331f570;
extern "C" volatile long DAT_143273920;
extern "C" unsigned DAT_143273990;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_141a20348[];
extern "C" char vtbl_141a203b0[];
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" long long BSGameSound_SetVolume(char* sound, float volume);  // 140cd5ab0
extern "C" long long sub_140cd5a40(char* sound);
extern "C" void sub_140cd5a90(char* sound);
extern "C" void sub_140cd5aa0(char* sound);
extern "C" void BSGameSound_SetOutputModel(char* sound, char* arg);  // 140cd5e10
extern "C" bool BSGameSound_IsInCategory(char* sound, char* parentCategory);  // 140cd5de0
extern "C" void AppendNodeToList_d4e30(char** list, char* msg);  // 140cd4e30
extern "C" void AppendNodeToTailList(char** list, char* msg);  // 140cd4da0
extern "C" void BSAudioManager_QueueMessage(char* msg);  // 140cd3120
extern "C" Struct_140ccdc90* BSSoundMessage_assign(Struct_140ccdc90* msg, void* tmpl);  // 140cd28f0
extern "C" long long BSAudioManager_StopAllSounds(char* map, void* out);  // 140cd14b0
extern "C" void BSAudioManager_FadeTo(char* self, int id, unsigned short a, unsigned short b, unsigned c);  // 140ccb9a0
extern "C" void BSAudioManager_ComposeMessage_cd150(BSAudioManager* self, unsigned type, unsigned id, unsigned arg, char* sound);  // 140ccd150
extern "C" unsigned char TrackPendingIO(char* sound);  // 140cd35f0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
extern "C" void BSTScatterTable_Insert_d1b40(char* map, unsigned* key, char** value, void* out);  // 140cd1b40
extern "C" Struct_140ec9c20* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void BSAudioManager_HandleRegisterMovingSound(char* self, Struct_140ccdc90* msg);  // 140ccf8c0
extern "C" long long BSAudioManager_HandleUnRegisterMovingSound(BSAudioManager* self, unsigned long long id);  // 140ccfb00
extern "C" void sub_140cd1570(char* map, void* pair);
extern "C" void SoundMessageStack_Push(char* pool, void* slot);  // 140cd50a0
extern "C" void** InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void ApplyResolutionToGameSound(char* sound, char* desc);  // 140cd2ee0
extern "C" void sub_140cd2840(char* desc);
extern "C" unsigned char HashTable_Find_d31a0(clib::BSTScatterTable* map, unsigned* key, char** out);  // 140cd31a0
extern "C" char* BSAudioManager_AllocMessage(char* self, char* src);  // 140ccfe00
extern "C" void BSAudioManager_FreeMessage(char* self, Struct_140ccdc90* msg);  // 140ccff00
namespace {
typedef unsigned char (*BoolFn)(void*);
typedef unsigned char (*BoolFnP)(void*, void*);
typedef long long (*Fn0)(void*);
typedef void (*Fn1)(void*, void*);
typedef void (*Fn1u)(void*, unsigned long long);
typedef void (*Fn2)(void*, void*, void*);
__forceinline void** VT(void* o) { return *(void***)o; }

__forceinline unsigned& U32(char* p, int off) { return *(unsigned*)(p + off); }
__forceinline unsigned short& U16(char* p, int off) { return *(unsigned short*)(p + off); }
__forceinline char*& PTR(char* p, int off) { return *(char**)(p + off); }
__forceinline bool Ready(char* s) {
    unsigned f = *(unsigned*)&((BSGameSound*)s)->flags;
    return (f & 0x100) && (f & 0x800);
}
__forceinline void Refresh(BSGameSound* s) { BSGameSound_SetVolume((char*)s, s->volume); }
__forceinline unsigned long long Key64(char* s) {
    return (unsigned long long)*(unsigned*)&((Struct_140ccdc90_a0*)s)->unk40 | ((unsigned long long)*(unsigned*)&((Struct_140ccdc90_a0*)s)->unk48 << 32);
}

// active-sound map lookup by id: the entry, or 0
__forceinline char* Find(char* self, unsigned id) {
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, id);
    char* ents = *(char**)&((BSAudioManager*)self)->activeSounds.entries;
    if (!ents)
        return 0;
    char* e = (char*)&((Struct_Find_ents_el*)ents)[(h & (((Struct_BSAudioManager_p6_table*)self)->capacity - 1))];
    if (!((Struct_Find_ents_el*)e)->unk10)
        return 0;
    for (;;) {
        if (U32(e, 0) == id)
            return e;
        e = ((Struct_Find_ents_el*)e)->unk10;
        if (e == *(char**)&((BSAudioManager*)self)->activeSounds.sentinel)
            return 0;
    }
}
// whole-map walk: first used entry / next used entry / end
__forceinline char* First(char* self, char** limit) {
    char* ents = *(char**)&((BSAudioManager*)self)->activeSounds.entries;
    if (!ents) {
        *limit = 0;
        return 0;
    }
    char* end = (char*)&((Struct_First_ents_el*)ents)[((Struct_BSAudioManager_p6_table*)self)->capacity];
    *limit = end;
    char* e = ents;
    while (e < end && !((Struct_140ccdc90_ents*)e)->unk10)
        e += 0x18;
    return e;
}
__forceinline char* Next(char* e, char* limit) {
    do
        e += 0x18;
    while (e < limit && !((Struct_140ccdc90_ents*)e)->unk10);
    return e;
}
__forceinline char* End(char* self) {
    char* ents = *(char**)&((BSAudioManager*)self)->activeSounds.entries;
    return ents ? (char*)&((Struct_End_ents_el*)ents)[((Struct_BSAudioManager_p6_table*)self)->capacity] : 0;
}
}
extern "C" volatile unsigned DAT_143273958;
extern "C" volatile unsigned DAT_14327395c;
extern "C" void BSRecursiveLock_Lock(void* lock, int a);  // 1401b4d80
extern "C" unsigned* SoundMessageStack_Pop(void* pool);  // 140cd5130
extern "C" void BSSoundMessage_SetSPData(void* dst, void* src);  // 140cd4510
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct GL {
    GL() { BSRecursiveLock_Lock((void*)&MessageSpinLock, 0); }
    ~GL() {
        _mm_lfence();
        if (MessageSpinLock == GetCurrentThreadId()) {
            if (g_BSAudioManager_int_4 == 1) {
                MessageSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&g_BSAudioManager_int_4, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&g_BSAudioManager_int_4);
            }
        }
    }
};
}
// Opaque_140cca650_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cca650_lookupKey;
// Opaque_140cca650_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cca650_registry;
extern "C" __declspec(thread) unsigned tls_tag_768;
extern "C" void* GetGlobal_d62a0();  // 140cd62a0
struct MemoryManager;
extern "C" void BSXAudio2Audio_AutoRegisterCreator_Init_Thunk();  // 140cd6830
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSAudioManager_GetSingleton_d3540();  // 140cd3540
extern "C" void* BSTHashMap_Lookup_d3230(void* a, void* b);  // 140cd3230
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TagScope_140cca650 {
    unsigned* slot;
    unsigned old;
    TagScope_140cca650(unsigned v) : slot(&tls_tag_768), old(*slot) { *slot = v; }
    ~TagScope_140cca650() { *slot = old; }  // restores the previous TLS tag on scope exit
};
}
struct BSAudioManager;
namespace {
// Struct_1405232d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405232d0_obj {
    void* soundIDs;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int itemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405232d0_obj) == 0x18, "Struct_1405232d0_obj layout");
}
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_ReleaseSound(BSAudioManager* a, unsigned int b);  // 140ccc670
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
extern "C" int DAT_1420b3648;
extern "C" int DAT_1420b3638;
extern "C" int DAT_1420b36e0;
extern "C" unsigned DAT_1420b36fc;
extern "C" unsigned DAT_1420b3700;
extern "C" unsigned DAT_1420b3704;
extern "C" uint64_t DAT_1420b3718;
extern "C" void* DAT_143203fe0;
namespace {
struct TagScopePtr {
    unsigned* slot;
    unsigned old;
    __forceinline TagScopePtr(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScopePtr() {
        *slot = old;
    }
};
}
namespace {
// Struct_140ccb5f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccb5f0_self {
    unsigned char _pad_0[0xC0];
    unsigned char outputOverrides[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccb5f0_self) == 0xC8, "Struct_140ccb5f0_self layout");
}
extern "C" bool BSTScatterTable_Insert_d2040(void* self, const void* a, const void* b, void* c);  // 140cd2040
extern "C" long DAT_143273968;
extern "C" long DAT_14327396c;
namespace {
struct Scope {
    Scope() {}
    ~Scope() {}
};
}
namespace {
// Struct_140ccd950_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccd950_mgr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x30];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x30];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x28];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x20];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x38];         // 108  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccd950_mgr) == 0x148, "Struct_140ccd950_mgr layout");
}
namespace {
struct Struct_140ccd950_cursor;
}
// Opaque_140ccd950_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccd950_queue;
namespace {
// Struct_140ccd950_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccd950_cursor {
    unsigned char _pad_0[0x20];
    Struct_140ccd950_cursor* unk20;  // 20
};
static_assert(sizeof(Struct_140ccd950_cursor) == 0x28, "Struct_140ccd950_cursor layout");
}
struct Node;
extern "C" void* DAT_143273928;
extern "C" void BSTHashMap_Clear_d2420(void* self);  // 140cd2420
extern "C" void BSTHashMap_Clear_d24e0(void* self);  // 140cd24e0
extern "C" void HashMapTable_Clear(void* self);  // 140cd25a0
// 140cd25a0
struct BSStringPool__Entry;
extern "C" void BSGameSound_ReleaseNodeList(void* list);  // 140cd4c50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void ClearCircularList_d2320(void* self);  // 140cd2320
extern "C" void BSTHashMap_Clear(char* self, void* fn, bool b);  // 140cd1a50
extern "C" void* SoundMessageStack_Clear(void* self);  // 140cd4fa0
extern "C" void EmptyFunction_d34f0(void*, void*);  // 140cd34f0
// 140cd34f0
namespace {
__forceinline void relsz(void* p, unsigned n) {
    ((void (*)(void* block, unsigned int size))operator_delete_sized)(p, n);
}
}

// sub_140ccc280  name: BSAudioManager::SetStaticAttenuation  // src: LE_MAP (?SetStaticAttenuation@BSAudioManager@@QAEXIG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSAudioManager::SetStaticAttenuation(int arg /* src: GUESS (low) */, unsigned short count /* src: GUESS (low) */) {
    SKD_FN(140ccc280);
    try {
        NiAVObject* message = 0;  // src: GUESS (low) out-param filled by ComposeMessage
        unsigned short clamped = 0x2710;  // src: GUESS (medium) count capped at 10000
        if (count < 0x2710u) clamped = count;
        this->ComposeMessage(0x15, arg, clamped, 0, &message, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccc830  name: BSAudioManager::PostMessage  // src: GUESS (confidence: low) (thin wrapper passing constant kind 0x1e to ComposeMessage, discarding output)
// sub_140ccc830: calls sub_140ccd1a0(self, 0x1e, a2, 0, 0, &local_null, &unk_14331C458).
void BSAudioManager::PostMessage_140ccc830(int messageArg /* src: GUESS (low) */) {
    SKD_FN(140ccc830);
    NiAVObject* outMessage = 0;  // src: GUESS (low) out-param of ComposeMessage
    try {
        // Forwards to ComposeMessage (sub_140ccd1a0) with kind 0x1e; the output is discarded.
        this->ComposeMessage(0x1e, messageArg, 0, 0, &outMessage, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140ccd150  name: BSAudioManager::ComposeMessage  // src: LE_MAP (?ComposeMessage@BSAudioManager@@QAEXW4SOUND_MSG@@IHPAX@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 6.6)
void BSAudioManager::ComposeMessage(int kind, int a, int b, void* payload /* src: GUESS (low) */) {
    SKD_FN(140ccd150);
    DummyGuard g;  // src: GUESS (low)
    this->ComposeMessage(kind, a, b, payload, &g.p, &(*(int*)&NiPoint3_ZERO));
}

// sub_140ccdc90  name: BSAudioManager::ProcessMessage  // src: LE_MAP (?ProcessMessage@BSAudioManager@@IAE?AW4PROCESS_AUDIO_MESSAGE_RESULT@@PAVBSSoundMessage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ccdc90: BSAudioManager message dispatcher -- runs on the "LibAudioUpdate" thread for every queued message
// (sub_140ccdab0 pops them). msg: +0 type, +4 sound id, +8 u32 arg, +0x10 u64/pointer arg, +0x20.. float/u16 args,
// +0x30/+0x38 list links. Most types look the sound id up in the manager's active-sound hash map (+0x28: capacity
// +0x34, end sentinel +0x40, 0x18-byte entries {u32 id, sound*, next} at +0x50); a sound that is not ready (+0x5c
// bits 0x100 and 0x800) gets the message parked on its own pending list (+0x30) and the result is 1 (keep the
// message). Returns 0 = message done (caller frees it), 1 = message kept, 2 = thread pause (type 0x27).
// Type 1 is the backend init handshake: vfunc 1 of the audio backend singleton, then release the caller's semaphore.
unsigned BSAudioManager::ProcessMessage(Struct_140ccdc90* msg) {
    SKD_FN(140ccdc90);
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x2B;
    unsigned rc = 0;
    char* cur = 0;  // [rsp+0x30]: the sound being started / looked up
    DWORD tick = GetTickCount();
    char* e;
    BSXAudio2GameSound* s;

    switch (U32((char*)msg, 0)) {
    case 1:  // backend init handshake
        if (((BoolFnP)((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->Init)(tPlatformInstanceS, ((Struct_140ccdc90_this*)this)->unk110))  // class: GUESS (confidence: medium) (read, not recorded)
            *(unsigned*)&this->flags |= 2;
        else
            *(unsigned*)&this->flags |= 4;
        if (HANDLE* sem = (HANDLE*)*(char**)&msg->payload)
            ReleaseSemaphore(*sem, 1, 0);
        break;

    case 2:  // backend shutdown (only on the audio thread)
        if (GetCurrentThreadId() == *(unsigned*)&this->ownerThreadID) {
            char* thr = *(char**)&this->ownerThread;
            if (thr) {
                if (tPlatformInstanceS) {
                    char out[8];
                    this->SetCacheEnabled(false);
                    BSAudioManager_StopAllSounds((char*)&this->activeSounds, out);
                    Sleep(100);
                    this->ReleaseAllSounds();
                    ((Fn0)((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->Shutdown)(tPlatformInstanceS);  // class: GUESS (confidence: medium) (read, not recorded)
                    *(unsigned*)&this->flags &= ~2u;
                    thr = *(char**)&this->ownerThread;
                }
                ((Struct_140ccdc90_thr_v*)thr)->isShuttingDown = 1;
            }
        }
        break;

    case 4:  // re-apply level + restart
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
            break;
        }
        {
            bool resume = false;
            unsigned short lvl = *(unsigned short*)&s->systemAttenuation;
            if (char* src = *(char**)&s->category) {
                lvl += (unsigned short)((Fn0)((const BSISoundOutputModel_vtbl*)(VT(src)))->DoGetSupportedInputChannels)(src);  // class: GUESS (confidence: low) (read, not recorded)
                resume = ((BoolFn)((const BSISoundOutputModel_vtbl*)(VT(*(char**)&s->category)))->DoGetReverbSendLevel)(*(char**)&s->category) != 0;  // class: GUESS (confidence: low) (read, not recorded)
            }
            ((Fn0)((const BSXAudio2GameSound_vtbl*)(VT(s)))->DoApplyFrequency)(s);  // class: GUESS (confidence: medium) (read, not recorded)
            *(unsigned short*)&s->systemAttenuation = lvl;
            Refresh((BSGameSound*)s);
            Refresh((BSGameSound*)s);
            sub_140cd5a40((char*)s);
            if (resume)
                sub_140cd5a90((char*)s);
            *(unsigned*)&s->flags |= 0x2000;
        }
        break;

    case 5:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        } else if (*(unsigned*)&s->flags & 0x20) {
            sub_140cd5a90((char*)s);
        }
        break;

    case 6:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        } else if (*(unsigned*)&s->flags & 0x40) {
            sub_140cd5a40((char*)s);
        }
        break;

    case 7:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        } else {
            sub_140cd5aa0((char*)s);
        }
        break;

    case 8:  // delayed restart: wait until the tick in +8
        if (*(unsigned*)&msg->tickCount > tick) {
            BSAudioManager_QueueMessage((char*)msg);
            rc = 1;
        } else if (Find((char*)this, *(unsigned*)&msg->soundId)) {
            U32((char*)msg, 0) = 4;
            rc = this->ProcessMessage(msg);
        }
        break;

    case 0xA:
    case 0xB:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
            break;
        }
        *(unsigned short*)&s->systemAttenuation = U32((char*)msg, 0) == 0xA ? 0xFA0 : 0;
        Refresh((BSGameSound*)s);
        break;

    case 0xC:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (char* src = *(char**)&s->category) {
            if (Ready((char*)s)) {
                unsigned v = (unsigned)(long long)msg->payloadX;
                unsigned arg = *(unsigned*)&msg->tickCount;
                int id = *(unsigned*)&s->soundID;
                unsigned short lvl = ((Fn0)((const BSISoundOutputModel_vtbl*)(VT(src)))->DoGetSupportedInputChannels)(src);  // class: GUESS (confidence: low) (read, not recorded)
                BSAudioManager_FadeTo((char*)this, id, lvl, arg, v);
            } else {
                rc = 1;
                BSAudioManager_QueueMessage((char*)msg);
            }
        }
        break;

    case 0xD:  // volume in 1/1000
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (Ready((char*)s))
            BSGameSound_SetVolume((char*)s, (float)(int)*(unsigned*)&msg->tickCount * 0.001f);
        else if (!((BoolFn)((const BSXAudio2GameSound_vtbl*)(VT(s)))->IsSoundFinished)(s)) {  // class: GUESS (confidence: medium) (read, not recorded)
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        }
        break;

    case 0xE:  // frequency in 1/1000, clamped to 0.1..2.0, stored as percent
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (Ready((char*)s)) {
            float f = (float)(int)*(unsigned*)&msg->tickCount * 0.001f;
            f = f > 0.1f ? f : 0.1f;
            f = f < 2.0f ? f : 2.0f;
            s->frequency = (char)(int)(f * 100.0f);
        } else if (!((BoolFn)((const BSXAudio2GameSound_vtbl*)(VT(s)))->IsSoundFinished)(s)) {  // class: GUESS (confidence: medium) (read, not recorded)
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        }
        break;

    case 0xF:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId)))
            (((Struct_140ccdc90_ents*)e)->sound)[0xC1] = *(unsigned*)&msg->tickCount;
        break;

    case 0x10: {  // refresh every sound
        char* limit;
        e = First((char*)this, &limit);
        char* end = End((char*)this);
        while (e != end) {
            Refresh((BSGameSound*)((Struct_140ccdc90_ents*)e)->sound);
            e = Next(e, limit);
        }
        break;
    }

    case 0x12:  // timed fade of the level at +0x68
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (!Ready((char*)s)) {
            rc = 1;
            BSAudioManager_QueueMessage((char*)msg);
            break;
        }
        if (!msg->payload) {  // first time: from, to, chained type, start/end ticks
            unsigned chain = (unsigned)(long long)msg->payloadX;
            unsigned a = *(unsigned*)&msg->tickCount;
            *(unsigned short*)&msg->payloadX = *(unsigned short*)&s->systemAttenuation;
            ((Struct_140ccdc90_msg*)msg)->fadeEndLevel = a >> 16;
            *(unsigned short*)&msg->payloadY = chain;
            unsigned short dur = a;
            if (dur < 100)
                dur = 100;
            *(unsigned*)&msg->tickCount = tick;
            *(unsigned long long*)&msg->payload = (unsigned long long)tick + dur;
            *(unsigned*)&s->flags |= 0x200;
        }
        {
            unsigned endTick = (unsigned long long)msg->payload;
            if (tick < endTick) {
                float fadeStart = (float)(unsigned long long)*(unsigned*)&msg->tickCount;
                float fadeEnd = (float)(unsigned long long)endTick;
                if (fadeEnd == fadeStart)
                    *(unsigned short*)&s->systemAttenuation = ((Struct_140ccdc90_msg*)msg)->fadeEndLevel;
                else {
                    float from = (float)(int)*(unsigned short*)&msg->payloadX;
                    float to = (float)(int)((Struct_140ccdc90_msg*)msg)->fadeEndLevel;
                    *(unsigned short*)&s->systemAttenuation = (unsigned short)(int)(((float)(unsigned long long)tick - fadeStart) / (fadeEnd - fadeStart) *
                                                                                        (to - from) +
                                                                                    from);
                }
                Refresh((BSGameSound*)s);
                rc = 1;
            } else {
                *(unsigned short*)&s->systemAttenuation = ((Struct_140ccdc90_msg*)msg)->fadeEndLevel;
                Refresh((BSGameSound*)s);
                *(unsigned*)&s->flags &= ~0x200u;
                if (unsigned next = *(unsigned short*)&msg->payloadY) {
                    BSSoundMessage_assign(msg, &BSSoundMessage_NullMessageC);
                    *(unsigned*)&msg->soundId = *(unsigned*)&s->soundID;
                    U32((char*)msg, 0) = next;
                    rc = this->ProcessMessage(msg);
                }
            }
            Refresh((BSGameSound*)s);
            if (rc == 1)
                BSAudioManager_QueueMessage((char*)msg);
        }
        break;

    case 0x13: {  // position
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        float v[3] = {msg->payloadX, msg->payloadY, msg->payloadZ};
        if (Ready((char*)s))
            ((Fn1)((const BSXAudio2GameSound_vtbl*)(VT(s)))->SetEmitterPositionImpl)(s, v);  // class: GUESS (confidence: medium) (read, not recorded)
        else {
            Struct_140ccdc90_head* head = (Struct_140ccdc90_head*)*(char**)&s->soundMessageList.head;
            if (head && U32((char*)head, 0) == 0x13) {  // coalesce with a parked position message
                head->x = msg->payloadX;
                head->y = msg->payloadY;
                head->z = msg->payloadZ;
            } else {
                rc = 1;
                AppendNodeToTailList((char**)&s->soundMessageList, (char*)msg);
            }
        }
        break;
    }

    case 0x14:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            s->beamEnd.x = msg->payloadX;
            s->beamEnd.y = msg->payloadY;
            s->beamEnd.z = msg->payloadZ;
            *(unsigned*)&s->flags |= 0x8000;
        }
        break;

    case 0x15:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            *(unsigned short*)&s->staticAttenuation = *(unsigned*)&msg->tickCount;
            Refresh((BSGameSound*)s);
        }
        break;

    case 0x16:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            *(unsigned short*)&s->reverbAttenuation = *(unsigned*)&msg->tickCount;
            Refresh((BSGameSound*)s);
        }
        break;

    case 0x17: {
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        unsigned long long q = (unsigned long long)msg->payload;
        float b = (float)q * 0.001f;
        if (Ready((char*)s)) {
            float a = (float)(int)*(unsigned*)&msg->tickCount * 0.001f;
            ((void (*)(void*, float, float))((const BSGameSound_vtbl*)(VT(s)))->SetMinMaxDistance)(s, a, b);  // class: GUESS (confidence: medium) (read, not recorded)
        } else if (!((BoolFn)((const BSXAudio2GameSound_vtbl*)(VT(s)))->IsSoundFinished)(s)) {  // class: GUESS (confidence: medium) (read, not recorded)
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        }
        break;
    }

    case 0x18:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            ((void (*)(void*, unsigned, unsigned, unsigned, unsigned short, unsigned short))((const BSXAudio2GameSound_vtbl*)(VT(s)))->SetAttenuationCurve)(  // class: GUESS (confidence: medium) (read, not recorded)
                s, *(unsigned short*)&msg->payloadX, ((Struct_140ccdc90_msg*)msg)->fadeEndLevel, *(unsigned short*)&msg->payloadY, ((Struct_140ccdc90_msg*)msg)->unk26, *(unsigned short*)&msg->payloadZ);
        }
        break;

    case 0x19: {  // start a sound (msg+0x10 = the new sound object)
        char* snd = *(char**)&msg->payload;
        cur = snd;
        if (!pIOManager) {
            BSAudioManager_ComposeMessage_cd150(this, 0x19, *(unsigned*)&msg->soundId, *(unsigned*)&msg->tickCount, snd);
            break;
        }
        if (!snd)
            break;
        char* dup = 0;  // a sound already playing the same resource
        if ((signed char)*(unsigned*)&((BSGameSound*)snd)->soundType >= 0)
            dup = this->GetFromCache(Key64(snd), *(unsigned*)&((BSGameSound*)snd)->sourceID, *(unsigned*)&((BSGameSound*)snd)->unk58, *(unsigned*)&((BSGameSound*)snd)->soundType);
        if (!dup) {
            Opaque_140ccdc90_found* found = 0;
            char* limit;
            char* it = First((char*)this, &limit);
            char* end = End((char*)this);
            bool searching = true;
            while (it != end && searching) {
                char* o = ((Struct_140ccdc90_ents*)it)->sound;
                if (Key64(o) == Key64(snd) && !(*(unsigned*)&((BSGameSound*)o)->flags & 0x1000) && !((unsigned char)o[0x50] & 0x80))
                    found = (Opaque_140ccdc90_found*)o;
                searching = found == 0;
                it = Next(it, limit);
            }
            if (!found) {
                *(unsigned*)&((BSGameSound*)snd)->flags |= 0x1000;
                if (!TrackPendingIO(snd)) {
                    if (*(unsigned*)&((BSGameSound*)snd)->soundType & 0x8000)
                        ((Fn0)((const BSGameSound_vtbl*)(VT(snd)))->HandleExternalOpen)(snd);  // class: GUESS (confidence: medium) (read, not recorded)
                    else if (*(unsigned*)&((BSGameSound*)snd)->priority > *(unsigned*)&this->asyncReadPriorityThreshold) {
                        AudioLoadForPlaybackTask* task = (AudioLoadForPlaybackTask*)MemoryManager_Allocate_0b9f0(0x40);
                        if (task) {
                            QueuedFile_ctor(task, *(unsigned*)&((BSGameSound*)snd)->priority > 0x80 ? 4 : 0, 0);
                            *(void**)task = vtbl_141a20348;
                            task->sound = (BSGameSound*)snd;
                            _InterlockedIncrement(&AudioLoadTask_uiTaskCount);
                            *(void**)task = vtbl_141a203b0;
                            snd = cur;
                        }
                        ((Fn1)((const IOManager_vtbl*)(VT(pIOManager)))->AddTask)(pIOManager, task);  // class: GUESS (confidence: medium) (read, not recorded)
                    } else {
                        ((Fn0)((const BSGameSound_vtbl*)(VT(snd)))->StartAsyncOpen)(snd);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
                cur = snd;
            } else {
                char name[16];
                BSResource_ID_ctor(name, str_Empty_19);
                dup = (char*)((void* (*)(void*, void*))((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->GetGameSound)(tPlatformInstanceS, name);  // class: GUESS (confidence: medium) (read, not recorded)
                ((Fn2)((const BSGameSound_vtbl*)(VT(dup)))->Copy)(dup, found, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                *(unsigned*)&((BSGameSound*)dup)->flags &= ~0x800u;
                goto start_dup;
            }
        } else {
        start_dup:
            *(unsigned*)&((BSGameSound*)dup)->soundType = *(unsigned*)&((BSGameSound*)snd)->soundType;
            ((Fn1u)((const BSGameSound_vtbl*)(VT(dup)))->SetSoundFinished)(dup, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            if (*(char**)&((BSGameSound*)snd)->category)
                *(char**)&((BSGameSound*)dup)->category = *(char**)&((BSGameSound*)snd)->category;
            if (*(char**)&((BSGameSound*)snd)->outputModel)
                BSGameSound_SetOutputModel(dup, *(char**)&((BSGameSound*)snd)->outputModel);
            *(unsigned short*)&((BSGameSound*)dup)->staticAttenuation = *(unsigned short*)&((BSGameSound*)snd)->staticAttenuation;
            Refresh((BSGameSound*)dup);
            if (Key64(snd) == Key64(dup) || !this->Precache((BSXAudio2GameSound*)snd))
                ((Fn1)((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->ReleaseGameSound)(tPlatformInstanceS, snd);  // class: GUESS (confidence: medium) (read, not recorded)
            *(unsigned*)&((BSGameSound*)dup)->soundID = *(unsigned*)&msg->soundId;
            cur = dup;
        }
        unsigned id = *(unsigned*)&((BSGameSound*)cur)->soundID;
        void* out;
        BSTScatterTable_Insert_d1b40((char*)SCATTER_BODY(&this->activeSounds), &id, &cur, &out);
        break;
    }

    case 0x1A:  // stop
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (Ready((char*)s)) {
            unsigned f = *(unsigned*)&s->flags;
            if ((f & 0x20) || (f & 0x40))
                sub_140cd5aa0((char*)s);
            ((Fn1u)((const BSXAudio2GameSound_vtbl*)(VT(s)))->SetSoundFinished)(s, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            *(unsigned*)&s->flags &= ~0x200u;
        } else {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        }
        break;

    case 0x1B: {
        char out[8];
        BSAudioManager_StopAllSounds((char*)&this->activeSounds, out);
        break;
    }

    case 0x1C:
        if (*(char**)&msg->payload)
            ((Fn1)((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->ReleaseGameSound)(tPlatformInstanceS, *(char**)&msg->payload);  // class: GUESS (confidence: medium) (read, not recorded)
        goto set_callback;

    case 0x1D:
        BSAudioManager_HandleRegisterMovingSound((char*)this, msg);
        break;
    case 0x1E:
        BSAudioManager_HandleUnRegisterMovingSound(this, *(unsigned*)&msg->soundId);
        break;
    case 0x1F:
        this->StopSoundsForReference(msg);
        break;

    case 0x20:
        if (*(char**)&msg->payload) {
            Struct_140ccdc90_ref* ref = (Struct_140ccdc90_ref*)*(char**)&msg->sharedPayload;
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->refCount);
            void* pair[2] = {*(char**)&msg->payload, (char**)&ref};
            sub_140cd1570((char*)SCATTER_BODY(&this->movingSounds), pair);
            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                ((Fn0)((const TESObjectREFR_vtbl*)(VT(ref)))->InitializeDataComponent)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;

    case 0x26:
        if (char* snd = *(char**)&msg->payload) {
            this->AddToCache((BSXAudio2GameSound*)snd);
            ((Fn1)((const BSXAudio2Audio_vtbl*)(VT(tPlatformInstanceS)))->ReleaseGameSound)(tPlatformInstanceS, snd);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;

    case 0x27: {  // pause the audio thread until resumed
        SoundMessageStack_Push(*(char**)&this->processedMessages, &((char*)msg));
        Struct_140ccdc90_thr* thr = (Struct_140ccdc90_thr*)*(char**)&this->ownerThread;
        ((Struct_140ccdc90_thr_v*)thr)->isPaused = 1;
        ReleaseSemaphore(*(HANDLE*)thr->pausedSemaphore, 1, 0);
        WaitForSingleObject(*(HANDLE*)thr->resumeSemaphore, INFINITE);
        ((Struct_140ccdc90_thr_v*)thr)->isPaused = 0;
        rc = 2;
        break;
    }

    case 0x28:
        if (char* l = *(char**)&((BSXAudio2Audio*)tPlatformInstanceS)->audioListener) {
            float v[3] = {msg->payloadX, msg->payloadY, msg->payloadZ};
            ((Fn1)VT(l)[SlotOf(BSAudioListener, SetPosition) / 8])(l, v);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;
    case 0x29:
        if (char* l = *(char**)&((BSXAudio2Audio*)tPlatformInstanceS)->audioListener) {
            float v[3] = {msg->payloadX, msg->payloadY, msg->payloadZ};
            ((Fn2)((const BSAudioListener_vtbl*)(VT(l)))->SetOrientation)(l, v, l + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;
    case 0x2A:
        if (char* l = *(char**)&((BSXAudio2Audio*)tPlatformInstanceS)->audioListener) {
            float v[3] = {msg->payloadX, msg->payloadY, msg->payloadZ};
            ((Fn2)((const BSAudioListener_vtbl*)(VT(l)))->SetOrientation)(l, l + 0x14, v);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;

    case 0x2B:
    set_callback:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            long long arg = (int)*(unsigned*)&msg->tickCount;
            *(char**)&s->destroyCallback = *(char**)&msg->payload;
            s->destroyCallbackContext = arg;
        }
        break;

    case 0x2C:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            long long arg = (int)*(unsigned*)&msg->tickCount;
            *(char**)&s->completionCallback = *(char**)&msg->payload;
            *(long long*)&s->completionCallbackContext = arg;
        }
        break;

    case 0x2D:
        if (!(e = Find((char*)this, *(unsigned*)&msg->soundId)))
            break;
        s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
        if (Ready((char*)s))
            ((Fn1u)((const BSXAudio2GameSound_vtbl*)(VT(s)))->Seek)(s, *(unsigned*)&msg->tickCount);  // class: GUESS (confidence: medium) (read, not recorded)
        else {
            rc = 1;
            AppendNodeToList_d4e30((char**)&s->soundMessageList, (char*)msg);
        }
        break;

    case 0x2E:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId))) {
            s = (BSXAudio2GameSound*)((Struct_140ccdc90_ents*)e)->sound;
            if (*(unsigned*)&msg->tickCount)
                *(unsigned*)&s->soundType |= 0x400;
            else
                *(unsigned*)&s->soundType &= ~0x400u;
            ((Fn0)((const BSXAudio2GameSound_vtbl*)(VT(s)))->UpdateEmitterPosition)(s);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        break;

    case 0x2F:
        if ((e = Find((char*)this, *(unsigned*)&msg->soundId)))
            *(unsigned*)&((Struct_140ccdc90_e*)(((Struct_BSAudioManager_p6_entry*)e)->sound))->unkA8 = *(unsigned*)&msg->tickCount;
        break;

    case 0x30: {  // reload every sound of a category via the +0x178 callback
        unsigned cat = *(unsigned*)&msg->soundId;
        alignas(16) char desc[0x50];
        BSResource_ID_ctor(desc, *InputEvent_QUserEvent_7eed0());
        *(unsigned long long*)((Struct_140ccdc90_desc*)desc)->unk0C = 0;
        *(unsigned*)&((Struct_140ccdc90_desc*)desc)->unk0C[8] = 0;
        ((Struct_140ccdc90_desc*)desc)->unk18 = 0;
        ((Struct_140ccdc90_desc*)desc)->unk20 = 0;
        ((Struct_140ccdc90_desc*)desc)->unk28 = 0;
        *(unsigned*)&((Struct_140ccdc90_desc*)desc)->unk30 = 0x80000000u;
        BSTArrayBase_ctor((char*)&((Struct_140ccdc90_desc*)desc)->unk40[0]);
        unsigned char (*lookup)(unsigned, void**) = *(unsigned char (**)(unsigned, void**))(&this->audioCallbacks);
        void* src = 0;
        if (lookup && lookup(cat, &src)) {
            bool reload = ((BoolFnP)((const BSISoundOutputModel_vtbl*)(VT(src)))->DoGetUsesHRTF)(src, desc) != 0;  // class: GUESS (confidence: low) (read, not recorded)
            char* limit;
            char* it = First((char*)this, &limit);
            char* end = End((char*)this);
            if (it != end) {
                do {
                    char* o = ((Struct_140ccdc90_ents*)it)->sound;
                    if (o && *(unsigned*)&((BSGameSound*)o)->sourceID == cat) {
                        if (reload) {
                            ApplyResolutionToGameSound(o, desc);
                            unsigned short lvl = *(unsigned short*)&((BSGameSound*)o)->systemAttenuation;
                            if (char* model = *(char**)&((BSGameSound*)o)->category)
                                lvl += (unsigned short)((Fn0)((const BSISoundOutputModel_vtbl*)(VT(model)))->DoGetSupportedInputChannels)(model);  // class: GUESS (confidence: low) (read, not recorded)
                            ((Fn0)((const BSGameSound_vtbl*)(VT(o)))->DoApplyFrequency)(o);  // class: GUESS (confidence: medium) (read, not recorded)
                            *(unsigned short*)&((BSGameSound*)o)->systemAttenuation = lvl;
                            Refresh((BSGameSound*)o);
                        } else {
                            *(unsigned*)&((BSGameSound*)o)->soundType |= 0x10;
                            sub_140cd5aa0(o);
                        }
                    }
                    it = Next(it, limit);
                } while (it != end);
                rc = 0;
            }
        }
        sub_140cd2840(desc);
    }
        // fall through: then set the sound's output (type 0x31)
    case 0x31: {
        unsigned id = *(unsigned*)&msg->soundId;
        if (HashTable_Find_d31a0(&this->activeSounds, &id, &cur)) {
            char* out = *(char**)&msg->payload;
            if (*(char**)&((BSGameSound*)cur)->category != out) {
                if (*(unsigned*)&((BSGameSound*)cur)->flags & 0x20) {
                    unsigned arg = *(unsigned*)&msg->tickCount;
                    int sid = *(unsigned*)&((BSGameSound*)cur)->soundID;
                    unsigned short lvl = ((Fn0)((const BSISoundOutputModel_vtbl*)(VT(out)))->DoGetSupportedInputChannels)(out);  // class: GUESS (confidence: low) (read, not recorded)
                    BSAudioManager_FadeTo((char*)this, sid, lvl, arg, 0);
                }
                *(char**)&((BSGameSound*)cur)->category = out;
            }
        }
        break;
    }

    case 0x32: {
        unsigned id = *(unsigned*)&msg->soundId;
        if (HashTable_Find_d31a0(&this->activeSounds, &id, &cur))
            BSGameSound_SetOutputModel(cur, *(char**)&msg->payload);
        break;
    }

    case 0x33: {  // forward a per-sound message (types 4..0x10) to every sound
        unsigned t = *(unsigned*)&msg->soundId;
        if (t - 4 <= 0xC) {
            U32((char*)msg, 0) = t;
            char* arg = *(char**)&msg->payload;
            *(char**)&msg->payload = 0;
            char* limit;
            char* it = First((char*)this, &limit);
            char* end = End((char*)this);
            while (it != end) {
                if (tManagerInstanceS && arg && msg && BSGameSound_IsInCategory(((Struct_140ccdc90_ents*)it)->sound, arg)) {
                    Struct_140ccdc90* m = (Struct_140ccdc90*)BSAudioManager_AllocMessage(tManagerInstanceS, (char*)msg);
                    *(unsigned*)&m->soundId = U32(it, 0);
                    if (((BSAudioManager*)tManagerInstanceS)->ProcessMessage(m) != 1)
                        BSAudioManager_FreeMessage(tManagerInstanceS, m);
                }
                it = Next(it, limit);
            }
        }
        break;
    }

    default:
        break;
    }

    core1_tlsAllocTag = oldTag;
    return rc;
}

// sub_140ccfe00  name: BSAudioManager::AllocMessage  // src: GUESS (confidence: medium) (takes a node from the freeMessages pool, copies an optional 0x2c-byte source payload, returns the no)
// sub_140ccfe00 -- under allocation tag 0x2b and the global recursive lock DAT_143273958: allocate a node from
// the pool (sub_140cd5130(this->+0x18)) and, if a source is given, copy its 0x2c-byte payload (the member at +0x18
// via sub_140cd4510). The lock is released inline.
unsigned* BSAudioManager::AllocMessage(unsigned* src /* src: GUESS (medium) */) {
    SKD_FN(140ccfe00);
    TagScope allocTag(0x2b);  // src: GUESS (low) -- allocation tag 0x2b
    GL recursiveGuard;  // src: GUESS (low) -- releases the global recursive lock on scope exit
    // pool node comes from the freeMessages slot (+0x18)
    unsigned* node = SoundMessageStack_Pop(this->freeMessages);  // src: GUESS (medium)
    if (src) {
        node[0] = src[0];
        node[1] = src[1];
        node[2] = src[2];
        ((Struct_140ccdc90*)node)->payload = ((Struct_140ccdc90*)src)->payload;  // src: GUESS (confidence: low) (read off the code: src -> Struct_140ccdc90)
        BSSoundMessage_SetSPData(node, src + 6);  // src: GUESS (low)
        node[8] = src[8];
        node[9] = src[9];
        node[10] = src[10];
    }
    return node;  // src: GUESS (low)
}

// sub_140cca650  name: BSAudioManager::InitSDM  // src: LE_MAP (?InitSDM@BSAudioManager@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cca650: TLS-tagged lazy init; stores two globals and returns the vtable-dispatched result.
// static
void* BSAudioManager::InitSDM() {
    SKD_FN(140cca650);
    TagScope_140cca650 tag(0x2b);
    BSXAudio2Audio_AutoRegisterCreator_Init_Thunk();
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSAudioManager* mmBlock = (BSAudioManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x190, 0, false);  // src: GUESS (medium)
    BSAudioManager* wrapped;  // src: GUESS (low)
    if (mmBlock)
        wrapped = mmBlock->Construct();
    else
        wrapped = 0;
    (*(void**)&tManagerInstanceS) = wrapped;
    Opaque_140cca650_lookupKey* lookupKey = (Opaque_140cca650_lookupKey*)GetGlobal_d62a0();  // src: GUESS (low)
    Opaque_140cca650_registry* registry = (Opaque_140cca650_registry*)BSAudioManager_GetSingleton_d3540();  // src: GUESS (low)
    void* found = BSTHashMap_Lookup_d3230(registry, lookupKey);  // src: GUESS (low)
    void* ownedRef = 0;  // src: GUESS (low)
    if (found) {
        found = ((BSTDerivedCreator*)found)->CreateImpl();
        ownedRef = found;
    }
    (*(void**)&tPlatformInstanceS) = ownedRef;
    return found;  // src: GUESS (low)
}

// sub_1405232d0  name: BSAudioManager::ShutdownGlobalEntries  // src: GUESS (confidence: medium) (iterates global entry array, unregisters audio ids via GetSingleton calls, frees each object, then r)
// sub_1405232d0: Releases global entries and resets state under TLS tag 0x2C.
// static
void BSAudioManager::ShutdownGlobalEntries() {
    SKD_FN(1405232d0);
    {
        // Swap the TLS alloc tag to 0x2C for the duration of the teardown; restored on scope exit.
        TagScopePtr tag(0x2C);

        BSSoundHandle_NonForwardingRelease(&hAWSound2D);
        BSSoundHandle_NonForwardingRelease(&hAWSound);
        BSSoundHandle_NonForwardingRelease(&hUnderwaterSound);

        unsigned remaining;  // src: GUESS (medium)
        if (g_BGSWaterAudio_pScatterEntry_2) {
            remaining = g_BGSWaterAudio_int;
            if (remaining) {
                uint64_t* entry = (uint64_t*)(g_BGSWaterAudio_pScatterEntry_2 + 0x10);  // src: GUESS (low)
                do {
                    --remaining;
                    if (*entry) {
                        Struct_1405232d0_obj* obj = (Struct_1405232d0_obj*)RECORD_OF(HashTableSlot, next, entry)->value;  // src: GUESS (medium)
                        if (obj) {
                            unsigned itemCount = obj->itemCount;  // src: GUESS (medium)
                            unsigned* cursor = nullptr;  // src: GUESS (low)
                            unsigned* end;  // src: GUESS (low)
                            if (itemCount) {
                                cursor = (unsigned int*)obj->soundIDs;
                                end = cursor + itemCount;
                            } else {
                                end = nullptr;
                            }
                            // Unregister each audio id from both manager entry points.
                            for (; cursor != end; ++cursor) {
                                unsigned value = *cursor;  // src: GUESS (low)
                                BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
                                audioManager->StopSound(value);
                                BSAudioManager* audioManager2 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
                                BSAudioManager_ReleaseSound(audioManager2, value);
                            }
                            if (obj->soundIDs) {
                                BSTArrayHeapAllocator_Deallocate(obj);
                                obj->itemCount = 0;
                            }
                            BSTArrayBase_dtor_e0ca0(&obj->itemCount);
                            BSTArrayHeapAllocator_dtor(obj);
                            operator_delete_sized(obj, 0x18);
                        }
                        *entry = 0;
                    }
                    entry += 3;
                } while (remaining);
                remaining = g_BGSWaterAudio_int;
            }
        } else {
            remaining = 0;
            g_BGSWaterAudio_int = 0;
        }
        g_BSAudioManager_ShutdownGlobalEntries_count = remaining;
        g_BSAudioManager_ShutdownGlobalEntries_int = remaining;
    }
    BGSWaterAudio_pInstance = nullptr;
}

// sub_140ccb5f0  name: BSAudioManager::SetObjectOutputOverride  // src: GUESS (confidence: high) (inserts object and output model into objectOutputOverrides at C0; counterpart of RemoveObjectOutputOverride)
// Recursive lock wrapper: acquire lock, run sub_140cd2040 under EH scope, release if owner.
unsigned int BSAudioManager::SetObjectOutputOverride(BSFadeNode* inA /* src: GUESS (low) */, s64 inB /* src: GUESS (low) */) {
    SKD_FN(140ccb5f0);
    Struct_140ccb5f0_self* self /* src: GUESS (medium) */ = (Struct_140ccb5f0_self*)this;
    BSFadeNode* argA = inA;  // src: GUESS (low) copy passed by address to sub_140cd2040
    s64 argB = inB;  // src: GUESS (low) copy passed by address to sub_140cd2040
    char outFlag;  // src: GUESS (low) out-param of sub_140cd2040
    unsigned int threadId;  // src: GUESS (medium) current thread id
    {
        Scope g;
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&g_BSAudioManager_ProcessWithRecursiveLock_lock, 0);
        BSTScatterTable_Insert_d2040(&self->outputOverrides, &argA, &argB, &outFlag);
    }
    _mm_lfence();
    threadId = ((unsigned long (*)())GetCurrentThreadId)();
    if (g_BSAudioManager_ProcessWithRecursiveLock_lock == (long)threadId) {
        if (g_BSAudioManager_ProcessWithRecursiveLock_int == 1) {
            g_BSAudioManager_ProcessWithRecursiveLock_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_BSAudioManager_ProcessWithRecursiveLock_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_BSAudioManager_ProcessWithRecursiveLock_int);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_140ccb900  name: BSAudioManager::QueueKind6Message  // src: GUESS (confidence: low) (single ComposeMessage call with kind 6)
void BSAudioManager::QueueKind6Message(int messageArg /* src: GUESS (low) */) {
    SKD_FN(140ccb900);
    NiAVObject* composedMessage = 0;  // src: GUESS (medium) (ComposeMessage out-param)
    try {
        this->ComposeMessage(6, messageArg, 0, 0, &composedMessage, (int*)NiPoint3_ZERO);
    } catch (...) { throw; }
}

// sub_140ccc2e0  name: BSAudioManager::SetStaticAttenuation  // src: GUESS (confidence: low) (thin wrapper forwarding fixed kind 0x16 to ComposeMessage with value and id)
// Forwards to sub_140ccd1a0 with kind 0x16, a null p5, and a zeroed local slot for p6.
void BSAudioManager::SetStaticAttenuation_140ccc2e0(int value /* src: GUESS (low) */, unsigned short id /* src: GUESS (low) */) {
    SKD_FN(140ccc2e0);
    NiAVObject* p6Slot = 0;  // src: GUESS (medium)
    this->ComposeMessage(0x16, value, id, 0, &p6Slot, (int*)NiPoint3_ZERO);
}

// sub_140ccca50  name: BSAudioManager::SendMessage  // src: GUESS (confidence: low) (thin wrapper forwarding to ComposeMessage with fixed kind 0x30 and zeroed out-slot)
// sub_140ccca50: forwards (self, a) to sub_140ccd1a0 with kind 0x30, a zeroed out-slot and the unk_14331C458 descriptor.
void BSAudioManager::SendMessage_140ccca50(int messageArg /* src: GUESS (low) */) {
    SKD_FN(140ccca50);
    NiAVObject* outSlot = 0;  // src: GUESS (medium) zeroed out-slot passed by address
    try {
        // ComposeMessage takes a raw char*; the cast is a no-op pointer conversion.
        this->ComposeMessage(0x30, messageArg, 0, 0, &outSlot, (int*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

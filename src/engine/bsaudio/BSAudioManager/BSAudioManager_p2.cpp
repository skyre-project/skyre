// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "bs_spin_lock.h"
#include "types/NiRefObject.h"
#include "types/Struct_140cca900.h"
#include "types/BSAudioManagerThread.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2Audio.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSAudioManager.h"
#include "types/BSGameSound.h"
#include "types/BSXAudio2GameSound.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd0230_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cd0230_entry {
    void* unk00;  // 00
};
}

namespace {
// Struct_140cca900_FillFreeMessages_freeMessages: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cca900_FillFreeMessages_freeMessages {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
static_assert(sizeof(Struct_140cca900_FillFreeMessages_freeMessages) == 0x5, "Struct_140cca900_FillFreeMessages_freeMessages layout");
}

namespace {
// Struct_140cd0230_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd0230_slots {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140cd0230_slots) == 0x18, "Struct_140cd0230_slots layout");
}

namespace {
// Struct_140cd14b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd14b0_this {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140cd14b0_this) == 0x10, "Struct_140cd14b0_this layout");
}

namespace {
// Struct_140cd14b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd14b0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140cd14b0_entry) == 0x18, "Struct_140cd14b0_entry layout");
}

namespace {
// Struct_140cd14b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd14b0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd14b0_vtbl) == 0x20, "Struct_140cd14b0_vtbl layout");
}

namespace {
// Struct_140cd0230_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd0230_refCount {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140cd0230_refCount) == 0xC, "Struct_140cd0230_refCount layout");
}

namespace {
// Struct_140cd03e0_itemRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd03e0_itemRef {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
    unsigned char _pad_50[0x2C];
    unsigned int unk7C;  // 7C
};
static_assert(sizeof(Struct_140cd03e0_itemRef) == 0x80, "Struct_140cd03e0_itemRef layout");
}

namespace {
// Struct_140cd03e0_oldItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd03e0_oldItem {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x28];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x2C];
    unsigned int unkAC;  // AC
};
static_assert(sizeof(Struct_140cd03e0_oldItem) == 0xB0, "Struct_140cd03e0_oldItem layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_143273938;
extern "C" int DAT_143273924;
extern "C" volatile unsigned DAT_143273958;
extern "C" volatile int DAT_14327395c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char vtbl_141a20480[];
extern "C" char DAT_141a20498[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long* GetGlobal_d62a0();  // 140cd62a0
extern "C" void* BSAudioManager_GetSingleton_d3540();  // 140cd3540
extern "C" char* BSTHashMap_Lookup_d3230(void* tbl, void* key);  // 140cd3230
extern "C" void SoundMessageStack_Push(void* container, void** item);  // 140cd50a0
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void BSThread_Initialize(void* thr, unsigned stack, const char* name);  // 140ce40a0
extern "C" void EmptyFunction_e4240(void* thr, unsigned v);  // 140ce4240
extern "C" void EmptyFunction_e4280(void* thr, const char* name);  // 140ce4280
extern "C" void BSThread_SetPriority(void* thr, unsigned v);  // 140ce4260
extern "C" void SetThreadName_aed40(unsigned id, const char* name);  // 140eaed40
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void AppendNodeToList_d4e30(void* queue, void* msg);  // 140cd4e30
extern "C" void BSAudioManager_SetCacheEnabled(BSAudioManager* self, unsigned flag);  // 140cccfc0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct LockGuard {
    volatile unsigned* lk;
    LockGuard(volatile unsigned* l) : lk(l) { BSRecursiveLock_Lock((unsigned*)l, 0); }
    ~LockGuard() {
        _mm_lfence();
        if (*lk == GetCurrentThreadId()) {
            if (g_BSAudioManager_int_4 == 1) {
                *lk = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&g_BSAudioManager_int_4, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&g_BSAudioManager_int_4);
            }
        }
    }
};

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

typedef void* (*VFn0)(void*);
typedef void (*VFn1)(void*, void*);
__forceinline void** VT(void* o) { return *(void***)o; }
}
extern "C" void EmptyFunction_d34f0();  // 140cd34f0
extern "C" void EmptyFunction_d3500();  // 140cd3500
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char BSSimpleList_PushFront(void*** list /* src: GUESS (medium) */, void** item /* src: GUESS (medium) */);  // 140cd2d40
extern "C" void* BSResource_ID_ctor(long long* self /* src: GUESS (medium) */, const void* arg /* src: GUESS (medium) */);  // 140ed3e80
extern "C" char str_141b58020[];
extern "C" volatile unsigned DAT_143273960;
extern "C" volatile long DAT_143273964;
namespace {
struct SpinLock {
    volatile unsigned threadId;
    volatile long count;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)&l->threadId, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock->threadId == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->count, 0, 1);
            } else {
                _InterlockedDecrement(&lock->count);
            }
        }
    }
};

struct ListNode {
    ListNode* next;
    ListNode* prev;
    Struct_140cd03e0_oldItem* item;
};
}
extern "C" void sub_140cd5aa0(void*** a);

namespace {

// Something that can play sounds (BSAudio), and what makes and destroys those of one kind, found by the kind's name.
struct AudioDevice {
    virtual void unk00();
    virtual void Start(void* window);
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void* GetKind();  // 28
};
struct AudioDeviceMaker {
    virtual void unk00();
    virtual AudioDevice* Make();
    virtual void Destroy(AudioDevice* device);
};
__forceinline AudioDevice*& CurrentDevice() { return *(AudioDevice**)&tPlatformInstanceS; }
__forceinline AudioDevice* MakeDevice(void* kind) {
    AudioDeviceMaker* const maker = (AudioDeviceMaker*)BSTHashMap_Lookup_d3230(BSAudioManager_GetSingleton_d3540(), kind);
    return maker ? maker->Make() : nullptr;
}
__forceinline void DestroyDevice(AudioDevice* device) {
    void* const kind = device->GetKind();
    AudioDeviceMaker* const maker = (AudioDeviceMaker*)BSTHashMap_Lookup_d3230(BSAudioManager_GetSingleton_d3540(), kind);
    if (maker) maker->Destroy(device);
}
// The old one stays if the new one can't be made.
__forceinline void ChangeDevice(void* kind) {
    AudioDevice* const old = CurrentDevice();
    CurrentDevice() = nullptr;
    CurrentDevice() = MakeDevice(kind);
    if (CurrentDevice())
        DestroyDevice(old);
    else
        CurrentDevice() = old;
}

struct SoundMessage {
    long long command;                  // 00
    unsigned sound;                     // 08
    unsigned _pad_C;
    void* unk10;                        // 10  what comes with the command
    void* unk18;                        // 18
    float position[3];                  // 20
    unsigned _pad_2C;
    SoundMessage* next;                 // 30
    SoundMessage* previous;             // 38
};
static_assert(sizeof(SoundMessage) == 0x40, "sound message layout");
const int kReportStarted = 1;  // src: GUESS (medium)

__forceinline void FillFreeMessages(BSAudioManager* manager) {
    const int kMessageCount = 256;
    for (int i = 0; i < kMessageCount; ++i) {
        SoundMessage* message = (SoundMessage*)MMAlloc(sizeof(SoundMessage));
        if (message) {
            message->command = 0;
            message->sound = 0;
            message->unk10 = message->unk18 = nullptr;
            message->next = message->previous = nullptr;
            *(long long*)&message->position[0] = 0;
            message->position[2] = 0.0f;
        }
        SoundMessageStack_Push(manager->freeMessages, (void**)&message);
    }
    ((Struct_140cca900_FillFreeMessages_freeMessages*)manager->freeMessages)->unk04 = 1;  // they belong to the list; src: GUESS (low)
    ((Struct_140cca900_FillFreeMessages_freeMessages*)manager->processedMessages)->unk04 = 0;
}

__forceinline BSAudioManagerThread* MakeThread() {
    BSAudioManagerThread* const thread = (BSAudioManagerThread*)MMAlloc(sizeof(BSAudioManagerThread));
    if (!thread) return nullptr;
    thread->Construct();
    *(void**)thread = vtbl_141a20480;
    thread->semaphore1 = CreateSemaphoreA(nullptr, 0, 1, nullptr);
    thread->semaphore2 = CreateSemaphoreA(nullptr, 0, 1, nullptr);
    thread->exit = false;
    thread->suspended = true;
    thread->sleepTime = 1;
    return thread;
}
__forceinline void StartThread(BSAudioManager* manager) {
    BSAudioManagerThread* const& thread = manager->ownerThread;
    if (!thread) return;
    if (!thread->threadID) {
        const unsigned kStackSize = 0x8000;
        const unsigned kHighest = 2;  // THREAD_PRIORITY_HIGHEST
        BSThread_Initialize(thread, kStackSize, str_LibAudioUpdate);
        manager->ownerThreadID = thread->threadID;
        EmptyFunction_e4240(thread, manager->audioHWThread);  // did something on the consoles
        EmptyFunction_e4280(thread, str_LibAudioUpdate);
        BSThread_SetPriority(thread, kHighest);
        SetThreadName_aed40(thread->threadID, str_LibAudioUpdate);
    }
    if (thread->suspended) ReleaseSemaphore(thread->semaphore1, 1, nullptr);
}
// Waits until the thread has seen a message.
__forceinline void WaitForThread(BSAudioManager* manager) {
    HANDLE isDone = CreateSemaphoreA(nullptr, 0, 1, nullptr);
    {
        clib::BSSpinLock* const lock = (clib::BSSpinLock*)&MessageSpinLock;
        BSRecursiveLock_Lock((unsigned*)lock, 0);
        const spinlock::ScopedUnlock unlock = {lock};
        SoundMessage* const message = (SoundMessage*)manager->AllocMessage(0);
        message->command = kReportStarted;
        message->sound = 0;
        message->unk10 = &isDone;
        message->unk18 = nullptr;
        message->next = message->previous = nullptr;
        message->position[0] = NiPoint3_ZERO;  // NiPoint3::ZERO
        message->position[1] = g_HighProcessData_ctor_float;
        message->position[2] = g_HighProcessData_ctor_float_2;
        AppendNodeToList_d4e30(manager->messageQueues[(int)manager->frontQueue], message);
    }
    WaitForSingleObject(isDone, INFINITE);
    CloseHandle(isDone);
}

}  // namespace

// sub_140cca900  name: BSAudioManager::Initialize  // src: LE_MAP (?Initialize@BSAudioManager@@QAEXAAUBSAudioInit@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The game starts: gets the sound going, with a thread of its own. Without sound (switched off, or no device) there is no thread, but the rest is there.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned BSAudioManager::Initialize(char* wishes /* src: GUESS (high) */) {
    SKD_FN(140cca900);
    const TagScope tag(0x2B);
    clib::BSAudioInit& init = *(clib::BSAudioInit*)wishes;
    enum : unsigned { kStarted = 1 << 0,
                      kFailed = 1 << 2,
                      kNoSound = 1 << 5 };  // kFailed: the device doesn't work; src: GUESS (medium)
    this->audioCallbacks = init.audioCallbacks;
    this->maxCacheSize = init.initialCacheSize;
    this->maxAudioCacheSize = init.maxAudioCacheSize;
    this->maxSizeForCachedSound = init.maxSizeForCachedSound;
    if (init.disableAudio || *(const long long*)&init.audioAPI == *GetGlobal_d62a0())  // the kind of a device that does nothing
        this->flags |= kNoSound;
    else
        ChangeDevice(&init.audioAPI);

    g_BSAudioManager_int_3 = 0;
    FillFreeMessages(this);
    this->ownerThread = MakeThread();
    this->masterVolume = init.defaultMasterVolume;
    this->audioHWThread = init.audioHWThread;
    if (!(this->flags & kNoSound)) {
        clib::BSAudioInit& kept = this->initSettings;
        BSFixedString_assign_b11e0(&kept.audioAPI, &init.audioAPI);
        *(void**)kept.wnd = *(void**)init.wnd;
        kept.disableAudio = init.disableAudio;
        kept.enableAudioCache = init.enableAudioCache;
        kept.initialCacheSize = init.initialCacheSize;
        kept.maxAudioCacheSize = init.maxAudioCacheSize;
        kept.maxSizeForCachedSound = init.maxSizeForCachedSound;
        kept.audioHWThread = init.audioHWThread;
        kept.streamingThreshold = init.streamingThreshold;
        kept.defaultMasterVolume = init.defaultMasterVolume;
        kept.externalAudioIO = init.externalAudioIO;
        BSFixedString_assign_b11e0(&kept.missingAssetSoundFile, &init.missingAssetSoundFile);
        kept.audioCallbacks = init.audioCallbacks;
        StartThread(this);
        WaitForThread(this);
    }
    if (this->flags & kFailed) {
        DestroyDevice(CurrentDevice());
        CurrentDevice() = MakeDevice(GetGlobal_d62a0());
        CurrentDevice()->Start(init.wnd);
    }
    BSAudioManager_SetCacheEnabled(this, init.enableAudioCache);
    this->flags |= kStarted;
    return tag.old;
}

// sub_140cd0230  name: BSAudioManager::ReleaseAllSounds  // src: COMMONLIB (CommonLibSSE-po3)
__int64 BSAudioManager::ReleaseAllSounds() {
    SKD_FN(140cd0230);
    __int64 lastResult = 0;  // src: GUESS (medium) return value carried through the releases
    Struct_140cd0230_slots* slots = (Struct_140cd0230_slots*)this->activeSounds.entries;  // src: GUESS (medium) slot array base
    int remaining;  // src: GUESS (medium) slots left to visit in the current array
    if (slots) {
        remaining = this->activeSounds.capacity;
        if (remaining) {
            char* entry = (char*)&slots->unk10;  // src: GUESS (medium) first slot value; key is at entry - 8
            do {
                --remaining;
                if (*(void**)entry) {
                    void** vtbl = *(void***)(*(void**)&tPlatformInstanceS);  // src: GUESS (medium) release vtable of the global
                    lastResult = ((__int64 (*)(void*, void*))((const BSXAudio2Audio_vtbl*)vtbl)->ReleaseGameSound)(tPlatformInstanceS, ((Struct_140cd0230_entry*)entry)[-1].unk00);  // class: GUESS (confidence: medium) (read, not recorded)
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (remaining);
            remaining = this->activeSounds.capacity;
        }
    } else {
        this->activeSounds.capacity = 0;
        remaining = 0;
    }
    this->activeSounds.free = remaining;
    this->activeSounds.good = remaining;

    slots = (Struct_140cd0230_slots*)this->stateMap.entries;
    if (slots) {
        remaining = this->stateMap.capacity;
        if (remaining) {
            char* entry = (char*)&slots->unk10;  // src: GUESS (medium) first slot value; key is at entry - 8
            do {
                --remaining;
                if (*(void**)entry) {
                    operator_delete_sized(((Struct_140cd0230_entry*)entry)[-1].unk00, 0x28);
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (remaining);
            remaining = this->stateMap.capacity;
        }
    } else {
        this->stateMap.capacity = 0;
        remaining = 0;
    }
    this->stateMap.free = remaining;
    this->stateMap.good = remaining;

    slots = (Struct_140cd0230_slots*)this->movingSounds.entries;
    if (slots) {
        remaining = this->movingSounds.capacity;
        if (remaining) {
            do {
                --remaining;
                if (slots->unk10) {
                    ((void (*)(void*, void*))EmptyFunction_d34f0)(slots, &slots->unk08);
                    slots->unk10 = 0;
                    volatile Struct_140cd0230_refCount* refCount = (Struct_140cd0230_refCount*)*(volatile long**)&slots->unk08;  // src: GUESS (medium) ref-counted object
                    if (refCount) {
                        lastResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refCount->unk08, -1);
                        if ((int)lastResult == 1) {
                            void** vtbl = *(void***)refCount;  // src: GUESS (medium) release vtable of the object
                            ((void (*)(volatile long*))((const NiRefObject_vtbl*)vtbl)->DeleteThis)(&refCount->unk00);  // class: GUESS (confidence: high) (read, not recorded)
                        }
                    }
                }
                ++slots;
            } while (remaining);
            remaining = this->movingSounds.capacity;
        }
    } else {
        this->movingSounds.capacity = 0;
        remaining = 0;
    }
    this->movingSounds.free = remaining;
    this->movingSounds.good = remaining;

    slots = (Struct_140cd0230_slots*)this->objectOutputOverrides.entries;
    if (slots) {
        remaining = this->objectOutputOverrides.capacity;
        if (remaining) {
            do {
                --remaining;
                if (slots->unk10) {
                    ((void (*)(void*, void*))EmptyFunction_d3500)(slots, &slots->unk08);
                    slots->unk10 = 0;
                }
                ++slots;
            } while (remaining);
            remaining = this->objectOutputOverrides.capacity;
        }
        this->objectOutputOverrides.free = remaining;
        this->objectOutputOverrides.good = remaining;
    } else {
        *(long long*)&this->objectOutputOverrides.capacity = 0;
        this->objectOutputOverrides.good = 0;
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140cd03e0  name: BSAudioManager::AddToCache  // src: FO4_PDB (order: between 140cd00d0 and 140cd1030; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 640, here 602)
// sub_140cd03e0: caches a clone of a2 in the LRU list at a1+0xE8 and evicts old entries while total size (a1+0xF0) exceeds cap (a1+0x160).
void BSAudioManager::AddToCache(BSXAudio2GameSound* sound /* src: GUESS (medium) */) {
    SKD_FN(140cd03e0);
    if (((this->flags >> 3) & 1) == 0)
        return;
    if (!sound)
        return;
    if (sound->audioBytes > this->maxSizeForCachedSound)
        return;
    if (*(signed char*)&sound->soundType < 0)
        return;
    if (sound->priority > 0x80)
        return;

    SpinLockGuard guard((SpinLock*)&CacheSpinLock);  // src: GUESS (medium)

    unsigned long long key = ((unsigned long long)*(unsigned*)&sound->resourceID.dirCRC << 32) | sound->resourceID.fileCRC;  // src: GUESS (medium)
    if (!this->IsInCache(key)) {
        long long ctx[3];  // src: GUESS (medium)
        BSResource_ID_ctor(ctx, str_141b58020);

        BSXAudio2Audio* mgr = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (medium)
        BSGameSound* item = mgr->GetGameSound(ctx);  // src: GUESS (medium)
        BSGameSound* newItem = item;  // src: GUESS (medium)

        item->soundType = sound->soundType;
        item->Copy(sound, 0);

        BSGameSound* itemRef = newItem;  // src: GUESS (medium)
        itemRef->soundID = _InterlockedIncrement(&(*(volatile long*)&g_BSAudioManager_int_3));
        item->soundType = sound->soundType | 0x40;

        BSSimpleList_PushFront((void***)&this->audioCache, (void**)&newItem);
        this->audioCacheSize += itemRef->audioBytes;

        if (this->audioCacheSize > this->maxCacheSize) {
            do {
                ListNode* head = (ListNode*)this->audioCache.unk00;  // src: GUESS (medium)
                if (!head || head->next == head)
                    break;
                ListNode* node = head->prev;  // src: GUESS (medium)
                Struct_140cd03e0_oldItem* oldItem = node->item;  // src: GUESS (medium)
                if ((char*)itemRef == (char*)oldItem)
                    break;
                BSGameSound* oldItemLocal = (BSGameSound*)oldItem;  // src: GUESS (medium)
                node->prev->next = node->next;
                node->next->prev = node->prev;
                node->prev = nullptr;
                node->next = nullptr;

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(node, false);  // MemoryManager::Deallocate

                if ((oldItem->unk50 & 0x200) != 0 || oldItem->unkAC != 0) {
                    BSSimpleList_PushFront((void***)&this->audioCache, (void**)&oldItemLocal);
                } else {
                    this->audioCacheSize -= oldItem->unk7C;
                    BSXAudio2Audio* m = (BSXAudio2Audio*)(*(void**)&tPlatformInstanceS);  // src: GUESS (low)
                    m->ReleaseGameSound((BSGameSound*)oldItem);
                }
            } while (this->audioCacheSize > this->maxCacheSize);
        }
    }
}

// sub_140cd14b0  name: BSAudioManager::StopAllSounds  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cd14b0: walk non-empty 0x18-byte entries of a1's table; for each object call sub_140cd5aa0, clear flag 0x200 at +0x5c, and invoke vslot 0x18(1).
long long BSAudioManager::StopAllSounds(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(140cd14b0);
    unsigned long long tableBase = this->activeSounds.pad00;  // src: GUESS (medium)
    Struct_140cd14b0_entry* entry = 0;  // src: GUESS (medium)
    u64 entryEnd = 0;  // src: GUESS (medium)
    u64 endEntry = 0;  // src: GUESS (medium)
    unsigned char foundNonEmpty = 0;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)
    if (tableBase) {
        unsigned int entryCount = ((Struct_140cd14b0_this*)this)->unk0C;  // src: GUESS (medium)
        entry = (Struct_140cd14b0_entry*)tableBase;
        entryEnd = tableBase + 0x18ULL * entryCount;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry->unk10)
                foundNonEmpty = 1;
            else
                ++entry;
        } while (!foundNonEmpty);
        ret = ((Struct_140cd14b0_this*)this)->unk0C;
        endEntry = tableBase + 0x18ULL * (unsigned long long)ret;
    }
    while ((unsigned long long)entry != endEntry) {
        void*** obj = (void***)entry->unk08;  // src: GUESS (medium)
        sub_140cd5aa0(obj);
        Struct_140cd14b0_vtbl* vtbl = (Struct_140cd14b0_vtbl*)*(void***)obj;  // src: GUESS (medium)
        *((unsigned int*)obj + 0x17) &= ~0x200u;  // clears flag 0x200 at +0x5c
        ret = ((long long (*)(void*, unsigned char))(*(const BSGameSound_vtbl**)obj)->SetSoundFinished)(obj, 1);
        do
            ++entry;
        while ((unsigned long long)entry < entryEnd && !entry->unk10);
    }
    return ret;  // src: GUESS (low)
}

// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
#include "types/IOManager.h"
#include "types/BSThread.h"
#include "types/BSAudioManagerThread.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include "types/bsaudio.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2GameSound.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ccae20_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ccae20_entry {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* heapBuffer;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}
struct QueuedFile;
struct QueuedReference;

namespace {
// Struct_140ccae20_DAT_143273970: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccae20_DAT_143273970 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccae20_DAT_143273970) == 0x40, "Struct_140ccae20_DAT_143273970 layout");
}

namespace {
// Struct_140ccb0e0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccb0e0_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140ccb0e0_out) == 0x5, "Struct_140ccb0e0_out layout");
}
struct IOManager;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143273920;
extern "C" void* DAT_143273970;
extern "C" int DAT_143273980;
extern "C" char DAT_14331c458[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void sub_140cd4ea0(void* p);
extern "C" long long SoundMessageStack_DrainPendingNodes(void* p);  // 140cd5210
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* slot /* src: GUESS (medium) */) : p(slot), old(*slot) { *slot = 0x2b; }
    ~TagScope() { *p = old; }
};
}
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* task, int prio, QueuedReference*) throw(...);  // 140fc7900
extern "C" IOManager* DAT_14331f570;
extern "C" char vtbl_141a20348[];
extern "C" char vtbl_141a20418[];
namespace {
struct TagScope_140cd0c40 {
    unsigned old;
    TagScope_140cd0c40(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140cd0c40() { core1_tlsAllocTag = old; }
};
struct Task {
    const void* vptr;
    char pad[0x30];
    char* rec;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Task(char* r) {
        QueuedFile_ctor((QueuedFile*)this, ((BSXAudio2GameSound*)r)->priority > 0x80 ? 4 : 0, 0);
        vptr = vtbl_141a20348;
        rec = r;
        _InterlockedIncrement(&(*(volatile long*)&AudioLoadTask_uiTaskCount));
        vptr = vtbl_141a20418;
    }
};
}

// sub_140ccae20  name: BSAudioManager::Shutdown  // src: FO4_PDB (BSAudioManager::Shutdown, name bridge: our GUESS name, sim 0.69, call graph consistent)
// sub_140ccae20: TLS-tagged shutdown of a worker/thread-pool object (a1); drains global array, releases handles.
long long BSAudioManager::Shutdown() {
    SKD_FN(140ccae20);
    TagScope tag((int*)((char*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    this->flags &= 0xfffffffeu;

    while (AudioLoadTask_uiTaskCount)
        Sleep(1);

    if (PendingIOA) {
        if (g_BSAudioManager_Shutdown_cae20_BSTArrayBase) {
            char* entry = (char*)((Struct_140ccae20_DAT_143273970*)PendingIOA)->unk38;  // src: GUESS (medium)
            u64 remaining = (unsigned int)g_BSAudioManager_Shutdown_cae20_BSTArrayBase;  // src: GUESS (medium)
            do {
                char* handle = entry - 0x20;  // src: GUESS (low)
                if (((Struct_140ccae20_entry*)entry)[-1].capacity >= 0)
                    handle = ((Struct_140ccae20_entry*)entry)[-1].heapBuffer;
                if (handle) {
                    BSTSmallArrayHeapAllocatorCore_Deallocate(entry - 0x28);
                    *(int*)entry = 0;
                }
                BSTArrayBase_dtor_e0ca0();
                entry += 0x40;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&PendingIOA);
        g_BSAudioManager_Shutdown_cae20_BSTArrayBase = 0;
    }

    BSAudioManagerThread* ownerThread = this->ownerThread;
    u64 count = 2;  // src: GUESS (medium)
    if (ownerThread) {
        if (ownerThread->suspended)
            ReleaseSemaphore(ownerThread->semaphore1, 1, nullptr);
        NiAVObject* outPtr = nullptr;  // src: GUESS (low)
        this->ComposeMessage(2, 0, 0, nullptr, &outPtr, (int*)NiPoint3_ZERO);
        WaitForSingleObject(this->ownerThread->semaphore2, 0xFFFFFFFF);
        this->ownerThread->Shutdown();
    }

    BSAudioManagerThread* threadToDelete = this->ownerThread;  // src: GUESS (medium)
    if (threadToDelete) {
        threadToDelete->__vecDelDtor(1);
        this->ownerThread = nullptr;
    }

    SoundMessageList** queue = this->messageQueues;  // src: GUESS (medium)
    do {
        sub_140cd4ea0(*queue++);
        --count;
    } while (count);

    SoundMessageStack_DrainPendingNodes(this->freeMessages);
    long long processedResult = SoundMessageStack_DrainPendingNodes(this->processedMessages);  // src: GUESS (medium)
    return processedResult;  // src: GUESS (low)
}

// sub_140ccafe0  name: BSAudioManager::SuspendAudioThread  // src: FO4_PDB (order: between 140ccae20 and 140ccb170; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 97, here 122)
// sub_140ccafe0: if this->+0xf8 is non-null and not flagged (+0x61), issue sub_140ccd1a0(0x27) and wait on its +0x58 handle; else return the pointer.
int BSAudioManager::SuspendAudioThread() {
    SKD_FN(140ccafe0);
    try {
        BSAudioManagerThread* ownerThread = this->ownerThread;
        if (ownerThread && !ownerThread->suspended) {
            NiAVObject* composedMessage = 0;  // src: GUESS (medium) out-param of ComposeMessage
            this->ComposeMessage(0x27, 0, 0, 0, &composedMessage, (int*)NiPoint3_ZERO);
            return WaitForSingleObject(this->ownerThread->semaphore2, 0xFFFFFFFF);
        }
        return (int)(intptr_t)ownerThread;
    } catch (...) {
        throw;
    }
}

// sub_140ccb0e0  name: BSAudioManager::GetSoundHandleByNumericID  // src: LE_MAP (?GetSoundHandleByNumericID@BSAudioManager@@QAEXAAVBSSoundHandle@@II@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 7.6)
// sub_140ccb0e0 -- via the callback at this->+0x178 (arg a, &rec): on success forward to sub_140ccb320(this, out, rec, b);
// else out = {-1, 0, 0}.
void BSAudioManager::GetSoundHandleByNumericID(unsigned* out /* src: GUESS (medium) */, unsigned soundId /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */) {
    SKD_FN(140ccb0e0);
    long long record = 0;  // src: GUESS (medium)
    typedef char (*CB)(unsigned, long long*);
    CB cb = (CB)this->audioCallbacks.numericIDCallback;
    if (cb && cb(soundId, &record)) {
        this->GetSoundHandle((int*)out, (void*)record, extra);
        return;
    }
    out[0] = 0xffffffff;
    ((Struct_140ccb0e0_out*)out)->unk04 = 0;
    out[2] = 0;
}

namespace {
// the I/O manager's queue, as far as this function calls it
struct TaskQueueView {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void AddTask(void* task);
};
}

// sub_140cd0c40  name: BSAudioManager::Precache  // src: LE_MAP (?Precache@BSAudioManager@@IAE_NPAVBSGameSound@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cd0c40 - under alloc-tag scope 0x2c, queue an audio load task for a sound record that passes the
// size/flag checks (marks it as loading, allocates a 0x40-byte AudioLoadToCacheTask and submits it); returns whether queued.
// body: MUDCRAB (unmapped/support/AudioManager_cd0c40.cpp)
unsigned char BSAudioManager::Precache(BSXAudio2GameSound* sound /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140cd0c40);
    TagScope_140cd0c40 tag(0x2c);  // src: GUESS (low) -- alloc-tag scope guard
    bool queued = false;  // src: GUESS (medium)
    if (pIOManager && sound) {
        const unsigned int size = sound->audioBytes;  // src: GUESS (medium)
        if (size <= this->maxSizeForCachedSound && !(sound->soundType & 0x80) && sound->priority <= 0x80 &&
            !this->IsInCache((unsigned long long)sound->resourceID.fileCRC | ((unsigned long long)*(unsigned*)sound->resourceID.dirCRC << 32))) {
            sound->soundType |= 0x40;  // mark as queued for cache load
            Task* task = new Task((char*)sound);  // src: GUESS (medium)
            sound->flags |= 0x1000;  // mark sound as loading
            ((TaskQueueView*)pIOManager)->AddTask(task);
            queued = true;
        }
    }
    return queued;  // src: GUESS (low)
}

// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include <intrin.h>
#include "types/BSAudioListener.h"
#include "types/BSAudio.h"
#include "types/BSAudioSoundNode.h"
#include "types/BSAudioManager.h"
#include <stddef.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names
#include "types/BSXAudio2Audio.h"
#include "types/Struct_140ccbe60_unk10_el.h"

namespace {
// Struct_140ccb9a0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ccb9a0_self_h {
    unsigned char _pad_0[0x8];
    unsigned char messageQueues[0x8];  // 08  src: GUESS (low) (field of BSAudioManager)
};
}
struct BSAudioManager;
namespace {
// Struct_140ccb9a0_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccb9a0_event {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    float timeValue;                        // 20  src: GUESS (low)
    unsigned char unk24[0xC];           // 24  src: SHAPE (embedded object: address only)
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140ccb9a0_event) == 0x40, "Struct_140ccb9a0_event layout");
}
namespace {
// Struct_140ccb9a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccb9a0_self {
    int frontQueue;  // 00  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_4[0x168];
    unsigned char flags;  // 16C  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_16D[0x3];
};
static_assert(sizeof(Struct_140ccb9a0_self) == 0x170, "Struct_140ccb9a0_self layout");
}
extern "C" unsigned DAT_143273958[2];
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);
extern "C" unsigned int* BSAudioManager_AllocMessage(BSAudioManager*, void*);
extern "C" void AppendNodeToList_d4e30(void*, void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct GLock {
    GLock() { BSRecursiveLock_Lock(MessageSpinLock, 0); }
    ~GLock() {
        _mm_lfence();
        if (MessageSpinLock[0] == GetCurrentThreadId()) {
            if (MessageSpinLock[1] == 1) {
                MessageSpinLock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&MessageSpinLock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&MessageSpinLock[1]);
            }
        }
    }
};
}
namespace {
// Struct_140ccf5a0_selfRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccf5a0_selfRaw {
    unsigned char _pad_0[0x30];
    unsigned char soundTable[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ccf5a0_selfRaw) == 0x38, "Struct_140ccf5a0_selfRaw layout");
}
namespace {
// Struct_140ccf5a0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ccf5a0_it {
    unsigned char _pad_0[0x8];
    void* sound;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf5a0_it) == 0x18, "Struct_140ccf5a0_it layout");
}
namespace {
// Struct_140ccf5a0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccf5a0_n {
    unsigned long long key;           // 00  src: GUESS (medium)
    char* soundNode;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf5a0_n) == 0x18, "Struct_140ccf5a0_n layout");
}
namespace {
// Struct_140ccf5a0_nx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccf5a0_nx {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long soundNode;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccf5a0_nx) == 0x18, "Struct_140ccf5a0_nx layout");
}
namespace {
// Struct_140ccf5a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccf5a0_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ccf5a0_prev) == 0x18, "Struct_140ccf5a0_prev layout");
}
extern "C" char* BSTArrayBase_ctor(void* p);
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" long long sub_140cd1850(void* table, void* scratch);
extern "C" int BSAudioManager_DeleteSound(void* scratch, unsigned int key);
extern "C" int BSAudioManager_SoundUpdator_call(void* arr, char* entry, void* val);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143273950[];
extern "C" void** DAT_143273928;
extern "C" void** DAT_143273938;
namespace {
struct KeyArr {
    void* alloc;
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    KeyArr() : alloc(0), data(0), cap(0) { BSTArrayBase_ctor(&size); }
    ~KeyArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct ReadLock {
    void* l;
    explicit ReadLock(void* x) : l(x) { BSReadWriteLock_LockForRead(x); }
    ~ReadLock() { BSReadWriteLock_UnlockForRead(l); }
};
struct WriteLock {
    void* l;
    explicit WriteLock(void* x) : l(x) { BSReadWriteLock_LockForWrite(x); }
    ~WriteLock() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_140ccb9a0  name: BSAudioManager::FadeTo  // src: LE_MAP (?FadeTo@BSAudioManager@@QAEXIGGI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccb9a0 -- if the queue (+0x16c bit0) is enabled: under the global recursive lock (DAT_143273958)
// fetch a slot via sub_140ccfe00 and fill an event {0x12, a, (b<<16)|c, ..., (float)d}, then enqueue it.
void BSAudioManager::FadeTo(int payload /* src: GUESS (low) */, unsigned short payloadHi /* src: GUESS (low) */, unsigned short payloadLo /* src: GUESS (low) */, unsigned timeValue /* src: GUESS (low) */) {
    SKD_FN(140ccb9a0);
    Struct_140ccb9a0_self* self = (Struct_140ccb9a0_self*)this;
    // flag bit0 at +0x16c gates whether events are queued
    if ((self->flags & 1) != 0) {
        GLock g;
        Struct_140ccb9a0_event* event = (Struct_140ccb9a0_event*)BSAudioManager_AllocMessage((BSAudioManager*)self, 0);  // src: GUESS (medium)
        ((unsigned*)event)[0] = 0x12;
        ((unsigned*)event)[1] = payload;
        ((unsigned*)event)[2] = ((unsigned)payloadHi << 16) | payloadLo;
        event->unk10 = 0;
        event->unk18 = 0;
        event->unk30 = 0;
        event->unk38 = 0;
        event->timeValue = timeValue;
        *(long long*)event->unk24 = 0;
        AppendNodeToList_d4e30((void*)((long long*)((Struct_140ccb9a0_self_h*)self)->messageQueues)[(long long)self->frontQueue], event);
    }
}

// sub_140ccf5a0  name: BSAudioManager::ProcessSoundUpdates  // src: LE_MAP (?ProcessSoundUpdates@BSAudioManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccf5a0: sound-manager rebuild pass. Collects keys from the table at +0x30 into a key array,
// removes the matching nodes from the table at +0x60 under the write lock, recycles them into the node
// pool and notifies the manager singleton.
void BSAudioManager::ProcessSoundUpdates() {
    SKD_FN(140ccf5a0);
    Struct_140ccf5a0_selfRaw* selfRaw /* src: GUESS (medium) */ = (Struct_140ccf5a0_selfRaw*)this;
    BSAudioManager* const self = (BSAudioManager*)selfRaw;  // src: GUESS (high) the object the function works on
    AutoMemContext tag(MC_AUDIO_SOUND);
    KeyArr arr;
    Struct_140ccf5a0_it* it = 0;  // src: GUESS (medium) cursor over activeSounds nodes
    char* end = 0;  // src: GUESS (medium) end of activeSounds entries
    char* base = (char*)self->activeSounds.entries;  // src: GUESS (medium)
    int keepGoing = 1;  // src: GUESS (medium) loop continue flag from the collector
    char* last;  // src: GUESS (medium)
    if (base) {
        end = (char*)&((Struct_140ccbe60_unk10_el*)base)[(unsigned long long)self->activeSounds.capacity];
        char found = 0;  // src: GUESS (low)
        it = (Struct_140ccf5a0_it*)base;
        do {
            if ((char*)it >= end) break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        last = (char*)&((Struct_140ccbe60_unk10_el*)base)[(unsigned long long)self->activeSounds.capacity];
    } else {
        last = 0;
    }
    while ((char*)it != last) {
        if (keepGoing != 1) break;
        keepGoing = BSAudioManager_SoundUpdator_call(&arr, (char*)it, it->sound);
        do ++it;
        while ((char*)it < end && !it->next);
    }
    unsigned keyHash;  // src: GUESS (medium) scratch hash used by the key lookup
    {
        ReadLock g(StateMapRWLock);
        sub_140cd1850(&selfRaw->soundTable, &keyHash);
    }
    if (arr.size) {
        unsigned* k = arr.data;  // src: GUESS (medium) key cursor
        unsigned* kend = arr.data + arr.size;  // src: GUESS (medium)
        if (k != kend) {
            do {
                if (BSAudioManager_DeleteSound(&keyHash, *k) != 1) break;
                ++k;
            } while (k != kend);
        }
        BSAudioSoundNode* node = 0;  // src: GUESS (medium) detached node to recycle
        {
            WriteLock g(StateMapRWLock);
            unsigned* p = arr.size ? arr.data : 0;  // src: GUESS (medium) key iterator
            for (;;) {
                unsigned* e = arr.size ? arr.data + arr.size : 0;  // src: GUESS (medium)
                if (p == e) break;
                BSCRC32_CRC_4Bytes(&keyHash, *p);
                char* ents = (char*)self->stateMap.entries;  // src: GUESS (medium)
                if (ents) {
                    Struct_140ccf5a0_n* n = &((Struct_140ccf5a0_n*)ents)[(unsigned long long)(keyHash & (self->stateMap.capacity - 1))];  // src: GUESS (medium) bucket node
                    if (n->next) {
                        Struct_140ccf5a0_prev* prev = 0;  // src: GUESS (medium) predecessor in bucket chain
                        bool hit = true;  // src: GUESS (medium)
                        while (*(unsigned*)n != *p) {
                            prev = (Struct_140ccf5a0_prev*)n;
                            n = (Struct_140ccf5a0_n*)n->next;
                            if ((char*)n == (char*)self->stateMap.sentinel) {
                                hit = false;
                                break;
                            }
                        }
                        if (hit) {
                            node = (BSAudioSoundNode*)n->soundNode;
                            Struct_140ccf5a0_nx* nx = (Struct_140ccf5a0_nx*)n->next;  // src: GUESS (medium) next node
                            char* sentinel = (char*)self->stateMap.sentinel;  // src: GUESS (high)
                            if ((char*)nx == sentinel) {
                                if (prev) prev->sentinel = sentinel;
                                n->next = 0;
                            } else {
                                n->next = 0;
                                if (nx) {
                                    n->key = nx->key;
                                    *(unsigned long long*)&n->soundNode = nx->soundNode;
                                    n->next = nx->next;
                                } else {
                                    *(void**)&n->key = 0;
                                    n->soundNode = 0;
                                    n->next = 0;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                nx->next = 0;
                            }
                            ++*(int*)&self->stateMap.free;
                        }
                    }
                }
                if (node) {
                    void** pool = pFreeSoundInfos;  // src: GUESS (medium) node free-list head
                    node->handle = 0;
                    *(void**)&node->next = *pool;
                    *pool = node;
                }
                ++p;
            }
        }
    }
    void** mgr = tPlatformInstanceS;  // src: GUESS (medium) manager singleton
    ((BSAudio*)mgr)->GetSystemName();
    self->UpdateMovingSounds();
    BSAudioListener* notifier = (BSAudioListener*)*(void**)&((BSXAudio2Audio*)tPlatformInstanceS)->audioListener;  // src: GUESS (low)
    if (notifier)
        notifier->Update();
}

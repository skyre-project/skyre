// name: BSAudioManager::QueueKeyedMessages  // src: GUESS (confidence: low) (walks a key table, composes 0x13 message per matching key, queues a 0x1D node via AppendNodeToList)
// sub_140cd1570: scatter-table visitor dispatching 0x13/0x1D audio messages for matching keys
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd1570_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1570_key {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* targetRef;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1570_key) == 0x10, "Struct_140cd1570_key layout");
}

struct PoolNode {
    int type;
    int id;
    int unk08;
    int pad0C;
    void* unk10;
    void* refObj;
    float f20;
    float f24;
    float f28;
    int pad2C;
    void* unk30;
    void* unk38;
};

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void AppendNodeToList_d4e30(void* list, void* node);  // 140cd4e30
extern "C" void* SoundMessageStack_Pop(void* self);  // 140cd5130

extern "C" char* DAT_143273930;
extern "C" volatile unsigned DAT_143273958;
extern "C" volatile long DAT_14327395c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct RefTarget {
    void** vftable;
    volatile long refCount;
    unsigned char _pad_C[0x94];
    int unkA0;  // A0
};

struct RefGuard {
    RefTarget* p;
    __forceinline RefGuard(RefTarget* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct SpinLock {
    volatile unsigned owner;
    volatile long count;

    __forceinline void Lock() {
        BSRecursiveLock_Lock((unsigned*)&owner, 0);
    }
    __forceinline void Unlock() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (owner == tid) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        l->Lock();
    }
    __forceinline ~SpinLockGuard() {
        lock->Unlock();
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct TableEntry {
    int id;
    int pad;
    uint64_t key;
    void* next;
};

}  // namespace

namespace {
// Struct_140cd1570_mgr_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140cd1570_mgr_a {
    unsigned char _pad_0[0x8];
    void* messageQueues[1];  // 08  src: GUESS (low) (field of BSAudioManager)
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140cd1570(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, Struct_140cd1570_key* key /* src: GUESS (medium) */) {
    TableEntry* cur = nullptr;  // src: GUESS (medium)
    TableEntry* end = nullptr;  // src: GUESS (medium)
    TableEntry* base = (TableEntry*)table->entries;  // src: GUESS (medium)
    if (base) {
        end = base + table->capacity;
        bool found = false;  // src: GUESS (high)
        cur = base;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    TableEntry* stop = base ? (base + table->capacity) : nullptr;  // src: GUESS (medium)
    if (cur == stop)
        return 1;

    do {
        int id = cur->id;  // src: GUESS (medium)
        if (key->key == cur->key) {
            RefTarget* target = *(RefTarget**)key->targetRef;  // src: GUESS (medium)
            BSAudioManager* mgr = (BSAudioManager*)tManagerInstanceS;  // src: GUESS (medium)
            NiAVObject* outNode = nullptr;  // src: GUESS (low)
            mgr->ComposeMessage(0x13, id, 0, nullptr, &outNode, &target->unkA0);

            RefGuard refGuard(target);  // src: GUESS (low)
            if (*((char*)&mgr->flags) & 1) {
                SpinLock* lock = (SpinLock*)&MessageSpinLock;  // src: GUESS (low)
                SpinLockGuard outerLock(lock);  // src: GUESS (low)
                PoolNode* node;  // src: GUESS (medium)
                {
                    TagScope tag(0x2B);  // src: GUESS (low)
                    SpinLockGuard innerLock(lock);  // src: GUESS (low)
                    node = (PoolNode*)SoundMessageStack_Pop(mgr->freeMessages);
                }
                node->type = 0x1D;
                node->id = id;
                node->unk08 = 0;
                node->unk10 = nullptr;
                node->refObj = target;
                if (target)
                    _InterlockedIncrement(&target->refCount);
                node->refObj = target;
                node->unk30 = nullptr;
                node->unk38 = nullptr;
                node->f20 = NiPoint3_ZERO;
                node->f24 = g_HighProcessData_ctor_float;
                node->f28 = g_HighProcessData_ctor_float_2;
                AppendNodeToList_d4e30(*(char***)ARRAY_ELEMENT(void*, ((Struct_140cd1570_mgr_a*)mgr)->messageQueues, ((int)mgr->frontQueue)), node);
            }
        }
        do {
            ++cur;
        } while (cur < end && !cur->next);
    } while (cur != stop);

    return 1;
}

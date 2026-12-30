// HelpMessageManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HelpMessageManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HelpMessageManager.cpp.
#include "types/BSStringPool__Entry.h"
#include "types/BSTEventSource.h"
#include "types/HelpMessageManager.h"
#include "types/HUDData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140931500_data: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140931500_data {
    unsigned char _pad_0[0x10];
    float displayDuration;                        // 10  src: GUESS (medium)
    float delay;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    float elapsedTime;  // 1C  src: GUESS (medium)
};
}
namespace {
// Struct_HelpMessageManager_unk10_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_HelpMessageManager_unk10_data_el {
    unsigned char unk00[0x20];  // 00
};
}
namespace {
// Struct_140931500_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140931500_base {
    unsigned char _pad_0[0x18];
    int remainingCount;                          // 18  src: GUESS (medium)
    unsigned int elapsedTime;                 // 1C  src: GUESS (medium)
};
}
namespace {
// Struct_140931500_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931500_d {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140931500_d) == 0x10, "Struct_140931500_d layout");
}
namespace {
// Struct_140931500_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140931500_rec {
    unsigned char _pad_0[0x18];
    unsigned int remainingCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140931500_rec) == 0x1C, "Struct_140931500_rec layout");
}
namespace {
// Struct_140931500_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931500_arr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140931500_arr) == 0x18, "Struct_140931500_arr layout");
}
extern "C" char DAT_143204b30[];
extern "C" char DAT_143275608[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);
extern "C" void BSFixedString_Release(char** str);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);
extern "C" void BSTArray_RemoveRange_450c0(char* self, int index, unsigned int count);
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" HUDData* UIMessageQueue_CreateAndAddHUDMessage(const char** name);
extern "C" unsigned BSTArray_AppendPointer_2e490(char* arr, void* src);
// 14062e490
namespace {
struct Functor {
    void* vt;
    void* arr;
};  // vt/arr: src: GUESS (medium)

struct SpinLockGuard {
    volatile long* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

// index of the first element equal to v in the pointer array {data, size}, or 0xFFFFFFFF
__forceinline unsigned FindPtr(char* const* dataSlot /* src: GUESS (medium) */,
                               unsigned size /* src: GUESS (medium) */,
                               uint64_t v /* src: GUESS (medium) */) {
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (medium)
    while (found == 0xFFFFFFFFu) {
        found = j;
        if (((uint64_t*)*dataSlot)[j] != v)
            found = 0xFFFFFFFFu;
        if (++j >= size)
            break;
    }
    return found;
}
}

// sub_140931500  name: HelpMessageManager::UpdateTimedEntries  // src: GUESS (confidence: medium) (per-frame timer advance over 0x20-byte entries, timed retire/promote, removal by key, registry clean)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140931500: per-frame update of a timed-entry list (entries of 0x20 bytes at this+0x10, count at this+0x20;
// +0x1c = elapsed timer advanced by the global frame delta). Entries whose key is in the removal array (this+0x28) are
// erased (and, when the list becomes empty, this object is dropped from the global registry's arrays under its lock);
// otherwise the current entry (this+0x40) is retired once its timer passes +0x10, and a pending entry is promoted to
// current once its timer passes +0x14.
void HelpMessageManager::UpdateTimedEntries() {
    SKD_FN(140931500);
    if (this->activeArray.size == 0)
        return;
    unsigned i = 0;  // entry index; src: GUESS (medium)
    for (;;) {
        char* data = (char*)this->activeArray.data;  // src: GUESS (medium)
        uint64_t off = (uint64_t)i << 5;  // byte offset of entry i; src: GUESS (high)
        float t = *(float*)appTimer_2 + ((Struct_140931500_data*)((char*)data + off))->elapsedTime;  // src: GUESS (medium)
        ((Struct_140931500_data*)((char*)data + off))->elapsedTime = t;

        unsigned size2 = this->completedEvents.size;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
        if (size2)
            found = FindPtr((char* const*)&this->completedEvents, size2, *(uint64_t*)(data + off));

        if (found != 0xFFFFFFFFu) {
            // erase entry i
            Struct_140931500_d* d = (Struct_140931500_d*)*(char**)&this->activeArray.data;  // src: GUESS (medium)
            if (this->activeArray.size == 1) {
                if (d) {
                    BSFixedString_Release((char**)&d->text);
                    BSFixedString_Release((char**)d);
                    this->activeArray.size = 0;
                }
            } else {
                BSStringPool__Entry* e = (BSStringPool__Entry*)((char*)d + off);  // src: GUESS (medium)
                BSFixedString_Release((char**)&e->_crc);
                BSFixedString_Release((char**)e);
                BSTArrayBase_MoveItems(&this->activeArray.size, (char*)this->activeArray.data, i, (int)i + 1,
                                       this->activeArray.size - (int)i - 1, 0x20);
                *(int*)&this->activeArray.size -= 1;
            }
            unsigned cur = this->currentMessageIndex;  // current entry index; src: GUESS (medium)
            if (i < cur)
                this->currentMessageIndex = cur - 1;
            if (this->activeArray.size == 0) {
                // list is empty: remove this object from the global registry
                BSTEventSource* g = (BSTEventSource*)*(char**)g_Main_ctor_ptr;  // global registry; src: GUESS (medium)
                SpinLockGuard guard((volatile unsigned long*)&g->lock);
                if (g->notifying) {
                    Struct_140931500_arr* arr = (Struct_140931500_arr*)&g->pendingUnregisters;  // src: GUESS (medium)
                    unsigned sz = arr->size;  // src: GUESS (medium)
                    bool push = true;  // src: GUESS (medium)
                    if (sz) {
                        if (FindPtr((char* const*)arr, sz, (uint64_t)this) != 0xFFFFFFFFu)
                            push = false;
                    }
                    if (push) {
                        Functor f = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr};
                        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium)
                        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (idx != 0xFFFFFFFFu)
                            ((uint64_t*)arr->entries)[idx] = (uint64_t)this;
                    }
                } else {
                    unsigned sz = g->sinks.size;  // src: GUESS (medium)
                    if (sz) {
                        unsigned registryIndex = FindPtr((char* const*)g, sz, (uint64_t)this);  // src: GUESS (medium)
                        if (registryIndex != 0xFFFFFFFFu)
                            BSTArray_RemoveRange_450c0((char*)g, registryIndex, 1);
                    }
                }
                unsigned pendingCount = g->pendingRegisters.size;  // src: GUESS (medium)
                if (pendingCount) {
                    unsigned pendingIndex = FindPtr((char* const*)&g->pendingRegisters, pendingCount, (uint64_t)this);  // src: GUESS (medium)
                    if (pendingIndex != 0xFFFFFFFFu) {
                        unsigned rest = pendingCount - pendingIndex - 1;  // src: GUESS (medium)
                        unsigned cnt = rest < 1u ? rest : 1u;  // src: GUESS (medium)
                        BSTArrayBase_MoveItems(&g->pendingRegisters.size, (char*)g->pendingRegisters.data, pendingIndex, pendingCount - cnt, cnt, 8);
                        *(int*)&g->pendingRegisters.size -= 1;
                    }
                }
            }
            --i;
        } else {
            unsigned cur = this->currentMessageIndex;  // src: GUESS (medium)
            if (i == cur) {
                if (t >= ((Struct_140931500_data*)((char*)data + off))->displayDuration && cur < this->activeArray.size) {
                    UIMessageQueue_CreateAndAddHUDMessage((const char**)InputEvent_QUserEvent_7eed0());
                    Struct_140931500_rec* rec = (Struct_140931500_rec*)&((Struct_HelpMessageManager_unk10_data_el*)this->activeArray.data)[(uint64_t)this->currentMessageIndex];  // src: GUESS (medium)
                    if (rec->remainingCount == 0)
                        BSTArray_AppendPointer_2e490((char*)&this->completedEvents, rec);
                    this->currentMessageIndex = 0xFFFFFFFFu;
                }
            } else if (t >= ((Struct_140931500_data*)((char*)data + off))->delay && i < this->activeArray.size) {
                char* base = (char*)this->activeArray.data;  // src: GUESS (medium)
                UIMessageQueue_CreateAndAddHUDMessage((const char**)(base + off + 8));
                ((Struct_140931500_base*)((char*)base + off))->remainingCount -= 1;
                ((Struct_140931500_base*)((char*)base + off))->elapsedTime = 0;
                unsigned currentSlot = this->currentMessageIndex;  // src: GUESS (medium)
                if (currentSlot < this->activeArray.size) {
                    Struct_140931500_rec* rec = (Struct_140931500_rec*)&((Struct_HelpMessageManager_unk10_data_el*)this->activeArray.data)[(uint64_t)currentSlot];  // src: GUESS (medium)
                    if (rec->remainingCount == 0)
                        BSTArray_AppendPointer_2e490((char*)&this->completedEvents, rec);
                }
                this->currentMessageIndex = i;
            }
        }
        if (++i >= this->activeArray.size)
            return;
    }
}

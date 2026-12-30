// SkyrimScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy.h
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1409bc0c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bc0c0_entry {
    unsigned char _pad_0[0x8];
    unsigned int itemCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* items;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc0c0_entry) == 0x30, "Struct_1409bc0c0_entry layout");
}

// Opaque_1409bc0c0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bc0c0_guard;

// Opaque_1409bc510_scriptsGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bc510_scriptsGuard;

namespace {
// Struct_1409bc0c0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc0c0_item {
    unsigned long long scriptObject;           // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1409bc0c0_item) == 0x18, "Struct_1409bc0c0_item layout");
}

namespace {
// Struct_1409bc370_lockRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc370_lockRecord {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc370_lockRecord) == 0x8, "Struct_1409bc370_lockRecord layout");
}

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void sub_1409bbec0(SkyrimScript__ObjectBindPolicy* self, char* a2);
extern "C" void BSTScatterTable_Clear_bf770(char* self, void** unused, bool freeMem);  // 1409bf770
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14369a278;
namespace {
struct Scope {
    ~Scope() {}
};
}

// sub_1409bc0c0  name: SkyrimScript__ObjectBindPolicy::ClearAllCallbacks  // src: GUESS (confidence: medium) (locks self+0x50, invokes per-item vfunc on the table, then clears the table via sub_1409bf770)
// sub_1409bc0c0: Papyrus VM-side teardown of a1's registered callbacks (alloc tag 0x16).  Under the lock at a1+0x50 it sets the
// +0x58 / +0x5a flags, calls sub_1409bbec0(a1, item) for every pointer of the array at a1+0x90 (count +0xa0) and frees it, then
// walks the 0x30-byte-entry table at a1+0x88 (count a1+0x6c; entry {key +0, u32 count +8, items +0x10 (inline when <= 1)
// of 0x18-byte {a, b, c}; occupied marker +0x28}) invoking vfunc +0x48 = sub_1409bd300(a1, key, &item, &item.b) (r8/r9 are live item pointers) for every item with a != 0 && (b || c),
// and finally clears the table via sub_1409bf770(a1 + 0x68, ., true).
unsigned SkyrimScript__ObjectBindPolicy::ClearAllCallbacks() {
    SKD_FN(1409bc0c0);
    unsigned origTag = core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned restoreTag = origTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x16;
    Opaque_1409bc0c0_guard* guard = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    this->initializesImmediately = 1;
    this->boundHandleTrackingStopped = 1;
    unsigned ptrCount = this->unfilledAliasHandles.size;  // src: GUESS (medium)
    if (ptrCount) {
        char** ptrIt = *(char***)&this->unfilledAliasHandles;  // src: GUESS (medium)
        char** ptrEnd = ptrIt + ptrCount;  // src: GUESS (medium)
        for (; ptrIt != ptrEnd; ++ptrIt)
            ::sub_1409bbec0(this, *ptrIt);
    }
    if (*(void**)&this->unfilledAliasHandles) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unfilledAliasHandles);
        this->unfilledAliasHandles.size = 0;
    }
    char* tableSelf = (char*)SCATTER_BODY(&this->waitingScripts);  // src: GUESS (medium)
    Struct_1409bc0c0_entry* entry = 0;  // src: GUESS (medium)
    char* entryEnd = 0;  // src: GUESS (medium)
    char* lastEntry;  // src: GUESS (medium)
    char* tableBase = (char*)this->waitingScripts.entries;  // src: GUESS (medium)
    if (tableBase) {
        entryEnd = tableBase + (unsigned long long)this->waitingScripts.capacity * 0x30;
        entry = (Struct_1409bc0c0_entry*)tableBase;
        bool foundOccupied = false;  // src: GUESS (medium)
        do {
            if ((char*)entry >= entryEnd)
                break;
            if (entry->next)
                foundOccupied = true;
            else
                ++entry;
        } while (!foundOccupied);
        lastEntry = tableBase + (unsigned long long)this->waitingScripts.capacity * 0x30;
    } else {
        lastEntry = 0;
    }
    if ((char*)entry != lastEntry) {
        do {
            char* entryKey = *(char**)entry;  // src: GUESS (medium)
            unsigned itemCount = entry->itemCount;  // src: GUESS (medium)
            char* itemData = (itemCount <= 1) ? (char*)&entry->items : entry->items;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            if (itemCount) {
                do {
                    Struct_1409bc0c0_item* item = (Struct_1409bc0c0_item*)(itemData + 0x18ull * idx);  // src: GUESS (medium)
                    if (item->scriptObject && (item->unk08 || item->unk10))
                        ((void (*)(char*, char*, void*, void*))(*(SkyrimScript__ObjectBindPolicy_vtbl**)(this))->Unk_09)((char*)this, entryKey, item, &item->unk08);
                    ++idx;
                } while (idx < entry->itemCount);
            }
            do
                ++entry;
            while ((char*)entry < entryEnd && !entry->next);
        } while ((char*)entry != lastEntry);
    }
    BSTScatterTable_Clear_bf770(tableSelf, (void**)&origTag, true);  // src: GUESS (low)
    unsigned* guardLock = (unsigned*)guard;  // src: GUESS (medium)
    if (guardLock) {
        _mm_lfence();
        if (guardLock[0] == GetCurrentThreadId()) {
            if (guardLock[1] == 1) {
                guardLock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardLock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardLock[1]);
            }
            core1_tlsAllocTag = restoreTag;
            return restoreTag;  // src: GUESS (low)
        }
    }
    core1_tlsAllocTag = origTag;
    return origTag;  // src: GUESS (low)
}

// sub_1409bc370  name: SkyrimScript::ObjectBindPolicy::EndSaveLoad  // src: LE_MAP (?EndSaveLoad@ObjectBindPolicy@SkyrimScript@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.6 above the next one)
unsigned long SkyrimScript__ObjectBindPolicy::sub_1409bc370() {
    SKD_FN(1409bc370);
    Struct_1409bc370_lockRecord* lockRecord;  // src: GUESS (medium) recursive-lock record filled by BSAutoLock
    DWORD result;  // src: GUESS (low) return value of sub_1409bc0c0, then thread id
    BSAutoLock_BSSpinLock_ctor((void**)&lockRecord, (volatile unsigned long*)&this->lock);
    this->isSaveLoading = 0;
    result = this->ClearAllCallbacks();
    Struct_1409bc370_lockRecord* owner = lockRecord;  // src: GUESS (medium) owner record; +0 thread id, +4 recursion count
    if (owner) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (owner->owningThread == result) {
            if (*(volatile long*)&owner->lockCount == 1) {
                owner->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    return result;
}

// sub_1409bc510  name: SkyrimScript__ObjectBindPolicy::ResetBindings  // src: GUESS (confidence: low) (takes two locks on self, clears held object at +0x90, releases a thread-owned recursive lock)
// Save TLS tag word, take guard lock, release owned lock by thread id, restore tag.
unsigned int SkyrimScript__ObjectBindPolicy::ResetBindings() {
    SKD_FN(1409bc510);
    Scope s;  // src: GUESS (low)
    Opaque_1409bc510_scriptsGuard* scriptsGuard;  // src: GUESS (low)
    Struct_1409bc370_lockRecord* lockGuard;  // src: GUESS (low)
    unsigned int returnValue;  // src: GUESS (low)
    // TLS thread-info tag word; saved and restored around the locking sequence.
    unsigned int* tlsTag = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned int savedTag = *tlsTag;  // src: GUESS (medium)
    unsigned int restoreTag = savedTag;  // src: GUESS (medium)
    *tlsTag = 0x18;
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->lock);
    BSTScatterTable_Clear_bf770((char*)SCATTER_BODY(&this->waitingScripts), (void**)&scriptsGuard, true);
    if (*(void**)&this->unfilledAliasHandles) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unfilledAliasHandles);
        this->unfilledAliasHandles.size = 0;
    }
    Struct_1409bc370_lockRecord* owner = lockGuard;  // src: GUESS (low)
    if (owner && (_mm_lfence(), returnValue = GetCurrentThreadId(), owner->owningThread == returnValue)) {
        if ((long)owner->lockCount == 1) {
            owner->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&owner->lockCount);
        }
        returnValue = restoreTag;
        *tlsTag = restoreTag;
    } else {
        *tlsTag = savedTag;
    }
    return returnValue;  // src: GUESS (low)
}

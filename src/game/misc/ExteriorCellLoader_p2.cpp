// ExteriorCellLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExteriorCellLoader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExteriorCellLoader.cpp.
#include "polymorphic_object.h"
#include "types/Struct_1402a1b90.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/QueuedPromoteReferencesTask.h"
#include "types/ExteriorCellLoader.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
namespace {
// Struct_1402a1b90_unk30_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402a1b90_unk30_el {
    unsigned char unk00[0x18];  // 00
};
}
struct BSTask;
namespace {
// Struct_1402a2030_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a2030_cur {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1402a2030_cur) == 0x18, "Struct_1402a2030_cur layout");
}
struct IOManager;
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
extern "C" unsigned long long IOManager_TryCancelTask(IOManager* param_1, BSTask* param_2, void* param_3);
extern "C" char** BSTHashMap_RemoveAndAdvance(char* T, char** out, char** it);
extern "C" IOManager* DAT_14331f570;
extern "C" unsigned int DAT_14369a278;
namespace {
struct BusyScope {
    unsigned char* p;
    BusyScope(unsigned char* q) : p(q) { *p = 1; }
    ~BusyScope() { *p = 0; }
};
}
namespace {
// Struct_1402a2210_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2210_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1402a2210_newRef) == 0xC, "Struct_1402a2210_newRef layout");
}
namespace {
// Struct_1402a2210_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2210_oldRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402a2210_oldRef) == 0x10, "Struct_1402a2210_oldRef layout");
}
namespace {
// Struct_1402a2210_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a2210_cur {
    unsigned char _pad_0[0x8];
    Struct_1402a2210_newRef* unk08;     // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1402a2210_cur) == 0x18, "Struct_1402a2210_cur layout");
}
namespace {
// Struct_1402a2210_busyFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2210_busyFlag {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1402a2210_busyFlag) == 0x8, "Struct_1402a2210_busyFlag layout");
}
extern "C" __declspec(thread) char boot_tls5e8;
extern "C" unsigned int IOManager_WaitForTask(IOManager* a, void* b);
namespace {
struct Pair {
    char* cur;
    char* end;
};
}

// sub_1402a2030  name: ExteriorCellLoader::ProcessPendingGridRequests  // src: GUESS (confidence: low) (write-locks a1, walks a 0x18-stride array at +0x30, CAS-claims entries and dispatches via BSTaskMana)
// Walks 0x18-stride handle entries under lock, swapping refcounted handles with TLS busy flag set; returns skipped count.
unsigned int ExteriorCellLoader::ProcessPendingGridRequests() {
    SKD_FN(1402a2030);
    Struct_1402a1b90* self /* src: GUESS (high) */ = (Struct_1402a1b90*)this;
    Struct_1402a1b90* owner = self;  // src: GUESS (low)
    BSReadWriteLock_LockForWrite(self);
    unsigned int skipped = 0;  // src: GUESS (medium)
    Struct_1402a2030_cur* cur = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* begin = (char*)owner->unk30;  // src: GUESS (medium)
    if (begin) {
        end = (char*)&((Struct_1402a1b90_unk30_el*)begin)[owner->unk14];
        unsigned char found = 0;  // src: GUESS (medium)
        cur = (Struct_1402a2030_cur*)owner->unk30;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->unk10)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    char* range[2];  // src: GUESS (low)
    char* range_out[2];  // src: GUESS (low)
    range[0] = (char*)cur;
    range[1] = end;
    char* stop = begin ? (char*)&((Struct_1402a1b90_unk30_el*)begin)[owner->unk14] : 0;  // src: GUESS (medium)
    volatile long* held = 0;  // src: GUESS (low)
    volatile long* held_next = 0;  // src: GUESS (low)
    {
        BusyScope busy((unsigned char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x5E8));
        if ((char*)cur != stop) {
            do {
                if (cur) {
                    volatile long* next = *(volatile long**)&cur->unk08;  // src: GUESS (low)
                    if (held != next) {
                        volatile long* prev = held;  // src: GUESS (low)
                        held = *(volatile long**)&cur->unk08;
                        if (next)
                            _InterlockedIncrement(next + 2);
                        held_next = next;
                        if (prev) {
                            if (_InterlockedExchangeAdd(prev + 2, -1) == 1)
                                ((PolymorphicObject*)prev)->DeletingDtor(1);
                            held = held_next;
                        }
                    }
                }
                long cas_old = _InterlockedCompareExchange(held + 0xE, 6, 0);  // src: GUESS (low)
                held = held_next;
                if (cas_old || !(unsigned char)IOManager_TryCancelTask(pIOManager, (BSTask*)held_next, 0)) {
                    cur = (Struct_1402a2030_cur*)range[0];
                    do
                        ++cur;
                    while ((char*)cur < range[1] && !cur->unk10);
                    range[0] = (char*)cur;
                    ++skipped;
                } else {
                    BSTHashMap_RemoveAndAdvance((char*)&owner->unk10[0], range_out, range);
                    range[0] = range_out[0];
                    range[1] = range_out[1];
                    cur = (Struct_1402a2030_cur*)range_out[0];
                }
            } while ((char*)cur != stop);
            owner = self;
        }
    }
    if (held && _InterlockedExchangeAdd(held + 2, -1) == 1)
        ((PolymorphicObject*)held_next)->DeletingDtor(1);
    BSReadWriteLock_UnlockForWrite(owner);
    return skipped;  // src: GUESS (low)
}

// sub_1402a2210  name: ExteriorCellLoader::RefreshGridRefs  // src: GUESS (confidence: low) (write-locks self, walks refcounted entries at +0x30, called from SetCurrentGridCentre)
// Iterates ref-counted entries at a1+0x30 (stride 0x18), toggling a TLS busy flag around the walk.
void ExteriorCellLoader::RefreshGridRefs() {
    SKD_FN(1402a2210);
    BSReadWriteLock_LockForWrite(this);  // write-lock this (BSReadWriteLock::LockForWrite)
    QueuedPromoteReferencesTask* heldRef = 0;  // src: GUESS (medium) ref currently held [retyped heldRef -> QueuedPromoteReferencesTask: GUESS (confidence: medium), read off the code]
    Pair iter;  // src: GUESS (medium) walk cursor over entries
    Pair nextIter[1];  // src: GUESS (low)
    QueuedPromoteReferencesTask* entryRef = 0;  // src: GUESS (medium) ref of the entry being processed
    char* entries = (char*)this->queuedCellMap.entries;  // src: GUESS (medium) entry array base
    char* entriesEnd;  // src: GUESS (low)
    iter.cur = 0;
    iter.end = 0;
    if (entries) {
        iter.end = entries + 0x18 * this->queuedCellMap.capacity;
        char found = 0;  // src: GUESS (low) first-valid-entry search flag
        iter.cur = entries;
        do {
            if (iter.cur >= iter.end) break;
            if (((Struct_1402a2210_cur*)iter.cur)->unk10)
                found = 1;
            else
                iter.cur += 0x18;
        } while (!found);
    }
    if (entries)
        entriesEnd = entries + 0x18 * this->queuedCellMap.capacity;
    else
        entriesEnd = 0;  // src: GUESS (low)
    entryRef = 0;
    Struct_1402a2210_busyFlag* busyFlag = (Struct_1402a2210_busyFlag*)&boot_tls5e8;  // src: GUESS (medium) TLS busy flag
    busyFlag->unk00 = 1;  // mark this thread busy for the duration of the walk
    while (iter.cur != entriesEnd) {
        if (iter.cur) {
            Struct_1402a2210_newRef* newRef = ((Struct_1402a2210_cur*)iter.cur)->unk08;  // src: GUESS (medium) ref from entry
            if ((char*)heldRef != (char*)newRef) {
                Struct_1402a2210_oldRef* oldRef = (Struct_1402a2210_oldRef*)heldRef;  // src: GUESS (low)
                heldRef = (QueuedPromoteReferencesTask*)((Struct_1402a2210_cur*)iter.cur)->unk08;
                if (newRef) _InterlockedIncrement((volatile long*)&newRef->unk08);
                entryRef = (QueuedPromoteReferencesTask*)newRef;
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1) == 1)
                        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                    heldRef = entryRef;
                }
            }
        }
        IOManager_WaitForTask(pIOManager, heldRef);
        unsigned int state = (unsigned int)_InterlockedCompareExchange((volatile long*)&heldRef->promotedRefsArray.capacity, 3, 2) - 2;  // src: GUESS (low) entry state
        heldRef = entryRef;
        if (state > 1) {
            do
                iter.cur += 0x18;
            while (iter.cur < iter.end && !((Struct_1402a2210_cur*)iter.cur)->unk10);
        } else {
            entryRef->PostProcess();
            BSTHashMap_RemoveAndAdvance((char*)SCATTER_BODY(&this->queuedCellMap), (char**)nextIter, (char**)&iter);  // src: GUESS (low)
            iter = nextIter[0];
        }
    }
    busyFlag->unk00 = 0;
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
        ((PolymorphicObject*)entryRef)->DeletingDtor(1);
    BSReadWriteLock_UnlockForWrite(this);  // release the write lock (BSReadWriteLock::UnlockForWrite)
}

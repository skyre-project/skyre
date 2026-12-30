// name: TES::ProcessGridEntries  // src: GUESS (confidence: medium) (locks self, walks 0x18-byte entry table at +0x30 with refcounted handoff; called from SetCurrentGrid)
// Locks a1, walks the 0x18-byte entry table at a1+0x30 with refcounted handoff under a TLS busy flag; unlock-guard on exit.
#include "types/CellLoaderTask.h"
#include "polymorphic_object.h"
#include "types/ExteriorCellLoader.h"
#include <windows.h>
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_1402a1d90_unk10_el.h"

namespace {
// Struct_1402a2400_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2400_held {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (low) (field of CellLoaderTask)
    unsigned char _pad_C[0x2C];
    int state;  // 38  src: GUESS (low) (field of CellLoaderTask)
};
static_assert(sizeof(Struct_1402a2400_held) == 0x3C, "Struct_1402a2400_held layout");
}

namespace {
// Struct_1402a2400_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2400_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (low) (field of CellLoaderTask)
};
static_assert(sizeof(Struct_1402a2400_obj) == 0xC, "Struct_1402a2400_obj layout");
}

namespace {
// Struct_1402a2400_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2400_prev {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (low) (field of CellLoaderTask)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402a2400_prev) == 0x10, "Struct_1402a2400_prev layout");
}

namespace {
// Struct_1402a2400_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a2400_cursor {
    unsigned char _pad_0[0x8];
    char* task;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a2400_cursor) == 0x18, "Struct_1402a2400_cursor layout");
}

extern "C" __declspec(thread) char tls_exteriorCellIteration;

extern "C" char** BSTHashMap_RemoveAndAdvance(char* T /* src: GUESS (low) hash map base */, char** out /* src: GUESS (low) out range */, char** it /* src: GUESS (low) iterator */);  // 1402a3290
extern "C" void BSReadWriteLock_LockForWrite(void* lock /* src: GUESS (medium) lock to take */);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (medium) lock to release */);  // 140ce3520
extern "C" unsigned int DAT_14369a278;

namespace {
struct UnlockGuard {
    char* p;  // src: GUESS (medium) lock owner to release
    ~UnlockGuard() { BSReadWriteLock_UnlockForWrite(p); }
};
}

extern "C" void sub_1402a2400(ExteriorCellLoader* self /* src: GUESS (medium) */) {
    UnlockGuard guard = {((char*)self)};  // releases the lock on every exit path (src: GUESS (low))
    BSReadWriteLock_LockForWrite(self);
    Struct_1402a2400_held* held = 0;  // src: GUESS (medium) refcounted entry currently held
    Struct_1402a2400_cursor* cursor = 0;  // src: GUESS (medium) current table position
    char* tableEnd = 0;  // src: GUESS (medium) end of the active entry range
    char* table = (char*)self->queuedCellMap.entries;  // src: GUESS (low)
    if (table) {
        tableEnd = (char*)&((Struct_1402a1d90_unk10_el*)table)[self->queuedCellMap.capacity];
        char found = 0;  // src: GUESS (low) first non-empty entry seen
        cursor = (Struct_1402a2400_cursor*)*(char**)&self->queuedCellMap.entries;
        do {
            if ((char*)cursor >= tableEnd)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
    }
    char* range[2];  // src: GUESS (medium) [cursor, end] pair used for the handoff
    range[0] = (char*)cursor;
    range[1] = tableEnd;
    char* end = table ? (char*)&((Struct_1402a1d90_unk10_el*)table)[self->queuedCellMap.capacity] : 0;  // src: GUESS (medium) one past last entry
    char* nextObj = 0;  // src: GUESS (medium) object pending for the next iteration
    char* outRange[2];  // src: GUESS (low) out-parameter of the handoff call
    char* busyFlag = &tls_exteriorCellIteration;  // src: GUESS (medium) TLS busy flag
    *busyFlag = 1;
    while ((char*)cursor != end) {
        if (cursor) {
            Struct_1402a2400_obj* obj = (Struct_1402a2400_obj*)cursor->task;  // src: GUESS (medium) refcounted object of this entry
            if ((char*)held != (char*)obj) {
                Struct_1402a2400_prev* prev = (Struct_1402a2400_prev*)held;  // src: GUESS (medium) previously held object
                held = (Struct_1402a2400_held*)cursor->task;
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->refCount);
                nextObj = (char*)obj;
                if (prev) {
                    if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                        ((PolymorphicObject*)prev)->DeletingDtor(1);
                    held = (Struct_1402a2400_held*)nextObj;
                }
            }
        }
        unsigned int state = (unsigned int)_InterlockedCompareExchange((volatile long*)&held->state, 3, 2) - 2;  // src: GUESS (low) entry state transition
        held = (Struct_1402a2400_held*)nextObj;
        if (state > 1) {
            cursor = (Struct_1402a2400_cursor*)range[0];
            do
                ++cursor;
            while ((char*)cursor < range[1] && !cursor->next);
            range[0] = (char*)cursor;
        } else {
            ((CellLoaderTask*)nextObj)->PostProcess();  // class: GUESS (confidence: medium) (read, not recorded)
            BSTHashMap_RemoveAndAdvance((char*)SCATTER_BODY(&self->queuedCellMap), outRange, range);
            range[0] = outRange[0];
            range[1] = outRange[1];
            cursor = (Struct_1402a2400_cursor*)outRange[0];
        }
    }
    *busyFlag = 0;
    if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
        ((PolymorphicObject*)nextObj)->DeletingDtor(1);
}

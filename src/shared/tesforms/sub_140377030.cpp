// name: ShowQuestTargets_Execute  // src: EXE (script command table entry 14208eb20 "ShowQuestTargets": its execute function)
// Recursive-lock guarded walk over the 0x18-byte entry table at g+0x5d0; returns 1.
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140377030_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140377030_entry {
    unsigned char _pad_0[0x8];
    void* targetList;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140377030_entry) == 0x18, "Struct_140377030_entry layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) out slot for the lock record */, void* lock /* src: GUESS (medium) lock word at g+0x3e8 */);  // 140199fa0
extern "C" int ShowQuestTargetsFunctor_call(void* out /* src: GUESS (low) out-parameter */, void* e /* src: GUESS (medium) table entry */, const void* arg /* src: GUESS (low) entry payload */);  // 1403845d0

namespace {
struct RecLockGuard {
    void* slot;  // src: GUESS (medium) pointer to the lock record filled by the locker
    __forceinline RecLockGuard(volatile unsigned long* lock /* src: GUESS (medium) lock word */) {
        BSAutoLock_BSSpinLock_ctor(&slot, (void*)lock);
    }
    __forceinline ~RecLockGuard() {
        char* slotRec = (char*)slot;  // src: GUESS (medium) lock record pointed to by slot
        if (slotRec) {
            _mm_lfence();
            if (*(volatile long*)slotRec == (long)GetCurrentThreadId()) {
                if (*(volatile long*)(slotRec + 4) == 1) {
                    *(volatile long*)slotRec = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(slotRec + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(slotRec + 4));
                }
            }
        }
    }
};
}

extern "C" char sub_140377030() {
    PlayerCharacter* self = g_pPlayer;
    RecLockGuard guard((volatile unsigned long*)&self->questTargetsLock);  // src: GUESS (medium) RAII lock held for the walk
    Struct_140377030_entry* entry = 0;  // src: GUESS (medium) current walk cursor
    char* scanEnd = 0;  // src: GUESS (medium) end bound for skipping empty entries
    char* endEntry = 0;  // src: GUESS (medium) end of the table
    char* table = (char*)self->questTargets.entries;  // src: GUESS (medium) 0x18-byte entry table
    bool found = false;  // src: GUESS (medium) set once a populated entry is seen
    if (table) {
        unsigned long long entryCount = self->questTargets.capacity;  // src: GUESS (medium) entry count
        entryCount = entryCount + entryCount * 2;
        scanEnd = table + entryCount * 8;
        entry = (Struct_140377030_entry*)table;
        do {
            if ((char*)entry >= scanEnd)
                break;
            if (entry->next)
                found = true;
            else
                ++entry;
        } while (!found);
        unsigned long long entryCount2 = self->questTargets.capacity;  // src: GUESS (medium) same count, reread
        entryCount2 = entryCount2 + entryCount2 * 2;
        endEntry = table + entryCount2 * 8;
    }
    int status = 1;  // src: GUESS (medium) callback result, stops the loop when not 1
    char outBuf[8];  // src: GUESS (low) out-parameter for the callback
    while ((char*)entry != endEntry) {
        if (status != 1)
            break;
        status = ShowQuestTargetsFunctor_call(outBuf, entry, entry->targetList);
        do
            ++entry;
        while ((char*)entry < scanEnd && !entry->next);
    }
    return 1;
}

// name: SkyrimScript::Log::Close  // src: GUESS (confidence: medium) (unregisters self from LogWriteThread list under lock, writes "Log closed", resets members, frees own)
// Closes log: removes self from registry under lock, writes "Log closed", resets members, tears down sub-objects.
#include "types/Struct_140ff9de0.h"
#include "types/Struct_140ffa3d0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ff9de0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff9de0_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140ff9de0_self) == 0x40, "Struct_140ff9de0_self layout");
}

extern "C" char* LogWriteThread_ctor(void);  // 140ffaba0
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
struct BSStringPool__Entry;
struct Struct_140ec01e0;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" char BSLog_WriteEntry(void* self, const char* s, unsigned char b);  // 140ffa1a0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a71608[];

namespace {
struct Guard {
    void* p;
    ~Guard() {
        void* t = p;
        if (t) {
            _mm_lfence();
            if (*(volatile unsigned*)t == GetCurrentThreadId()) {
                if (*(volatile unsigned*)((char*)t + 4) == 1) {
                    *(volatile unsigned*)t = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)t + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)t + 4));
                }
            }
        }
    }
};
}

extern "C" void sub_140ff9de0(Struct_140ff9de0* self /* src: GUESS (medium) */) {
    if (self->buffer) {
        Struct_140ffa3d0* manager = (Struct_140ffa3d0*)LogWriteThread_ctor();  // src: GUESS (medium) (singleton returned by getter)
        Guard lockGuard;  // src: GUESS (medium) (RAII lock release)
        BSAutoLock_BSSpinLock_ctor(&lockGuard.p, &manager->unk54);
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (index of self in registry list)
        unsigned count = manager->logCount;  // src: GUESS (medium) (list length)
        unsigned i = 0;  // src: GUESS (low) (scan cursor)
        if (count) {
            // Find self in the list of registered entries.
            while (idx == 0xFFFFFFFFu) {
                idx = i;
                if (*(void**)((char*)manager->logs + 8 * i) != self)
                    idx = 0xFFFFFFFFu;
                if (++i >= count)
                    break;
            }
            if (idx != 0xFFFFFFFFu) {
                if (count == 1) {
                    if (manager->logs)
                        manager->logCount = 0;
                } else {
                    BSTArrayBase_MoveItems(&manager->logCount, manager->logs, idx, (int)idx + 1, count - idx - 1, 8);
                    --*(int*)&manager->logCount;
                }
            }
        }
    }
    BSLog_WriteEntry(self, str_LogClosed, true);
    void* oldPtr = self->buffer;  // src: GUESS (low) (owned sub-object freed below)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldPtr, false);
    self->buffer = 0;
    self->writePosition = 0;
    self->readPosition = 0;
    BSSystemFile_dtor(&self->logFile);
    BSFixedString_Release(&self->unk08);
    BSFixedString_Release(self);
}

// name: StaticInit_DestroyEntryArray  // src: GUESS (confidence: low) (loops over 0x30-byte entries destroying sub-objects at +0x00 and +0x10, frees the array, zeroes the )
// sub_1417a4d30: destroy the 0x30-byte entry array at DAT_143256050 (count DAT_143256060), reset count, then run shutdown tail.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143256050;
extern "C" unsigned int DAT_143256060;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TailGuard {
    ~TailGuard() {
        BSTArrayHeapAllocator_dtor((void*)&ConsoleHotkeyArray);
    }
};
}

extern "C" void sub_1417a4d30() {
    TailGuard g;
    char* p = (char*)ConsoleHotkeyArray;
    if (p) {
        unsigned int n = g_ProcessCommand_0d680_BSTArrayBase;
        if (n) {
            unsigned int i = n;
            do {
                FreeBlockAndNull((void**)(p + 0x10));
                FreeBlockAndNull((void**)p);
                p += 0x30;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&ConsoleHotkeyArray);
        g_ProcessCommand_0d680_BSTArrayBase = 0;
        BSTArrayBase_dtor_e0ca0((void*)&g_ProcessCommand_0d680_BSTArrayBase);
    }
}

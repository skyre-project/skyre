// name: ShutdownStaticEntryTable  // src: GUESS (confidence: low) (loops over 0x28-stride entries calling a per-entry destructor, then frees the table and resets its c)
// Tears down the 0x28-stride entry table at qword_1432207E8 / dword_1432207F8, then runs the final cleanup.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* DAT_1432207e8;
extern "C" unsigned int DAT_1432207f8;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

namespace {
struct Tail {
    ~Tail() { BSTArrayHeapAllocator_dtor(); }
};
}

extern "C" void sub_141792d30() {
    Tail t;
    char* p = g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator;
    if (p) {
        unsigned int n = g_CreationClubUpdate_Shutdown_BSTArrayBase;
        if (n) {
            unsigned int i = n;
            do {
                BSPlatform_ContentId_dtor(p);
                p += 0x28;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator);
        g_CreationClubUpdate_Shutdown_BSTArrayBase = 0;
        BSTArrayBase_dtor_e0ca0();
    }
}

// name: bhkThreadMemoryManager::QuitThread  // src: GUESS (confidence: medium) (under the lock finds the current thread's entry and shuts its block down)
// Enter CS; if global set, scan thread-id table at +0x28 (stride 0x10, count +0x128), run helpers on match; leave CS.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410509e0_cs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410509e0_cs {
    unsigned char _pad_0[0x28];
    unsigned char threadEntries[0x100];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int threadCount;                         // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410509e0_cs) == 0x12C, "Struct_1410509e0_cs layout");
}

namespace {
// Struct_1410509e0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410509e0_e {
    unsigned char _pad_0[0x8];
    void* threadMem;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410509e0_e) == 0x10, "Struct_1410509e0_e layout");
}

extern "C" long long DAT_143336690;
extern "C" void HavokThread_QuitMemory(void*);  // 1410a1140
extern "C" void HavokThread_dtor(void*);  // 1410a0ea0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410509e0(LPCRITICAL_SECTION cs) {
    EnterCriticalSection(cs);
    if (g_pbhkMemorySystem != 0) {
        Struct_1410509e0_e* e = (Struct_1410509e0_e*)((Struct_1410509e0_cs*)cs)->threadEntries;
        int i = 0;
        if (((Struct_1410509e0_cs*)cs)->threadCount > 0) {
            while (GetCurrentThreadId() != *(unsigned*)e) {
                ++i;
                ++e;
                if (i >= ((Struct_1410509e0_cs*)cs)->threadCount)
                    goto LABEL_8;
            }
            HavokThread_QuitMemory(e->threadMem);
            void* threadMem = e->threadMem;
            if (threadMem) {
                HavokThread_dtor(threadMem);
                ((void (*)(void*, unsigned))operator_delete_sized)(threadMem, 0x258);
            }
        }
    }
LABEL_8:
    if (cs)
        LeaveCriticalSection(cs);
}

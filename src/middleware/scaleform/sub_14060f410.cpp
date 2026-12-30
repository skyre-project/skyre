// name: BNetLogin_ResetWaiters  // src: GUESS (confidence: medium) (clears the login state, destroys every waiting callback and empties their table)
// Resets global table state, releases each 0x48-byte entry's object via vtable+0x20, then finalizes the holder.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14060f410_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14060f410_p {
    unsigned char _pad_0[0x38];
    void* waiterCallable;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
};
static_assert(sizeof(Struct_14060f410_p) == 0x48, "Struct_14060f410_p layout");
}

extern "C" void* DAT_143220b48;
extern "C" unsigned int DAT_143220b58;
extern "C" unsigned int DAT_143220b18;
extern "C" unsigned char DAT_143220b1c;
extern "C" unsigned char DAT_143220b1d;
extern "C" long long DAT_1420b5240;

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14060f410() {
    Struct_14060f410_p* p = (Struct_14060f410_p*)g_BNetLogin_Waiters;
    DAT_143220b18 = 0;
    g_BNetLogin_bDone = 0;
    g_BNetLogin_bRunning = 0;
    g_BNetLogin_PendingRequestId = -1;
    if (p) {
        unsigned long long cnt = g_BNetLogin_WaitersSize;
        if (cnt) {
            do {
                void* waiterCallable = p->waiterCallable;
                if (waiterCallable) {
                    (*(void (**)(void*, bool))(*(char**)waiterCallable + 0x20))(waiterCallable, waiterCallable != (void*)p);
                    p->waiterCallable = 0;
                }
                ++p;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate(&g_BNetLogin_Waiters);
        g_BNetLogin_WaitersSize = 0;
    }
}

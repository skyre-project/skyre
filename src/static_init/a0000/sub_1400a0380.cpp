// name: StaticInit_TaskQueueMap512_1420b64f8  // src: GUESS (confidence: medium) (sizes and allocates a global hash table of 512 slots used by TaskQueueInterface and BSDeferredRefQueue)
// sub_1400a0380 (SkyrimSE.exe 1.7.104.0, 161 bytes): compiler-generated static-initializer thunk.
// Computes a power-of-two bucket count (smallest 2^k >= 0x200, at most 32 doublings), stores it
// into three sizing globals, allocates a zeroed 16-byte-stride table from the memory manager into
// DAT_1420b6518 (clearing the qword at +8 of each entry), then atexit()s the dtor stub at 0x141797bb0.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" {
extern unsigned DAT_1420b64fc;
extern unsigned DAT_1420b6500;
extern unsigned DAT_1420b6504;
extern unsigned long long* DAT_1420b6518;
extern int DAT_14369ac98;            // MM lazy-singleton guard
struct MemoryManager;
extern MemoryManager DAT_14369a810;        // MM singleton
void* MemoryManager_Allocate_size_align_aligned(void* mm, unsigned long long size, int align, int aligned);
void dtor_141797bb0();
int atexit(void (*)());
}
extern "C" void sub_1400a0380()
{
    unsigned n = 1;
    int i = 0x1f;
    do {
        if (i-- == 0) break;
        n = n * 2;
    } while (n < 0x200);
    g_StaticInit_TaskQueueMap512_int = n;
    g_StaticInit_TaskQueueMap512_int_2 = n;
    g_StaticInit_TaskQueueMap512_int_3 = n;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    g_StaticInit_TaskQueueMap512_pTableEntry = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)n << 4, 0, 0);
    if (g_StaticInit_TaskQueueMap512_pTableEntry != 0 && g_StaticInit_TaskQueueMap512_int != 0) {
        unsigned long long* p = g_StaticInit_TaskQueueMap512_pTableEntry + 1;
        unsigned c = g_StaticInit_TaskQueueMap512_int;
        do {
            *p = 0;
            p += 2;
            c = c - 1;
        } while (c != 0);
    }
    atexit(dtor_141797bb0);
}

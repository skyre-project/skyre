// name: InitStaticBucketTable  // src: GUESS (confidence: low) (computes power-of-two count at least 0x1000, allocates 0x18-stride table from MemoryManager, zeroes )
// sub_140090550 (SkyrimSE.exe 1.7.104.0, 173 bytes): compiler-generated static-initializer thunk.
// Computes a power-of-two bucket count (smallest 2^k >= 0x1000, at most 32 doublings), stores it
// into three sizing globals, allocates a zeroed 0x18-stride bucket table from the memory manager
// into DAT_1420b3c80 (clearing the qword at +0x10 of each entry), then atexit()s the dtor stub.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" {
extern unsigned DAT_1420b3c64;
extern unsigned DAT_1420b3c68;
extern unsigned DAT_1420b3c6c;
extern unsigned long long* DAT_1420b3c80;
extern int DAT_14369ac98;           // MM lazy-singleton guard
struct MemoryManager;
extern MemoryManager DAT_14369a810;        // MM singleton
void* MemoryManager_Allocate_size_align_aligned(void* mm, unsigned long long size, int align, int aligned);
void dtor_1417903d0();
int atexit(void (*)());
}
extern "C" void sub_140090550()
{
    unsigned n = 1;
    int i = 0x1f;
    do {
        if (i-- == 0) break;
        n = n * 2;
    } while (n < 0x1000);
    g_BGSAudio_int = n;
    g_InitStaticBucketTable_int = n;
    g_InitStaticBucketTable_int_2 = n;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    g_BGSAudio_ptr = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)n * 0x18, 0, 0);
    if (g_BGSAudio_ptr != 0 && g_BGSAudio_int != 0) {
        unsigned long long* p = g_BGSAudio_ptr + 2;
        unsigned c = g_BGSAudio_int;
        do {
            *p = 0;
            p += 3;
            c = c - 1;
        } while (c != 0);
    }
    atexit(dtor_1417903d0);
}

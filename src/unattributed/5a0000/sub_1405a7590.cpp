// name: BSBufferedWriter_Grow  // src: GUESS (confidence: medium) (doubles capacity until pos+n fits, reallocs via heap, updates cursor/end/base fields)
// Output buffer grow: doubles capacity until (pos + n) fits, reallocs, updates cursor/end/base; returns 1 on success.
#include "types/MemoryManager.h"
#include "types/Struct_1405a4eb0.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned int align, unsigned char aligned);  // 140cde4a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" const char* DAT_143211020;

extern "C" long long sub_1405a7590(Struct_1405a4eb0* self /* src: GUESS (medium) */, long long cursor /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {
    self->outputCursor = cursor;
    if (self->unk30 == 0) {
        g_LoadJpegImage_a01a0_ptr = "output buffer limit";
        return 0;
    }
    int used = (int)cursor - *(int*)&self->outputStart;  // src: GUESS (medium) bytes written so far
    int newCap = *(int*)&self->outputEnd - *(int*)&self->outputStart;  // src: GUESS (medium) current capacity
    while (used + n > newCap)
        newCap *= 2;
    long long oldBase = self->outputStart;  // src: GUESS (medium) old buffer base
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* newBase = MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, (void*)oldBase, newCap, 0, 0);  // src: GUESS (medium) reallocated buffer
    if (newBase) {
        self->outputCursor = (long long)newBase + used;
        self->outputEnd = (long long)newCap + (long long)newBase;
        *(void**)&self->outputStart = newBase;
        return 1;
    }
    g_LoadJpegImage_a01a0_ptr = "outofmem";
    return 0;
}

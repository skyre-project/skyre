// name: InflateOutputBuffer_Grow  // src: GUESS (confidence: medium) (doubles capacity until used+need fits, reallocs via heap, sets error string on failure; called from )
// Output buffer grow: doubles capacity until (used + need) fits, reallocs via heap; sets error string on failure.
#include "types/MemoryManager.h"
#include "types/Struct_140579950.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_14057b180_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057b180_newData;

extern "C" char str_141b58be0[];
extern "C" char str_141b589f0[];
extern "C" void* DAT_1432049e0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned int align, unsigned char aligned);  // 140cde4a0

extern "C" int sub_14057b180(Struct_140579950* self /* src: GUESS (medium) */, s64 writePos /* src: GUESS (medium) */, int need /* src: GUESS (medium) */) {
    self->unk18 = writePos;
    if (self->unk30 == 0) {
        // No active buffer: record the error string and fail.
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = str_OutputBufferLimit;
        return 0;
    }
    int used = (int)writePos - *(int*)&self->bufferStart;  // src: GUESS (medium)
    int capacity = *(int*)&self->unk28 - *(int*)&self->bufferStart;  // src: GUESS (medium)
    // Double capacity until the pending write fits.
    for (; used + need > capacity; capacity *= 2);
    Opaque_14057b180_newData* oldData = (Opaque_14057b180_newData*)*(char**)&self->bufferStart;  // src: GUESS (medium)
    // Lazily initialise the heap manager once (state 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Realloc to the new capacity; a null result means allocation failed.
    Opaque_14057b180_newData* newData = (Opaque_14057b180_newData*)MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, oldData, (uint64_t)(__int64)capacity, 0, 0);  // src: GUESS (medium)
    if (newData) {
        self->unk18 = (__int64)newData + (__int64)used;
        self->unk28 = (__int64)capacity + (__int64)newData;
        *(void**)&self->bufferStart = newData;
        return 1;
    }
    g_ModManager_LoadPNGIntoScaleformTexture_ptr = str_outofmem;
    return 0;
}

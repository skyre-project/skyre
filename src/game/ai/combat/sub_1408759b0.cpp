// name: ByteBuffer_AppendQword  // src: GUESS (confidence: medium) (grows {data,cap,size} buffer to size+8, reallocs with copy/free, writes a qword at end)
// Grow-and-append helper for a byte buffer {data, cap, size}: reserves size+8, copies/zeroes on realloc, appends a qword.
#include "types/Struct_1408756c0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1408759b0_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408759b0_newData;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8

extern "C" __int64 sub_1408759b0(Struct_1408756c0* buf /* src: GUESS (high) */, s64* value /* src: GUESS (medium) */) {
    unsigned int newSize;  // src: GUESS (medium) (size+8 reserved for the appended qword)
    Opaque_1408759b0_newData* oldData;  // src: GUESS (high) (old buffer pointer, freed after copy)
    unsigned int newCap;  // src: GUESS (high) (min 0x10, doubled when needed)
    Opaque_1408759b0_newData* newData;  // src: GUESS (high) (result of the allocation)
    unsigned int oldSize;  // src: GUESS (medium) (size before the append)
    __int64 result;  // src: GUESS (high) (value that was appended)

    newSize = buf->usedSize + 8;
    if (newSize > buf->capacity) {
        oldData = (Opaque_1408759b0_newData*)buf->buffer;
        newCap = 0x10;
        if (2 * newSize > 0x10)
            newCap = 2 * newSize;
        buf->capacity = newCap;
        // MemoryManager (sub_140cde810 one-time init, sub_140cde250 alloc, sub_140cde6a0 free)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (Opaque_1408759b0_newData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCap, 0, 0);
        buf->buffer = newData;
        if (oldData) {
            if (buf->usedSize) {
                if (!newData) {
                    *_errno() = 0x16;
                    goto LABEL_13;
                }
                if (buf->capacity < buf->usedSize) {
                    crt_memset(newData, 0, buf->capacity);
                    *_errno() = 0x22;
                    goto LABEL_13;
                }
                crt_memcpy(newData, oldData, buf->usedSize);
            }
        LABEL_14:
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
            goto LABEL_done;
        }
        goto LABEL_done;
    LABEL_13:
        _invalid_parameter_noinfo();
        goto LABEL_14;
    }
LABEL_done:
    oldSize = buf->usedSize;
    buf->usedSize = newSize;
    result = *value;
    *(__int64*)((char*)buf->buffer + oldSize) = *value;
    return result;
}

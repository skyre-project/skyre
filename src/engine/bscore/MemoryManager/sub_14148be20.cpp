// name: BSSmallArray_AppendRefPtr  // src: GUESS (confidence: low) (appends a refcounted pointer with InterlockedIncrement; grows via MM allocator; single-element inlin)
// Append refcounted pointer to a growable array (arr: count/cap/data), growing via MM allocator when full.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" volatile signed __int32* sub_14148be20(unsigned int* arr /* src: GUESS (medium) */, volatile signed __int32** refPtr /* src: GUESS (medium) */) {
    unsigned int count = *arr;  // src: GUESS (high)
    volatile signed __int32** dataSlot = (volatile signed __int32**)(arr + 2);  // src: GUESS (medium)
    volatile signed __int32* result;  // src: GUESS (high) (returned value: the appended pointer)
    if (count == 0) {
        *dataSlot = *refPtr;
        result = *refPtr;
        if (result)
            _InterlockedIncrement((volatile long*)result);
        arr[1] = 1;
        *arr = 1;
    } else {
        void* newData = (void*)*dataSlot;  // src: GUESS (medium)
        unsigned int newCount = count + 1;  // src: GUESS (high)
        *arr = newCount;
        if (newCount > arr[1]) {
            arr[1] = newCount;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            size_t newBytes = (size_t)newCount << 3;  // src: GUESS (medium)
            newData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newBytes, 0, 0);
            if (count == 1) {
                crt_memcpy_s_0c240(newData, newBytes, dataSlot, (unsigned int)(count + 7));
            } else {
                crt_memcpy_s_0c240(newData, newBytes, (const void*)*dataSlot, (size_t)count << 3);
                MemoryManager_Free_21210((void*)*dataSlot);
            }
        }
        ((volatile signed __int32**)newData)[count] = *refPtr;
        result = *refPtr;
        if (result)
            _InterlockedIncrement((volatile long*)result);
        *dataSlot = (volatile signed __int32*)newData;
    }
    return result;
}

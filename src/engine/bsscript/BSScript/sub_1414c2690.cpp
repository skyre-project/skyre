// name: BSTTaggedPtrArray::Append  // src: GUESS (confidence: medium) (grows a count/capacity array at +8 data ptr, masks the tag bit, calls IncRef on the stored pointer)
// Array append of a tagged pointer (count/capacity header + data ptr at +8); returns *a2.
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct MemoryManager;
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0

extern "C" unsigned long long sub_1414c2690(unsigned int* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned int count = arr[0];  // src: GUESS (medium)
    unsigned long long* dataSlot = (unsigned long long*)(arr + 2);  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (medium)
    if (count) {
        char* data = (char*)*dataSlot;  // src: GUESS (medium)
        unsigned int newCount = count + 1;  // src: GUESS (high)
        arr[0] = newCount;
        if (newCount > arr[1]) {
            // grow: allocate a larger buffer, copy the old entries, then free the old one
            arr[1] = newCount;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            data = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8ULL * newCount, 0, false);
            if (count == 1) {
                crt_memcpy_s_0c240(data, 8ULL * newCount, dataSlot, 8);
            } else {
                crt_memcpy_s_0c240(data, 8ULL * newCount, (const void*)*dataSlot, 8ULL * count);
                MemoryManager_Free_21210((void*)*dataSlot);
            }
        }
        u64* slot = (u64*)(data + 8ULL * count);  // src: GUESS (medium)
        unsigned long long refPtr = *value & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (low)  // low bit is a tag flag, stripped before the ref is taken
        *slot = refPtr;
        if (refPtr)
            BSScript_Object_IncRef((BSScript__Object*)refPtr);
        result = *value;
        *slot = *value;
        *dataSlot = (unsigned long long)data;
    } else {
        // empty array: store the first element directly in the data slot
        unsigned long long refPtr = *value & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (low)  // low bit is a tag flag, stripped before the ref is taken
        *dataSlot = refPtr;
        if (refPtr)
            BSScript_Object_IncRef((BSScript__Object*)refPtr);
        result = *value;
        *dataSlot = *value;
        arr[1] = 1;
        arr[0] = 1;
    }
    return result;
}

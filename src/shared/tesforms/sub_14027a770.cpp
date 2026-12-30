// name: ClearElementArray  // src: GUESS (confidence: medium) (iterates 0x18-stride elements at +0x20 calling release callback, frees array via MemoryManager::Deal)
// Clears/releases the 0x18-stride element array at a1+0x20 (count at +4), optionally flushing via the global pool, and resets counters.
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14027a770_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14027a770_elem {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14027a770_elem) == 0x18, "Struct_14027a770_elem layout");
}

// Opaque_14027a770_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027a770_arr;

namespace {
// Struct_14027a770_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14027a770_list {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* elems;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14027a770_list) == 0x28, "Struct_14027a770_list layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_14027a770(Struct_14027a770_list* list /* src: GUESS (low) */, void (*releaseElem)(char*, char*) /* src: GUESS (medium) */, bool flushPool /* src: GUESS (medium) */) {
    s64 retVal;  // src: GUESS (low)
    char* elems = (char*)list->elems;  // src: GUESS (medium)
    if (elems) {
        int count = list->capacity;  // src: GUESS (medium)
        if (count) {
            Struct_14027a770_elem* elem = (Struct_14027a770_elem*)(elems + 8);  // src: GUESS (medium)
            do {
                --count;
                // only slots holding a live handle get released
                if (elem->next) {
                    releaseElem(elems, (char*)elem);
                    elem->next = 0;
                    BSFixedString_Release(elem);
                }
                elems += 0x18;
                ++elem;
            } while (count);
            count = list->capacity;
        }
        if (flushPool) {
            // return the array memory to the global pool and reset the list
            Opaque_14027a770_arr* arr = (Opaque_14027a770_arr*)list->elems;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            list->capacity = 0;
            count = 0;
            list->elems = 0;
        }
        list->freeCount = count;
        list->freeIndex = count;
    } else {
        *(long long*)&list->capacity = 0;
        list->freeIndex = 0;
    }
    return retVal;  // src: GUESS (low)
}

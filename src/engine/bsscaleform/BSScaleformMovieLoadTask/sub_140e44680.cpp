// name: sub_140e44680 release target buffer and erase element from array iterator  // src: GUESS (confidence: medium) (frees buffer via vcall, then erases array element)
// sub_140e44680: release target buffer and erase element from array iterator
#include "types/Struct_140e44000.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e44680_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e44680_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e44680_arr) == 0xC, "Struct_140e44680_arr layout");
}

extern "C" void GArrayDataBase_ResizeNoConstruct(void* v, void* a, unsigned long long n);  // 140e44f80
extern "C" long long sub_140e3e4a0(void* handle);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Iter {
    long long* arr;
    int64_t idx;
};
}  // namespace

// Calls the vtable slot at +0x28 with buf, then releases *buf via the global allocator.
extern "C" void sub_140e44680(char* self /* src: GUESS (high) */, Iter* it /* src: GUESS (medium) */, Struct_140e44000* buf /* src: GUESS (medium) */) {
    (*(void (**)(void*, void**))(*(char**)(self) + 0x28))(self, (void**)buf);
    GMemoryHeap* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium)
    alloc->vtbl->Free(alloc, buf->unk00);
    buf->unk00 = nullptr;
    buf->unk10 = nullptr;
    buf->unk08 = nullptr;

    long long* arr = it->arr;  // src: GUESS (medium)
    if (arr) {
        int64_t idx = it->idx;  // src: GUESS (medium)
        if (idx >= 0 && idx < ((Struct_140e44680_arr*)arr)->count) {
            if (arr[1] == 1) {
                GArrayDataBase_ResizeNoConstruct(arr, arr, 0);
            } else {
                sub_140e3e4a0((long long*)(*arr + idx * 8));
                u64 count = arr[1];  // src: GUESS (medium)
                char* dst = (char*)(*arr + idx * 8);  // src: GUESS (medium)
                memmove(dst, dst + 8, (count - idx) * 8 - 8);
                --arr[1];
            }
        }
    }
}

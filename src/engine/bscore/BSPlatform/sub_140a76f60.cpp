// name: AppendMatchingStrings  // src: GUESS (confidence: medium) (case-insensitive key match, append to BSTArray)
#include "types/_nested.h"
#include <string.h>
// Appends elements matching a string key (case-insensitive) from src array to dst array.
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor {
    void* vtbl;  // src: GUESS (high) (allocator functor vtable slot)
};

extern "C" char DAT_141b58020;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" __declspec(dllimport) int _stricmp(const char* s1, const char* s2);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor : IAllocatorFunctor {
    void* alloc;  // src: GUESS (medium) (allocator pointer, the dst array)
    Functor(void* a /* src: GUESS (low) */) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    ~Functor() {
        vtbl = vtbl_1417e1408;
    }
};
}  // namespace

extern "C" unsigned sub_140a76f60(const char* key /* src: GUESS (high) (case-insensitive compare target, null matches null entries) */,
                                  void* const* src /* src: GUESS (high) (source array, count at +0x10) */,
                                  clib::BSTArray<void>* dst /* src: GUESS (high) (destination array, size/capacity used) */) {
    uint32_t i = 0;  // src: GUESS (high) (loop index over src)
    if (*(const uint32_t*)((const char*)src + 0x10) == 0)
        return dst->size;
    do {
        const char*** data = (const char***)*src;  // src: GUESS (medium) (src element storage)
        const char** elem = data[i];  // src: GUESS (medium) (current element)
        const char* str = *elem;  // src: GUESS (medium) (element string)
        const char* cmpStr = &str_Empty_19;  // src: GUESS (medium) (empty string when str is null)
        if (str)
            cmpStr = str;
        bool match;  // src: GUESS (high) (key comparison result)
        if (key)
            match = (_stricmp(cmpStr, key) == 0);
        else
            match = (str == nullptr);
        if (match) {
            const char*** base = (const char***)*src;  // src: GUESS (medium) (source storage for copy)
            unsigned idx;  // src: GUESS (medium) (index returned by growth call)
            {
                Functor f((char*)dst);  // src: GUESS (medium) (allocator functor for dst)
                idx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->capacity, 8);
            }
            if (idx != 0xFFFFFFFFu) {
                *((const char***)*((void**)dst) + idx) = base[i];
            }
        }
        ++i;
    } while (i < *(const uint32_t*)((const char*)src + 0x10));
    return dst->size;
}

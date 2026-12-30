// name: BSGameDataSystemUtility::AddUniqueName  // src: GUESS (confidence: medium) (appends unique name, then calls callback at +0x6B0)
// sub_141599ca0: append unique BSFixedString to array at +0x698 and invoke +0x6B0 callback
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141599ca0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSGameDataSystemUtility (confidence: medium), field names from there)
struct Struct_141599ca0_self {
    unsigned char _pad_0[0x698];
    unsigned char addedSearchPaths[0x8];          // 698  src: SHAPE (embedded object: address only)
    unsigned int capacity;                // 6A0  src: GUESS (medium)
    unsigned char _pad_6A4[0x4];
    unsigned int size;  // 6A8  src: GUESS (low)
    unsigned char _pad_6AC[0x4];
    void* searchPathAddedCallback;  // 6B0
};
static_assert(sizeof(Struct_141599ca0_self) == 0x6B8, "Struct_141599ca0_self layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* array;
    IAllocatorFunctor(void* vt, void* arr) : vftable(vt), array(arr) {}
    ~IAllocatorFunctor();
};
}  // namespace

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long FileFinder_AddPath(void* self, const char* path);  // 140eb3b10

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_1433016a0;

namespace {
IAllocatorFunctor::~IAllocatorFunctor() {
    vftable = vtbl_1417e1408;
}

struct FixedStrGuard {
    char* data;
    FixedStrGuard(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    ~FixedStrGuard() { BSFixedString_Release(&data); }
};
}  // namespace

extern "C" void sub_141599ca0(Struct_141599ca0_self* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */) {
    FixedStrGuard str(name);  // src: GUESS (medium) (temp fixed string wrapper)
    char*** arr = (char***)&self->addedSearchPaths;  // src: GUESS (high) (array base at +0x698)
    unsigned int size = self->size;  // src: GUESS (high) (count at +0x6A8)
    char** it = size ? *arr : nullptr;  // src: GUESS (medium) (scan cursor)
    for (;;) {
        char** end = size ? (*arr + size) : nullptr;  // src: GUESS (medium) (one past last element)
        if (it == end)
            break;
        if (*it == str.data)
            return;
        ++it;
    }

    unsigned int idx;  // src: GUESS (medium) (insert index returned by grow helper)
    {
        IAllocatorFunctor fn(vtbl_1417e16e8, arr);  // src: GUESS (medium) (allocator functor over array)
        idx = BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 8u);
    }
    if (idx != 0xFFFFFFFFu)
        BSFixedString_ctor_b1040(&(*arr)[idx], &str.data);

    if (FileFinder_pFinder)
        FileFinder_AddPath(FileFinder_pFinder, str.data);

    void (*cb)(const char*) = (void (*)(const char*))self->searchPathAddedCallback;  // src: GUESS (high) (callback slot at +0x6B0)
    if (cb)
        cb(name);
}

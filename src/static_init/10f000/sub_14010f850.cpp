// name: ReleaseTableEntryRange  // src: GUESS (confidence: medium) (loops count 16-byte slots from index, frees non-null pointers via MemoryManager::Deallocate, nulls e)
// sub_14010f850: release-and-null `count` 16-byte table slots from index, via MM singleton (lazy-init guarded).
#include "types/MemoryManager.h"
#include "free_global_block.h"
#include "global_names.h"  // global names

namespace {
// Struct_14010f850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f850_self {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010f850_self) == 0x10, "Struct_14010f850_self layout");
}

extern "C" void sub_14010f850(Struct_14010f850_self* self, unsigned int index, unsigned int count) {
    if (count) {
        char* slot = self->entries + ((unsigned long long)index << 4);
        unsigned long long n = count;
        do {
            void** p = (void**)slot;
            void* v = *p;
            if (v) {
                FreeGameBlock(v);
                *p = 0;
            }
            slot += 0x10;
            --n;
        } while (n);
    }
}

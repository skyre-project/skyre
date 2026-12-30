// name: GHashSetBase<GHashNode<GFxEventId,GArray<GASValue>>>::Clear  // src: GUESS (confidence: medium) (destroys every entry, frees the table and sets it to null)
// sub_140d31410: walk 0x38-byte entries under *a1 (finalize unless state -2), then vcall +0x60 on global and clear *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d31410_v5: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d31410_v5 {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d31410_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31410_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31410_result) == 0x10, "Struct_140d31410_result layout");
}

extern "C" void GArray_GASValue_dtor(void*);  // 140d30610
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d31410(long long* table /* src: GUESS (low) */) {
    Struct_140d31410_result* result = (Struct_140d31410_result*)(*table);
    if (result) {
        long long i = 0;
        long long n = result->hashMask + 1;
        do {
            char* slotBase = (char*)(*table);
            if (((Struct_140d31410_v5*)((char*)slotBase + i))->nextInChain != -2) {
                GArray_GASValue_dtor(slotBase + i + 0x30);
                ((Struct_140d31410_v5*)((char*)slotBase + i))->nextInChain = -2;
            }
            i += 0x38;
            --n;
        } while (n);
        result = (Struct_140d31410_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *table));
        *table = 0;
    }
    return (long long)result;
}

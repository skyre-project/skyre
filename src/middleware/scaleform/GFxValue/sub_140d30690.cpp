// name: GHashSetBase<GHashNode<GFxEventId,GArray<GASValue>>>::~GHashSetBase  // src: GUESS (confidence: medium) (destroys every entry's handlers and frees the table)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d30690_rdi: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d30690_rdi {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d30690_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d30690_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d30690_result) == 0x10, "Struct_140d30690_result layout");
}

extern "C" void GArray_GASValue_dtor(void* p);  // 140d30610
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d30690(long long* tableRef /* src: GUESS (high) */) {
    Struct_140d30690_result* result = (Struct_140d30690_result*)(*tableRef);
    if (result) {
        long long rbx = 0;
        long long rsi = result->hashMask + 1;
        do {
            char* rdi = (char*)(*tableRef);
            if (((Struct_140d30690_rdi*)((char*)rdi + rbx))->nextInChain != -2) {
                GArray_GASValue_dtor((char*)rdi + rbx + 0x30);
                ((Struct_140d30690_rdi*)((char*)rdi + rbx))->nextInChain = -2;
            }
            rbx += 0x38;
            --rsi;
        } while (rsi);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140d30690_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}

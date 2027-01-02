// name: GArray<GASValue>::~GArray  // src: GUESS (confidence: medium) (destroys the values from the last to the first and frees the block)
// sub_140d30610: destroy-loop over a 32-byte-element array in reverse, then tail-dispatch via singleton vtbl+0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GMemoryHeap* DAT_143275ae0;

struct ArrHdr {
    char* data;
    unsigned long long size;
};

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d30610(ArrHdr* arrHdr /* src: GUESS (high) */) {
    unsigned long long remaining = arrHdr->size;
    char* i = arrHdr->data + (remaining << 5) - 32;
    for (; remaining; --remaining) {
        GASValue_dtor(i);
        i -= 32;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    GMemoryHeap_vtbl* vt = (GMemoryHeap_vtbl*)*(void***)obj;
    return (*(long long (**)(void*, void*))&vt->Free)(obj, arrHdr->data);
}

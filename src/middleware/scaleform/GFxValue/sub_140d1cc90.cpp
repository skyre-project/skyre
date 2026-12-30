// name: GASExecutionContext::WithStackHolder::~WithStackHolder  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853; declared GASExecutionContext::WithStackHolder::~WithStackHolder(void))
// sub_140d1cc90: if (a1->+8) { g->vt[0x60](g, *p); return g->vt[0x60](g, p); } (tail jmp)
#include "types/GASExecutionContext__WithStackHolder.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140d1cc90(GASExecutionContext__WithStackHolder* self) {
    char* unk08 = (char*)self->withStack;
    long long result;
    if (unk08) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, *(void**)unk08);
        g = GMemory_pGlobalHeap;
        return ((long long (*)(GMemoryHeap*, void*))g->vtbl->Free)(g, unk08);
    }
    return result;
}

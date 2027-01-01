// name: GString::AppendString  // src: GUESS (confidence: medium) (adds a text of the given length, or up to its end for -1, with the heap that the string uses)
// sub_140cfdd30: assign a C string (len -1 = strlen) into a tagged string holder. Low 2 bits of
// the holder word select the allocator (1 = via vtable slot 0x78 of the global, 2 = inline ptr).
// Length header at the data pointer, refcount at +8; last ref drops through the global's vtable 0x60.
#include "types/GString__DataDesc.h"
#include "types/GStringDH.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long GString_AllocDataCopy2(unsigned long long* self, void* alloc, unsigned long long newlen,
                                                     unsigned long long zero, void* buf, unsigned long long oldlen,
                                                     const char* src, long long n);

extern "C" void sub_140cfdd30(GStringDH* self, const char* s, long long n) {
    if (!s || n == 0)
        return;
    if (n == -1) {
        n = 0;
        while (s[n] != 0)
            ++n;
    }
    unsigned long long w = self->HeapTypeBits;
    GString__DataDesc* hdr = (GString__DataDesc*)(w & ~3ULL);
    unsigned long long oldlen = ((unsigned long long*)hdr)[0];
    unsigned int tag = w & 3;
    GMemoryHeap* G = GMemory_pGlobalHeap;
    void* al = G;
    if (tag != 0) {
        if (tag == 1) {
            typedef void* (*Slot78)(void*, void*);
            al = ((Slot78)(*(void***)G)[0x78 / 8])(G, self);
        } else {
            al = 0;
            if (tag == 2)
                al = (void*)(*(unsigned long long*)&self->pHeap);
        }
    }
    unsigned long long r = GString_AllocDataCopy2((unsigned long long*)self, al, (oldlen & 0x7fffffffffffffffULL) + (unsigned long long)n, 0,
                                                  &hdr->Data[0], oldlen & 0x7fffffffffffffffULL, s, n);
    self->HeapTypeBits = (w & 3ULL) | r;
    long prev = _InterlockedExchangeAdd((volatile long*)(int*)&hdr->RefCount, -1);
    if (prev == 1) {
        typedef void (*Slot60)(void*, void*);
        ((Slot60)(*(void***)G)[0x60 / 8])(G, hdr);
    }
}

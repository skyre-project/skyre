// name: hkbSymbolLinker::link  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbSymbolLinker::link: called on a symbol linker with an array of names and their number; gives the map from internal to external ids)
// sub_140c01090 -- copy n 8-byte words (low bit cleared) into a scratch block from the per-thread Lifo allocator, run sub_140c00e90, and release the block.
#include "types/hkMemoryRouter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Lifo {
    char pad0[0x10];
    int maxElemSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

extern "C" unsigned DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned idx);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" char* hkbSymbolIdMap_CreateFromIds(void* a, unsigned long long* keys, unsigned n);  // 140c00e90

}  // namespace
struct Opaque_140c01090_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140c01090(Opaque_140c01090_a* a, unsigned long long* src, int n) {
    long long cnt = n;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (int)(cnt * 8 + 0x7f) & 0xffffff80;
    char* buf = (char*)tls->stack.cur;
    char* next = buf + sz;
    if (sz > tls->stack.slabSize || (uintptr_t)next > (uintptr_t)tls->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, sz);
    } else {
        tls->stack.cur = next;
    }
    long long rem = cnt;
    if (n > 0) {
        unsigned long long* p = (unsigned long long*)buf;
        ptrdiff_t diff = (char*)src - buf;
        do {
            unsigned long long v = *(unsigned long long*)((char*)p + diff);
            ++p;
            p[-1] = v & 0xfffffffffffffffeull;
            --rem;
        } while (rem != 0);
    }
    char* r = hkbSymbolIdMap_CreateFromIds(a, (unsigned long long*)buf, cnt);
    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rs = (sz + 0xf) & 0xfffffff0;
    if (sz > tls->stack.slabSize || buf + rs != (char*)tls->stack.cur || (char*)tls->stack.firstNonLifoEnd == buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)tls, buf, rs);
    } else {
        tls->stack.cur = buf;
    }
    return r;
}

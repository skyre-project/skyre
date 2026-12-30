// name: hkGeomConvexHullBuilder::draw  // src: HAVOK_SDK (same string literals 0.973, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared static void hkGeomConvexHullBuilder::draw(hkGeomHull &,int,hkTextDisplay *))
// sub_141118e00: TLS-buffered formatting of (index,word) pairs via sprintf into a 128-byte alloc, then hand off to sub_140aa3a70.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141118e00_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141118e00_off {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
}

namespace {
// Struct_141118e00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141118e00_a1 {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141118e00_a1) == 0x18, "Struct_141118e00_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" int hkString_sprintf_a5880(char* buf, const char* fmt, int idx, int val);  // 140aa5880
extern "C" void* hkMemoryAllocator_SizedHeaderFree(void** alloc, void* p);  // 140aa3a70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141118e00(Struct_141118e00_a1* table /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int entryIdx = 0;
    char* buf = (char*)hkMemoryRouter_easyAlloc((void**)tls->heap, 0x80);
    if (table->count > 0) {
        long long off = 0;
        do {
            hkString_sprintf_a5880(buf, "%d(%d)", entryIdx++, ((Struct_141118e00_off*)((char*)off + table->entries))->unk04);
            off += 8;
        } while (entryIdx < table->count);
    }
    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    return hkMemoryAllocator_SizedHeaderFree((void**)tls->heap, buf);
}

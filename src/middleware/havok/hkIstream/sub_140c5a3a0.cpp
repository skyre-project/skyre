// name: hkIstream::operator>>(hkStringPtr &)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared hkIstream & hkIstream::operator>>(hkStringPtr &))
// sub_140c5a3a0: fill a local string buffer via sub_140c5a290, pass it to sub_140aa77f0, then vtable-dispatch if flags >= 0; returns a1.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkIstream_read_hkStringBuf(void* self, void** out);  // 140c5a290
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1420bce00[];

namespace {
struct LocalBuf {
    void* p;
    int v8;
    int v9;
    char c;
};
}

struct Opaque_140c5a3a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c5a3a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c5a3a0(Opaque_140c5a3a0_a1* istream /* src: GUESS (high) */, Opaque_140c5a3a0_a2* str /* name src: FO4_PDB */) {
    LocalBuf s;
    s.v9 = 0x80000080u;
    s.v8 = 1;
    s.p = &s.c;
    s.c = 0;
    hkIstream_read_hkStringBuf(istream, &s.p);
    hkStringPtr_ctor_a77f0(str, s.p);
    s.v8 = 0;
    if (s.v9 >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.p, (unsigned)(s.v9 & 0x3FFFFFFF));
    }
    return istream;
}

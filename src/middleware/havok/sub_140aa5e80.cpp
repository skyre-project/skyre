// name: hkString::strDup  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140aa5e80: fetch the per-thread record via TlsGetValue(tls index), then tail-call sub_140aa5d70(self, rec->+0x58).
#include "global_names.h"  // global names

namespace {
// Struct_140aa5e80_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa5e80_rec {
    unsigned char _pad_0[0x58];
    void* allocator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa5e80_rec) == 0x60, "Struct_140aa5e80_rec layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" char DAT_14325a844[];
extern "C" void* hkString_strDup_a5d70(void* self, void* arg);  // 140aa5d70

struct Opaque_140aa5e80_self;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aa5e80(Opaque_140aa5e80_self* src /* name src: FO4_PDB */) {
    Struct_140aa5e80_rec* rec = (Struct_140aa5e80_rec*)TlsGetValue(*(unsigned int*)hkMemoryRouter_s_memoryRouter);
    return hkString_strDup_a5d70(src, rec->allocator);
}

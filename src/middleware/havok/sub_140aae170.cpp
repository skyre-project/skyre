// name: hkStringBuf::setJoin  // src: HAVOK_SDK (between matched neighbours of the same object 0.771, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkStringBuf::setJoin(char const *,char const *,char const *,char const *,char const *,char const *))
// sub_140aae170: calls sub_140aadce0(a1), then tail-jumps to sub_140aae040 with the same seven arguments.
#include "types/hkStringBuf.h"
#include <windows.h>

extern "C" void hkStringBuf_clear(char* a);  // 140aadce0
extern "C" void* hkStringBuf_appendJoin(char* self, const void* s0, long long s1, long long s2, long long s3, long long s4, long long s5);  // 140aae040

struct Opaque_140aae170_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aae170(hkStringBuf* builder /* src: GUESS (high) */, const Opaque_140aae170_a2* s0 /* name src: FO4_PDB */, long long s1 /* name src: FO4_PDB */, long long s2 /* name src: FO4_PDB */, long long s3 /* name src: FO4_PDB */, long long s4 /* name src: FO4_PDB */, long long s5 /* name src: FO4_PDB */) {
    hkStringBuf_clear((char*)builder);
    return hkStringBuf_appendJoin((char*)builder, s0, s1, s2, s3, s4, s5);
}

// name: hkString::strFree  // src: HAVOK_SDK (called from a matched function 1.000; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140aa5e50: TLS lookup, then tail-jump to sub_140aa5e30(a1, tls->[+0x58]).
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkString_strFree_a5e30(void* a, char* b);  // 140aa5e30
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

struct Opaque_140aa5e50_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa5e50(Opaque_140aa5e50_a1* a1) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkString_strFree_a5e30(a1, (char*)v->heap);
}

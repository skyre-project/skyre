// name: hkSocketCreate  // src: FO4_PDB (order: between 140ab8560 and 140ab85d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 56)
// sub_140ab8590: fetch TLS block, allocate 0x48 bytes via obj vtbl[1], tag word +8 = 0x48, tail-call sub_140abaa80(p, -1).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkBsdSocket.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;

extern "C" void* sub_140ab8590(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkBsdSocket* p = (hkBsdSocket*)obj->blockAlloc(0x48);
    p->memSizeAndFlags = 0x48;
    return p->ctor(0xFFFFFFFFFFFFFFFFull);
}

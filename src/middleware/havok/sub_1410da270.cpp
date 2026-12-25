// name: hkpMultiThreadedSimulation::create  // src: GUESS (confidence: medium) (allocates 0x1C0 bytes on the thread's heap and constructs the simulation for a world)
// sub_1410da270: TLS lookup, vtable allocate 0x1C0 bytes, store size word at +8, tail-call sub_1410d9f90.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410da270_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da270_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_1410da270_v3) == 0xA, "Struct_1410da270_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkpMultiThreadedSimulation_ctor(void* obj, long long a1);  // 1410d9f90

extern "C" long long sub_1410da270(long long a1) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    unsigned int sz = 0x1C0;
    Struct_1410da270_v3* v3 = (Struct_1410da270_v3*)mm->blockAlloc(sz);
    v3->unk08 = sz;
    return hkpMultiThreadedSimulation_ctor(v3, a1);
}

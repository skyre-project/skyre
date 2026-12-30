// name: hkpSimulation::createDiscrete  // src: GUESS (confidence: medium) (allocates the simulation on the thread's heap and constructs it for a world)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6ccf0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6ccf0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpSimulation)
};
static_assert(sizeof(Struct_140b6ccf0_v3) == 0xA, "Struct_140b6ccf0_v3 layout");
}

extern "C" char* hkpSimulation_ctor(char* a, void* b);  // 140b6cc90
extern "C" unsigned int DAT_14325a844;

struct Opaque_140b6ccf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b6ccf0(Opaque_140b6ccf0_a1* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b6ccf0_v3* simMem = (Struct_140b6ccf0_v3*)(char*)obj->blockAlloc(0x40);
    simMem->memSizeAndFlags = 0x40;
    return hkpSimulation_ctor((char*)simMem, a1);
}

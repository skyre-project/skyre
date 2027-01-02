// name: hkpSimulation::createDiscrete  // src: GUESS (confidence: medium) (allocates the simulation on the thread's heap and constructs it for a world)
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkpSimulation_ctor(char* a, void* b);  // 140b6cc90
extern "C" unsigned int DAT_14325a844;

struct Opaque_140b6ccf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b6ccf0(Opaque_140b6ccf0_a1* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkReferencedObject* simMem = (hkReferencedObject*)(char*)obj->blockAlloc(0x40);
    simMem->memSizeAndFlags = 0x40;
    return hkpSimulation_ctor((char*)simMem, a1);
}

// name: hkbManualSelectorGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbManualSelectorGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbManualSelectorGenerator)
// sub_140b037a0: TLS-backed allocate of 0x60-byte record, tag word at +8, then tail-call sub_140b032c0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbManualSelectorGenerator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b037a0(hkbManualSelectorGenerator* source /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkbManualSelectorGenerator* generatorCopy = (hkbManualSelectorGenerator*)value->heap->blockAlloc(0x60);
    generatorCopy->memSizeAndFlags = 0x60;
    return generatorCopy->ctor(source);
}

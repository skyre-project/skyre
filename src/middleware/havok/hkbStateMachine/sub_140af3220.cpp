// name: hkbStateMachine::cloneNode  // src: LE_MAP (?cloneNode@hkbStateMachine@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbStateMachine)
// sub_140af3220: TLS lookup, allocate 0x108-byte object via vtable slot 1, tag word +8 = 0x108, tail-call sub_140af1b10.
#include "types/hkbNode.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbNode* /* src: FO4_PDB */ sub_140af3220(long long owner /* src: GUESS (medium) */, long long rootBehavior /* name src: FO4_PDB */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = value->heap;
    hkbStateMachine* newState = (hkbStateMachine*)mgr->blockAlloc(0x108);
    newState->memSizeAndFlags = 0x108;
    return (hkbNode*)newState->ctor((hkbStateMachine*)owner, (char*)rootBehavior);
}

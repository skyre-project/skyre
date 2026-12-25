// name: BGSNote::~BGSNote`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_1403953f8: [thunk] adjusts this by -0x78 and tail-calls sub_140395410
#include "types/BGSNote.h"
#include "skd_derived.h"

extern "C" BGSNote* sub_1403953f8(BGSPickupPutdownSounds* a1, unsigned int a2) {
    return (BGSNote*)SKD_DERIVED(BGSNote, a1)->DeletingDtor(a2);
}

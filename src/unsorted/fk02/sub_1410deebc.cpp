// name: ahkpCharacterProxy::~ahkpCharacterProxy`adjustor{24}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpPhantomListener())
// Adjustor thunk subtracting 0x18 from this and tail-calling sub_1410deed0.
#include "types/ahkpCharacterProxy.h"
#include "skd_derived.h"

extern "C" ahkpCharacterProxy* sub_1410deebc(hkpPhantomListener* self, int flags) {
    return (ahkpCharacterProxy*)SKD_DERIVED(ahkpCharacterProxy, self)->DeletingDtor(flags);
}

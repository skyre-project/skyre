// name: ahkpCharacterProxy::~ahkpCharacterProxy`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpEntityListener())
// Adjustor thunk (-0x10) forwarding to sub_1410deed0
#include "types/ahkpCharacterProxy.h"
#include "skd_derived.h"

extern "C" ahkpCharacterProxy* sub_1410deeb0(hkpEntityListener* self, int flags) {
    return (ahkpCharacterProxy*)SKD_DERIVED(ahkpCharacterProxy, self)->DeletingDtor(flags);
}

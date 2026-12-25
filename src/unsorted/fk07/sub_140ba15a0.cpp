// name: hkpCharacterProxy::~hkpCharacterProxy`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpEntityListener())
// sub_140ba15a0: adjustor thunk (-0x10) to sub_140ba15c0
#include "types/hkReferencedObject.h"
#include "types/hkpCharacterProxy.h"
#include "skd_derived.h"
extern "C" void* hkpCharacterProxy_dtor_a15c0(hkpCharacterProxy* a1, unsigned int a2, hkReferencedObject* a3);  // 140ba15c0

extern "C" void* sub_140ba15a0(hkpEntityListener* self, unsigned int flags, hkReferencedObject* referencedObject) {
    return hkpCharacterProxy_dtor_a15c0(SKD_DERIVED(hkpCharacterProxy, self), flags, referencedObject);
}

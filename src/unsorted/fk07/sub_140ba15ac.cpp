// name: hkpCharacterProxy::~hkpCharacterProxy`adjustor{24}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpPhantomListener())
// sub_140ba15ac: this-adjustor thunk (-0x18) forwarding to sub_140ba15c0
#include "types/hkReferencedObject.h"
#include "types/hkpPhantomListener.h"

extern "C" void* hkpCharacterProxy_dtor_a15c0(void* a1, unsigned int a2, void* a3);  // 140ba15c0

extern "C" void* sub_140ba15ac(hkpPhantomListener* self, unsigned int flags, hkReferencedObject* referencedObject) {
    return hkpCharacterProxy_dtor_a15c0((char*)self - 0x18, flags, referencedObject);
}

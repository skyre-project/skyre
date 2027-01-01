// name: hkpCharacterProxy::~hkpCharacterProxy  // src: COMMONLIB (vtable slot 0x0: ~hkpCharacterProxy() override)
// Destroys the character proxy and, if the flags say so, frees its memory.
#include "types/hkpCharacterProxy.h"
#include "havok_object.h"

extern "C" void hkpCharacterProxy_dtor_9cb80(hkpCharacterProxy* self);  // 140b9cb80: hkpCharacterProxy::~hkpCharacterProxy

extern "C" hkpCharacterProxy* sub_140ba15c0(hkpCharacterProxy* self, unsigned flags) throw(...) {
    hkpCharacterProxy_dtor_9cb80(self);
    return havok::FreeDestroyed(self, flags);
}

// name: hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator  // src: EXE (RTTI: slot 0 of hkpMoppCachedShapeMediator's vtable, the deleting destructor)
// Destroys the mopp cached shape mediator and, if the flags say so, frees its memory.
#include "types/hkpMoppCachedShapeMediator.h"
#include "havok_object.h"

extern "C" void hkpMoppCachedShapeMediator_dtor_16c00(hkpMoppCachedShapeMediator* self);  // 141116c00: hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator

extern "C" hkpMoppCachedShapeMediator* sub_141117360(hkpMoppCachedShapeMediator* self, unsigned flags) throw(...) {
    hkpMoppCachedShapeMediator_dtor_16c00(self);
    return havok::FreeDestroyed<0x30>(self, flags);
}

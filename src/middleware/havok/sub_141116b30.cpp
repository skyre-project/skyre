// name: hkpMoppShapeMediator::~hkpMoppShapeMediator  // src: EXE (RTTI: slot 0 of hkpMoppShapeMediator's vtable, the deleting destructor)
// Destroys the mopp shape mediator and, if the flags say so, frees its memory.
#include "types/hkpMoppShapeMediator.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_16690(hkpMoppShapeMediator* self);  // 141116690: the destructor proper

extern "C" hkpMoppShapeMediator* sub_141116b30(hkpMoppShapeMediator* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_16690(self);
    return havok::FreeDestroyed<0x20>(self, flags);
}

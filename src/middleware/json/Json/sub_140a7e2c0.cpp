// name: Json::LogicError::`scalar deleting destructor'  // src: FO4_PDB (Json::LogicError::`scalar deleting destructor', vtable sim 0.68)
// Scalar deleting destructor: base dtor, then conditional sized delete (size 0x38) when flag bit 0 is set.
#include "types/Json__LogicError.h"
extern "C" void Json_Exception_dtor(void* p);  // 140a7c770
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e2c0(Json__LogicError* self, unsigned flags /* src: GUESS (medium) */) {
    Json_Exception_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x38);
    return self;
}

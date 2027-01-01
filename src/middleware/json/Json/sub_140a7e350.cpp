// name: Json::RuntimeError::`scalar deleting destructor'  // src: FO4_PDB (Json::RuntimeError::`scalar deleting destructor', vtable sim 0.68)
#include "types/Json__RuntimeError.h"
extern "C" void Json_Exception_dtor(void* p);  // 140a7c770
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e350(Json__RuntimeError* self, unsigned flags /* src: GUESS (medium) */) {
    Json_Exception_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x38u);
    return self;
}

// name: Json::Exception::`scalar deleting destructor'  // src: FO4_PDB (Json::Exception::`scalar deleting destructor', vtable sim 0.68)
#include "types/Json__Exception.h"
extern "C" void Json_Exception_dtor(void*);  // 140a7c770
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140a7e180(Json__Exception* self, unsigned flags /* src: GUESS (medium) */) {
    Json_Exception_dtor(self);
    if (flags & 1) ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x38);
    return self;
}

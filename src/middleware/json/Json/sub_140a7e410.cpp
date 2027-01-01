// name: Json::StyledWriter::`scalar deleting destructor'  // src: FO4_PDB (Json::StyledWriter::`scalar deleting destructor', vtable sim 0.90)
// sub_140a7e410: call sub_140a7cb00(this); if (flags & 1) sized-free(this, 0x70); return this.
#include "types/Json__StyledWriter.h"
extern "C" void Json_StyledWriter_dtor_7cb00(void* p);  // 140a7cb00
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e410(Json__StyledWriter* self, unsigned flags /* src: GUESS (medium) */) {
    Json_StyledWriter_dtor_7cb00(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x70);
    return self;
}

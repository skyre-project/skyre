// name: Json::BuiltStyledStreamWriter::`scalar deleting destructor'  // src: FO4_PDB (Json::BuiltStyledStreamWriter::`scalar deleting destructor', vtable sim 0.90)
// sub_140a7e0c0: scalar deleting destructor (base dtor, then sized free of 0xe0 bytes if flag bit 0 set); returns this
#include "types/Json__BuiltStyledStreamWriter.h"
extern "C" void Json_BuiltStyledStreamWriter_dtor(void* p);  // 140a7c450
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e0c0(Json__BuiltStyledStreamWriter* self, unsigned flags /* src: GUESS (medium) */) {
    Json_BuiltStyledStreamWriter_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xe0);
    return self;
}

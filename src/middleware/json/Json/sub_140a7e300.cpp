// name: Json::OurCharReader::`scalar deleting destructor'  // src: FO4_PDB (Json::OurCharReader::`scalar deleting destructor', vtable sim 0.86)
// sub_140a7e300: Json::CharReader scalar deleting destructor (member dtor, vptr store, optional sized free 0xe0)
#include "types/Json__OurCharReader.h"
#include "global_names.h"
extern "C" char DAT_1419b59c8[];
extern "C" void Json_Reader_dtor_7c890(void*);  // 140a7c890
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e300(Json__OurCharReader* self, unsigned flag) {
    Json_Reader_dtor_7c890(&self->reader_);
    *(void**)self = Json_CharReader_vftable;
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xe0);
    return self;
}

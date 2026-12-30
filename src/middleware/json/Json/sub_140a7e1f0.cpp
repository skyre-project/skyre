// name: Json::StreamWriter::Factory::~Factory  // src: EXE (RTTI Json::StreamWriter::Factory; scalar deleting destructor slot 0 of vtbl_1419b59f8)
// Json::StreamWriter::Factory scalar deleting dtor: set vptr, free with size 8 if flag bit0.
#include "types/Json__StreamWriter__Factory.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419b59f8[];

extern "C" void* sub_140a7e1f0(Json__StreamWriter__Factory* self, char dtorFlags /* src: GUESS (medium) */) {
    *(void**)self = Json_StreamWriter_Factory_vftable;
    if ((dtorFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}

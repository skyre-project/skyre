// name: Json::CharReader::Factory::~Factory  // src: EXE (RTTI Json::CharReader::Factory; scalar deleting destructor slot 0 of vtbl_1419b59b0)
// Json::CharReader::Factory scalar deleting dtor: set vftable, optionally free (size 8).
#include "types/Json__CharReader__Factory.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419b59b0[];

extern "C" void* sub_140a7e1c0(Json__CharReader__Factory* self, char dtorFlags /* src: GUESS (medium) */) {
    *(void**)self = Json_CharReader_Factory_vftable;
    if (dtorFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}

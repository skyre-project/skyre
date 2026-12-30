// name: Json::Writer::~Writer  // src: EXE (RTTI Json::Writer; scalar deleting destructor slot 0 of vtbl_1419b5a40)
#include "types/Json__Writer.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419b5a40[];
// Json::Writer scalar deleting dtor: set vptr, optional sized delete(this, 8), return this.
extern "C" Json__Writer* sub_140a7e450(Json__Writer* self, char dtorFlags /* src: GUESS (medium) */) {
    *(void**)self = Json_Writer_vftable;
    if ((dtorFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}

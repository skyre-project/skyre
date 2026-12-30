// name: Json::StreamWriter::~StreamWriter  // src: EXE (RTTI Json::StreamWriter; scalar deleting destructor slot 0 of vtbl_1419b5a10)
// Json::StreamWriter scalar deleting destructor: set vptr, optional sized delete (0x10), return this.
#include "types/Json__StreamWriter.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419b5a10[];

extern "C" void* sub_140a7e390(Json__StreamWriter* self, char dtorFlags /* src: GUESS (medium) */) {
    *(void**)self = Json_StreamWriter_vftable;
    if ((dtorFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10u);
    return self;
}

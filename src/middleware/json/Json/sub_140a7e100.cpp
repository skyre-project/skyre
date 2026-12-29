// name: Json::CharReader::`scalar deleting destructor'  // src: FO4_PDB (Json::CharReader::`scalar deleting destructor', vtable sim 0.96)
// Scalar deleting dtor for Json::CharReader: set vptr, optionally free(this, 8), return this.
#include "types/Json__CharReader.h"
#include <stddef.h>
#include "global_names.h"
extern "C" char DAT_1419b59c8[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140a7e100(Json__CharReader* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = Json_CharReader_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}

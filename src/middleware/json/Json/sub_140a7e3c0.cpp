// name: Json::StreamWriterBuilder::`scalar deleting destructor'  // src: FO4_PDB (Json::StreamWriterBuilder::`scalar deleting destructor', vtable sim 0.77)
#include "types/Json__StreamWriterBuilder.h"
#include "global_names.h"
extern "C" char DAT_1419b5a28[];
extern "C" char DAT_1419b59f8[];
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140a7e3c0: scalar deleting destructor for Json::StreamWriterBuilder (size 0x30)
extern "C" char* sub_140a7e3c0(Json__StreamWriterBuilder* self, unsigned flags /* src: GUESS (medium) */) {
    *(void**)self = Json_StreamWriterBuilder_vftable;
    Json_Value_dtor((char*)&self->settings);
    *(void**)self = Json_StreamWriter_Factory_vftable;
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x30);
    return ((char*)self);
}

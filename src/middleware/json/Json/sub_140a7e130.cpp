// name: Json::CharReaderBuilder::`scalar deleting destructor'  // src: FO4_PDB (Json::CharReaderBuilder::`scalar deleting destructor', vtable sim 0.77)
// Scalar deleting destructor for Json::CharReader::Factory (size 0x30 free when bit 0 set).
#include "types/Json__CharReaderBuilder.h"
#include "global_names.h"
extern "C" char DAT_1419b59e0[];
extern "C" char DAT_1419b59b0[];
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140a7e130(Json__CharReaderBuilder* self, unsigned flags /* src: GUESS (medium) */) {
    *(void**)self = Json_CharReaderBuilder_vftable;
    Json_Value_dtor((char*)&self->settings);
    *(void**)self = Json_CharReader_Factory_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x30);
    return self;
}

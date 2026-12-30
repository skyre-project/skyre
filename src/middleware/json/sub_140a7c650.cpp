// name: Json::CharReaderBuilder::~CharReaderBuilder  // src: FO4_PDB (order: between 140a7c620 and 140a7c690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 58, here 44)
// sub_140a7c650: Json::CharReaderBuilder ctor; sets vptrs, builds settings at +8, returns factory vtable.
#include "types/Json__CharReaderBuilder.h"
#include "global_names.h"
extern "C" char DAT_1419b59e0[];
extern "C" char DAT_1419b59b0[];
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

extern "C" void* sub_140a7c650(Json__CharReaderBuilder* self) {
    *(void**)self = Json_CharReaderBuilder_vftable;
    Json_Value_dtor((char*)&self->settings);
    *(void**)self = Json_CharReader_Factory_vftable;
    return Json_CharReader_Factory_vftable;
}

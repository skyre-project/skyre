#include "global_names.h"
// name: Json::StreamWriterBuilder::~StreamWriterBuilder  // src: FO4_PDB (order: between 140a7c770 and 140a7ca20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 58, here 44)
// sub_140a7c9f0: Json::StreamWriter::Factory ctor; sets vptrs, inits builder at +8, returns Factory vtable.
extern "C" char DAT_1419b5a28[];
extern "C" char DAT_1419b59f8[];
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

extern "C" void* sub_140a7c9f0(void** builderObj /* src: GUESS (medium) */) {
    *builderObj = Json_StreamWriterBuilder_vftable;
    Json_Value_dtor((char*)(builderObj + 1));
    *builderObj = Json_StreamWriter_Factory_vftable;
    return Json_StreamWriter_Factory_vftable;
}

// name: Json::StyledWriter::~StyledWriter  // src: EXE (RTTI Json::StyledWriter; destructor stores vtbl_1419b5a70)
// Destroys a writer: its two strings and the texts of the child values.
#include "jsoncpp_value.h"
#include "global_names.h"

namespace {
struct StyledWriter {
    const void* vtbl;                        // 00
    msvc::Vector<msvc::String> childValues;  // 08
    msvc::String document;                   // 20
    msvc::String indentString;               // 40
};
static_assert(offsetof(StyledWriter, document) == 0x20 && offsetof(StyledWriter, indentString) == 0x40, "layout");
}

extern "C" char DAT_1419b5a70[];  // its vtable
extern "C" char DAT_1419b5a40[];  // the vtable of Json::Writer
extern "C" void vector_Tidy_Thunk(msvc::Vector<msvc::String>* self);  // 14010ca40: ~vector

extern "C" void sub_140a7cb00(StyledWriter* self) {
    self->vtbl = Json_StyledWriter_vftable;
    self->indentString.Tidy();
    self->document.Tidy();
    vector_Tidy_Thunk(&self->childValues);
    self->vtbl = Json_Writer_vftable;
}

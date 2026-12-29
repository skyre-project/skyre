// name: Json::CharReaderBuilder::CharReaderBuilder  // src: FO4_PDB (Json::CharReaderBuilder::CharReaderBuilder, vtref sim 1.00)
// Makes a builder of readers with the default settings.
#include "jsoncpp_value.h"
#include "global_names.h"

namespace {
struct CharReaderBuilder {
    const void* vtbl;                   // 00
    Json::Value settings;               // 08
};
static_assert(offsetof(CharReaderBuilder, settings) == 0x08, "layout");
}

extern "C" char DAT_1419b59e0[];  // its vtable
extern "C" void Json_CharReaderBuilder_setDefaults(Json::Value* settings);  // 140a8eb60: setDefaults

extern "C" CharReaderBuilder* sub_140a7b100(CharReaderBuilder* self) {
    self->vtbl = Json_CharReaderBuilder_vftable;
    self->settings.InitBasic(Json::nullValue);
    Json_CharReaderBuilder_setDefaults(&self->settings);
    return self;
}

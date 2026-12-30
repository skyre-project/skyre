// name: Json::StreamWriterBuilder::StreamWriterBuilder  // src: GUESS (confidence: high) (jsoncpp constructor: sets the vtable and fills the settings with their defaults, the same shape as the EXE vtable write and the resolveReference calls)
// sub_140a7b810: builds a StreamWriterBuilder with its vtable and default settings: commentStyle "All", indentation "\t", and
// enableYAMLCompatibility and dropNullPlaceholders both false.

#include <cstddef>
#include "global_names.h"

namespace {
// Struct_140a7b810_builder: the StreamWriterBuilder object this constructor fills; src: SHAPE (no class identity beyond the vtable)
struct Struct_140a7b810_builder {
    void* vtable;                       // 00  // src: SHAPE (vtable of Json::StreamWriterBuilder)
    unsigned char settings[0x8];        // 08  // src: SHAPE (the settings value, passed to resolveReference)
    union {
        unsigned char byte10;           // 10
        unsigned int dword10;           // 10  bit 8 is cleared
    };
    void* comments;                        // 18  src: GUESS (low)
    void* startOffset;                        // 20  src: GUESS (low)
    void* limitOffset;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7b810_builder) == 0x30, "Struct_140a7b810_builder layout");
static_assert(offsetof(Struct_140a7b810_builder, settings) == 0x8, "Struct_140a7b810_builder settings");
static_assert(offsetof(Struct_140a7b810_builder, byte10) == 0x10, "Struct_140a7b810_builder byte10");
static_assert(offsetof(Struct_140a7b810_builder, comments) == 0x18, "Struct_140a7b810_builder unk18");
static_assert(offsetof(Struct_140a7b810_builder, limitOffset) == 0x28, "Struct_140a7b810_builder unk28");

// Struct_140a7b810_setting: the local value each setting is built in before it is copied into the settings; src: SHAPE (class not known)
struct Struct_140a7b810_setting {
    union {
        void* text;                     // 00  // src: SHAPE (duplicated string)
        unsigned char textByte;         // 00
    };
    union {
        unsigned int flags;             // 08
        unsigned char kind;             // 08  // src: SHAPE (value kind: 4 = string, 5 = bool)
    };
    void* comments;                        // 10  src: GUESS (medium)
    void* startOffset;                        // 18  src: GUESS (low)
    void* limitOffset;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7b810_setting) == 0x28, "Struct_140a7b810_setting layout");
}

// src: FO4_PDB (Json::Value::operator=)
extern "C" void Json_Value_assign(void* dst, void* src);  // 140a7cd50
// src: EXE (Json::Value::duplicateAndPrefixStringValue)
extern "C" void* Json_Value_duplicateAndPrefixStringValue(const char* text, unsigned int length);  // 140a83e70
// src: EXE (Json::Value::resolveReference)
extern "C" void* Json_Value_resolveReference_8e340(void* value, const char* key, const char* end);  // 140a8e340

extern "C" const char vtbl_1419b5a28[];  // Json::StreamWriterBuilder vtable
extern "C" const char DAT_141817284[];  // "All"
extern "C" const char DAT_1419b6958[];  // "\t"
extern "C" const char DAT_1419b3ea0[];  // "commentStyle" start
extern "C" const char DAT_1419b3eac[];  // "commentStyle" end
extern "C" const char DAT_1419b3eb0[];  // "indentation" start
extern "C" const char DAT_1419b3ebb[];  // "indentation" end
extern "C" const char DAT_1419b6900[];  // "enableYAMLCompatibility" start
extern "C" const char DAT_1419b6917[];  // "enableYAMLCompatibility" end
extern "C" const char DAT_1419b6918[];  // "dropNullPlaceholders" start
extern "C" const char DAT_1419b692c[];  // "dropNullPlaceholders" end

namespace {
// Copies one setting value into the builder's settings under the given key.
__forceinline void SetSetting(Struct_140a7b810_builder* self, const char* key, const char* end,
                              Struct_140a7b810_setting* setting) {
    void* value = Json_Value_resolveReference_8e340(self->settings, key, end);
    Json_Value_assign(value, setting);
}
}

extern "C" void* sub_140a7b810(void* self /* src: GUESS (high) */) {
    Struct_140a7b810_builder* builder = (Struct_140a7b810_builder*)self;
    builder->vtable = (void*)vtbl_1419b5a28;
    builder->byte10 = 0;
    builder->dword10 &= ~0x100u;
    builder->comments = nullptr;
    builder->startOffset = nullptr;
    builder->limitOffset = nullptr;

    Struct_140a7b810_setting setting;

    // commentStyle = "All"
    setting.kind = 4;
    setting.flags |= 0x100u;
    setting.comments = nullptr;
    setting.startOffset = nullptr;
    setting.limitOffset = nullptr;
    setting.text = Json_Value_duplicateAndPrefixStringValue(str_All, 3u);
    SetSetting(builder, str_commentStyle, DAT_1419b3eac, &setting);

    // indentation = "\t"
    setting.kind = 4;
    setting.flags |= 0x100u;
    setting.comments = nullptr;
    setting.startOffset = nullptr;
    setting.limitOffset = nullptr;
    setting.text = Json_Value_duplicateAndPrefixStringValue(DAT_1419b6958, 1u);
    SetSetting(builder, str_indentation, DAT_1419b3ebb, &setting);

    // enableYAMLCompatibility = false
    setting.kind = 5;
    setting.flags &= ~0x100u;
    setting.comments = nullptr;
    setting.startOffset = nullptr;
    setting.limitOffset = nullptr;
    setting.textByte = 0;
    SetSetting(builder, str_enableYAMLCompatibility, DAT_1419b6917, &setting);

    // dropNullPlaceholders = false
    setting.kind = 5;
    setting.flags &= ~0x100u;
    setting.comments = nullptr;
    setting.startOffset = nullptr;
    setting.limitOffset = nullptr;
    setting.textByte = 0;
    SetSetting(builder, str_dropNullPlaceholders, DAT_1419b692c, &setting);

    return self;
}

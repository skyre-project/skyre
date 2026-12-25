// name: bnet::Mods::CreateContentRequest::WriteContent  // src: GUESS (confidence: medium) (sub_14134f820, the constructor of the request, calls it with its parameter)
// Writes what a new mod is like as the request's body: texts, platforms, languages, categories and what it needs.
#include "bnet_callback.h"
#include "bnet_json_members.h"

namespace {
using Locales = bnet::SmallVector<int, 18>;
using Category = bnet::InlineString<0x50>;
struct ContentInfo {
    bnet::InlineString<0x100> product;                               // 000
    bnet::FixedString<0x40> title;                                   // 110
    bnet::FixedString<0x100> description;                            // 170
    bnet::FixedString<0x100> overview;                               // 290
    bnet::SmallVector<unsigned long long, 9> hardwarePlatforms;      // 3B0
    bnet::OptionalValue<bnet::FixedString<0x40>> contentType;        // 418
    bnet::OptionalValue<bnet::FixedString<0x100>> customData;        // 480
    bnet::OptionalValue<int> defaultLocale;                          // 5A8
    bnet::OptionalValue<Locales> supportedLocales;                   // 5B0
    bnet::OptionalValue<bnet::SmallVector<Category, 4>> categories;  // 620
    bnet::OptionalValue<bnet::SmallVector<bnet::FixedString<0x80>, 4>> requiredDlc;  // 7C8
    bnet::OptionalValue<bnet::SmallVector<bnet::FixedString<0x28>, 4>> requiredMods;  // A70
};
static_assert(offsetof(ContentInfo, hardwarePlatforms) == 0x3B0 && offsetof(ContentInfo, customData) == 0x480, "ContentInfo layout");
static_assert(offsetof(ContentInfo, supportedLocales) == 0x5B0 && offsetof(ContentInfo, categories) == 0x620, "ContentInfo layout");
static_assert(offsetof(ContentInfo, requiredDlc) == 0x7C8 && offsetof(ContentInfo, requiredMods) == 0xA70, "ContentInfo layout");
constexpr size_t kWriterOffset = 0x21FB8;
}

extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name
extern "C" const char* bnet_GetLanguageTag_Thunk(int locale);  // 14128f360: its name
extern "C" void JsonWriter_WriteKeyAndText(bnet::JsonWriter* json, const char* name, const char* value);  // 1413005f0: a member that is JSON already
extern "C" bnet::Vector<int>* std_vector_ctor_6cc70(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126cc70: copy constructor
extern "C" bnet::Vector<int>* std_vector_int_assign_6fae0(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126fae0: operator=
extern "C" void bnet_Buffer_dtor_6e050(bnet::Vector<int>* self);  // 14126e050: destructor
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
extern "C" const int* BSTSmallArray_GetEnd(const Locales* self);  // 141350cd0: these four: the end of a vector
extern "C" const Category* bnet_SmallVector_end_50c70(const bnet::SmallVector<Category, 4>* self);  // 141350c70
extern "C" const bnet::FixedString<0x80>* sub_141350ca0(const bnet::SmallVector<bnet::FixedString<0x80>, 4>* self);
extern "C" const bnet::FixedString<0x28>* BSSmallArray_GetEnd(const bnet::SmallVector<bnet::FixedString<0x28>, 4>* self);  // 141350c40

namespace {
struct LocalLocales : Locales {
    __forceinline explicit LocalLocales(const Locales* other) {
        std_vector_ctor_6cc70(this, other);
        last = first;
        size = 0;
        std_vector_int_assign_6fae0(this, other);
        if (other->IsInline() && other->size > 0)
            crt_memcpy(inlineItems, other->inlineItems, other->size * sizeof(int));
        size = other->size;
    }
    __forceinline ~LocalLocales() { bnet_Buffer_dtor_6e050(this); }
};

__forceinline const char* TextOf(const Category* category) { return category->text; }
template <size_t kRoom>
__forceinline const char* TextOf(const bnet::FixedString<kRoom>* text) { return text->Get(); }

template <class T, size_t kInline>
__forceinline void WriteTexts(bnet::JsonWriter* json, const char* name, const bnet::OptionalValue<bnet::SmallVector<T, kInline>>* texts,
                              const T* (*getEnd)(const bnet::SmallVector<T, kInline>* self)) {
    if (!texts->hasValue)
        return;
    JsonWriter_BeginArray_Named(json, name);
    for (const T* text = bnet::Begin(&texts->value); text != getEnd(&texts->value); ++text) JsonWriter_WriteString(json, TextOf(text));
    JsonWriter_EndArray(json);
}
}

extern "C" void sub_1413504e0(void* request, const ContentInfo* info) {
    auto* const json = (bnet::JsonWriter*)((char*)request + kWriterOffset);
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "title", info->title.Get());
    JsonWriter_WriteTextMember(json, "description", info->description.Get());
    JsonWriter_WriteTextMember(json, "product", info->product.text);
    JsonWriter_WriteTextMember(json, "overview", info->overview.Get());

    JsonWriter_BeginArray_Named(json, "hardware_platforms");
    for (const auto* platform = bnet::Begin(&info->hardwarePlatforms); platform != bnet::Begin(&info->hardwarePlatforms) + info->hardwarePlatforms.size; ++platform)
        JsonWriter_WriteString(json, GetPlatformName_d2850(*platform));
    JsonWriter_EndArray(json);

    if (info->contentType.hasValue)
        JsonWriter_WriteTextMember(json, "content_type", info->contentType.value.Get());
    if (info->customData.hasValue)
        JsonWriter_WriteKeyAndText(json, "custom_data", info->customData.value.Get());
    if (info->defaultLocale.hasValue)
        JsonWriter_WriteTextMember(json, "default_locale", bnet_GetLanguageTag_Thunk(info->defaultLocale.value));
    if (info->supportedLocales.hasValue) {
        const LocalLocales locales(&info->supportedLocales.value);
        JsonWriter_BeginArray_Named(json, "supported_locales");
        for (const int* locale = bnet::Begin(&locales); locale != BSTSmallArray_GetEnd(&locales); ++locale) JsonWriter_WriteString(json, bnet_GetLanguageTag_Thunk(*locale));
        JsonWriter_EndArray(json);
    }
    WriteTexts(json, "categories", &info->categories, bnet_SmallVector_end_50c70);
    WriteTexts(json, "required_dlc", &info->requiredDlc, sub_141350ca0);
    WriteTexts(json, "required_mods", &info->requiredMods, BSSmallArray_GetEnd);
    JsonWriter_EndObject(json);
}

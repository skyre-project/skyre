// name: BSPlatform::BSBethesdaPlatform::SetLanguage  // src: GUESS (confidence: medium) (called by Initialize; the text goes through the library's table of languages)
// Keeps the name of the language in lower case, as the library spells it. Without a valid one it takes the first language of the table.
#include <string.h>
#include "bs_string_clear.h"

struct BethesdaPlatform {  // BSPlatform::BSBethesdaPlatform
    char unk00[0x28];                   // 00
    BSString language;                  // 28
};
static_assert(offsetof(BethesdaPlatform, language) == 0x28, "BSBethesdaPlatform layout");
extern "C" const char* BSPlatform_NormalizeLanguageTag(const char* name);  // 1412b4450: the usual spelling of a language's name
extern "C" int bnet_ParseLanguage_Thunk(const char* name);  // 14128f320: the language's number
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360: its name

extern "C" void sub_141258110(BethesdaPlatform* self, const char* name) {
    BSString* language = &self->language;
    SetEmptyText(language);
    if (name && name[0])
        BSString_Set_0d710(language, bnet_GetLanguageTag_Thunk(bnet_ParseLanguage_Thunk(BSPlatform_NormalizeLanguageTag(name))), 0);
    if (language->length == 0)
        BSString_Set_0d710(language, bnet_GetLanguageTag_Thunk(0), 2);
    if (language->text)
        _strlwr_s(language->text, (size_t)language->length + 1);
}

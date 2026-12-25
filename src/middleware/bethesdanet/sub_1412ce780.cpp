// name: ReadCategories  // src: GUESS (confidence: medium) (reads the table "categories")
// Makes a category of each entry of the table "categories", sorted by the translated name. Returns whether there are any.
#include "bs_mod_categories.h"
#include "bs_string_list.h"

struct JsonValue;

extern "C" bool BSPlatform_Translations_ReadTable(const JsonValue* self, const char* table, StringList* keys);  // 1412ecb80: reads a table of translations
extern "C" const char* BSPlatform_Translations_Translate(const char* key);  // 1412ecfe0: the translated text

extern "C" bool sub_1412ce780(const JsonValue* self, Category** categories) {
    LocalStringList keys;
    BSPlatform_Translations_ReadTable(self, "categories", &keys);
    for (unsigned i = 0; i < keys.size; ++i) {
        const char* key = TextOf(keys.data[i].text);
        const char* name = BSPlatform_Translations_Translate(key);
        InsertSorted(categories, NewCategory(name, key), name);
    }
    return *categories != nullptr;
}

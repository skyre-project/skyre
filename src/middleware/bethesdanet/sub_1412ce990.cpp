// name: ResolveCategories  // src: GUESS (confidence: low) (takes the members of a JSON object for translations of the game's categories)
// For each member of a JSON object: the value is the key of a category, the member's name becomes one of the category's names.
// Returns false if a value is the key of no category.
#include "bs_mod_categories.h"

struct JsonValue {
    char bytes[0x28];
};
struct NameVector : msvc::Vector<msvc::String> {};

extern "C" NameVector* Json_Value_getMemberNames(const JsonValue* self, NameVector* names);  // 140a85cf0: Json::Value::getMemberNames
extern "C" const JsonValue* Json_Value_at_7d8b0(const JsonValue* self, const char* name);  // 140a7d8b0: Json::Value::operator[]
extern "C" JsonValue* Json_Value_ctor_7bad0(JsonValue* self, const JsonValue* other);  // 140a7bad0: Json::Value::Value
extern "C" const char* Json_Value_asCString(const JsonValue* self);  // 140a801c0: Json::Value::asCString
extern "C" void Json_Value_dtor(JsonValue* self);  // 140a7cbd0: Json::Value::~Value
extern "C" void vector_Tidy_Thunk(NameVector* names);  // 14010ca40: destructor

static __forceinline const BSString* KeyOf(const Category* category) {
    return &category->key;
}

extern "C" bool sub_1412ce990(const JsonValue* self, Category* categories) {
    bool allFound = true;
    NameVector names;
    Json_Value_getMemberNames(self, &names);
    for (unsigned i = 0; i < (size_t)(names.last - names.first); ++i) {
        const char* name = names.first[i].Data();
        if (!name)
            continue;
        JsonValue member;
        Json_Value_ctor_7bad0(&member, Json_Value_at_7d8b0(self, name));
        if (const char* key = Json_Value_asCString(&member)) {
            if (const Category* category = FindCategory(categories, key, KeyOf))
                NameList_Add(name, (NameNode**)&category->ownNames);
            else
                allFound = false;
        }
        Json_Value_dtor(&member);
    }
    vector_Tidy_Thunk(&names);
    return allFound;
}

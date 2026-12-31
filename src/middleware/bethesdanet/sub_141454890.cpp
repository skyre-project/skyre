// name: bnet::ConvertCategory  // src: GUESS (confidence: high) (the messages it logs all start with "ConvertCategory")
// Reads a category of the store. Only the name, the id and the depth have to be there. None of its numbers may be negative.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::CategoryPathItem;

extern "C" void UnescapeJsonText_f07a0(const bnet::JsonText* text, void* out);  // 1413f07a0: resolves the escapes and appends
extern "C" void bnet_UnescapeJsonText_70d90(const bnet::JsonText* text, void* out);  // 141370d90: the same
extern "C" void UnescapeJsonText_2d110(const bnet::JsonText* text, void* out);  // 14142d110: the same
extern "C" void UnescapeJsonText_eff90(const bnet::JsonText* text, void* out);  // 1413eff90: the same

extern "C" void sub_141454890(const void* json, CategoryPathItem* category, long long* error, const void* request) {
    const JsonReadContext numbers = {"ConvertCategory", json, error, request};
    {
        const JsonReadContext texts = {"ConvertCategory", json, error, request};
        *error = 0;
        if (!ReadJsonString_ee900(&texts, "name", &category->name, false, false))
            return;
    }

    bnet::ReadTextIfThere<void>(json, "alias", &category->alias, UnescapeJsonText_f07a0);
    bnet::ReadTextIfThere<void>(json, "description", &category->description, bnet_UnescapeJsonText_70d90);
    bnet::ReadTextIfThere<void>(json, "image_url", &category->imageUrl, UnescapeJsonText_2d110);
    bnet::ReadTextIfThere<void>(json, "image_label", &category->imageLabel, UnescapeJsonText_eff90);

    long long value;
    if (bnet_Json_ReadNumberMember(&numbers, "parent_id", &value, true, true)) {
        if (value < 0) {
            bnet::FailValue(error, request, "ConvertCategory: \"parent_id\" had invalid value %lld", value);
            return;
        }
        category->parentId.value = value;
        if (!category->parentId.hasValue)
            category->parentId.hasValue = true;
    }
    if (bnet_Json_ReadNumberMember(&numbers, "root_id", &value, true, true)) {
        if (value < 0) {
            bnet::FailValue(error, request, "ConvertCategory: \"root_id\" had invalid value %lld", value);
            return;
        }
        category->rootId.value = value;
        if (!category->rootId.hasValue)
            category->rootId.hasValue = true;
    }
    if (bnet_Json_ReadNumberMember(&numbers, "is_root", &value, true, true)) {
        if (value < 0) {
            bnet::FailValue(error, request, "ConvertCategory: \"is_root\" had invalid value %lld", value);
            return;
        }
        category->isRoot = value == 1;
    }
    if (!bnet_Json_ReadNumberMember(&numbers, "id", &value, false, false))
        return;
    if (value < 0) {
        bnet::FailValue(error, request, "ConvertCategory: \"id\" had invalid value %lld", value);
        return;
    }
    category->id = value;
    if (!bnet_Json_ReadNumberMember(&numbers, "depth", &value, false, false))
        return;
    if (value < 0) {
        bnet::FailValue(error, request, "ConvertCategory: \"depth\" had invalid value %lld", value);
        return;
    }
    category->depth = value;
}

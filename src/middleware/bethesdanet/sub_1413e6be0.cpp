// name: FindJsonMember  // src: GUESS (confidence: medium) (splits the path at the points and looks for one name after the other; the numbers are the parser's errors)
// Finds a value in a JSON document by its path: names with points between them. An empty path means the document itself.
// Returns the parser's error, 0 if there is none.
#include "bnet_support.h"

enum Wanted : int {
    kAnyValue = 1,
    kArrayOnly = 2,
};
enum JsonKind : int {
    kArray = 2,
    kNull = 6,
};
enum JsonError : int {
    kFound = 0,
    kBadArgument = 0x1C,
    kEmptyPath = 0x1E,
    kNoMembers = 0x1F,
    kOtherKind = 0x20,
    kMissing = 0x21,
    kIsNull = 0x22,
};
struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};
struct JsonNode {
    JsonKind kind;                      // 00
    int pad04;                          // 04
    Text name;                          // 08
    char unk18[0x18];                   // 18
    size_t count;                       // 30  of the members
    const JsonNode* first;              // 38
    void* unk40;                        // 40
};
static_assert(sizeof(JsonNode) == 0x48, "JsonNode layout");
struct Names : bnet::SmallVector<Text, 10> {
    __forceinline Names() {
        bnet::SetEmpty<Text>(this);
        size = 0;
    }
    __forceinline ~Names() {
        if (first)
            bnet::Free(first);
    }
};

extern "C" void bnet_SplitString(const char* text, char separator, Names* result);  // 1413e74e0: splits a text
extern "C" const JsonNode* std_find(const JsonNode* first, const JsonNode* last, const Text* name);  // 1413e6350: finds a member, or `last`

static __forceinline JsonError Find(const JsonNode* root, const Names& names, Wanted wanted, const JsonNode** result) {
    if (names.size == 0)
        return kEmptyPath;
    if (root->count == 0)
        return kNoMembers;
    const Text* name = names.IsInline() ? names.inlineItems : names.first;
    const JsonNode* node = root;
    for (size_t i = 0; i < names.size; ++i) {
        if (node->count == 0)
            return kMissing;
        const Text key = name[i];
        const JsonNode* last = node->first + node->count;
        const JsonNode* member = std_find(node->first, last, &key);
        if (member == last)
            return kMissing;
        node = member;
    }
    if (wanted == kArrayOnly && node->kind != kArray)
        return node->kind == kNull ? kIsNull : kOtherKind;
    *result = node;
    return kFound;
}

extern "C" JsonError sub_1413e6be0(const JsonNode* root, const char* path, const JsonNode** result, Wanted wanted) {
    if (wanted != kAnyValue && wanted != kArrayOnly)
        return kBadArgument;
    if (!*path) {
        if (wanted != kAnyValue && root->kind != kArray)
            return kBadArgument;
        *result = root;
        return kFound;
    }
    Names names;
    bnet_SplitString(path, '.', &names);
    return Find(root, names, wanted, result);
}

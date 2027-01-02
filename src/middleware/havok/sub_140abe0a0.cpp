// name: hkTrackerTypeTreeCache::getTypeExpressionTree  // src: HAVOK_SDK (similar code, object vote 0.924, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkTrackerTypeTreeCache::getTypeExpressionTree(char const *,hkTrackerTypeTreeNode const * *)const)
// Looks up the tree of a type name that has been parsed before. Returns false, and a null tree, if there is none.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerTypeTreeCache.h"

struct hkTrackerTypeTreeNode;
struct StringMap;
typedef unsigned long long Iterator;

struct hkBool {
    char value;
};

extern "C" Iterator hkCachedHashMap_findKey_b5750(StringMap* map, const char* key);  // 140ab5750: findKey
extern "C" hkBool* hkCachedHashMap_isValid(StringMap* map, hkBool* result, Iterator iterator);  // 140ab5ce0: isValid
extern "C" const hkTrackerTypeTreeNode* hkCachedHashMap_getValue(StringMap* map, Iterator iterator);  // 140ab5aa0: getValue

extern "C" hkBool* sub_140abe0a0(hkTrackerTypeTreeCache* self, hkBool* result, const char* typeName, const hkTrackerTypeTreeNode** tree) {
    auto* trees = (StringMap*)&self->expressionTypeMap;
    const Iterator entry = hkCachedHashMap_findKey_b5750(trees, typeName);
    hkBool isValid;
    hkCachedHashMap_isValid(trees, &isValid, entry);
    if (isValid.value) {
        *tree = hkCachedHashMap_getValue(trees, entry);
        result->value = true;
    } else {
        *tree = nullptr;
        result->value = false;
    }
    return result;
}

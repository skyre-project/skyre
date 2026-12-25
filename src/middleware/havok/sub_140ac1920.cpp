// name: hkScanReportUtil::addTypesWithPrefix  // src: GUESS (confidence: medium) (a static function between those of hkScanReportUtil; what it does)
// Gives a number to every named type that has none yet and whose name starts with a text. If asked, only where a new word
// follows: a capital letter or a digit.
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "havok_map.h"

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: strlen
extern "C" bool* hkTrackerTypeTreeNode_isNamedType_bb5c0(const hkTrackerTypeTreeNode* type, bool* isNamed);  // 140abb5c0
extern "C" bool* hkSubString_equals_bb490(const hkSubString* text, bool* isEqual, const char* other);  // 140abb490

static __forceinline bool IsNamed(const hkTrackerTypeTreeNode* type) {
    bool result;
    return *hkTrackerTypeTreeNode_isNamedType_bb5c0(type, &result);
}

static __forceinline bool StartsWith(const hkSubString& text, const char* prefix, int prefixLength) {
    if ((int)(text.end - text.start) < prefixLength) return false;
    hkSubString start = {text.start, text.start + prefixLength};
    bool isEqual;
    return *hkSubString_equals_bb490(&start, &isEqual, prefix);
}

static __forceinline bool StartsWord(unsigned char c) { return (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'); }

extern "C" void sub_140ac1920(const hkTrackerScanSnapshot* snapshot, const char* prefix, bool wholeWord, int index, void* typeMap) {
    const int prefixLength = hkString_strLen(prefix);
    for (int i = 0; i < snapshot->blocks.size; ++i) {
        const hkTrackerTypeTreeNode* type = snapshot->blocks.items[i]->type;
        if (!type || !IsNamed(type)) continue;
        const bool hasNumber = hkMapBase_findKey(typeMap, type) <= ((const clib::hkMapOf*)typeMap)->hashMod;
        if (hasNumber || !StartsWith(type->name, prefix, prefixLength)) continue;
        if (wholeWord) {
            const bool isLonger = (int)(type->name.end - type->name.start) >= prefixLength + 1;
            if (!isLonger || !StartsWord(type->name.start[prefixLength])) continue;
        }
        havok::Insert(typeMap, type, index);
    }
}

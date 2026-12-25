// name: hkTrackerTypeTreeParser::parseType  // src: LE_MAP (?parseType@hkTrackerTypeTreeParser@@SAPBVhkTrackerTypeTreeNode@@PBDAAVhkTrackerTypeTreeCache@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// The tree of a type name. A name that is new gets parsed and kept for the next time.
struct hkTrackerTypeTreeNode;
struct hkTrackerTypeTreeCache;

namespace {
struct hkBool {
    char value;
};
struct SubString {
    const char* begin;                  // 00
    const char* end;                    // 08
};
}  // namespace

extern "C" hkBool* hkTrackerTypeTreeCache_getTypeExpressionTree(hkTrackerTypeTreeCache* cache, hkBool* result, const char* typeName,
                                                                const hkTrackerTypeTreeNode** tree);  // getTypeExpressionTree
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" const hkTrackerTypeTreeNode* hkTrackerTypeTreeParser_parseNewType(SubString* text, hkTrackerTypeTreeCache* cache);  // 140ab9c00: parseNewType
extern "C" void hkTrackerTypeTreeCache_setTypeExpressionTree(hkTrackerTypeTreeCache* cache, const char* typeName, const hkTrackerTypeTreeNode* tree);  // 140abe150: keeps it

extern "C" const hkTrackerTypeTreeNode* sub_140ab9aa0(const char* typeName, hkTrackerTypeTreeCache* cache) {
    hkBool isKnown;
    const hkTrackerTypeTreeNode* tree;
    if (!hkTrackerTypeTreeCache_getTypeExpressionTree(cache, &isKnown, typeName, &tree)->value) {
        SubString text = {typeName, typeName + hkString_strLen(typeName)};
        tree = hkTrackerTypeTreeParser_parseNewType(&text, cache);
        hkTrackerTypeTreeCache_setTypeExpressionTree(cache, typeName, tree);
    }
    return tree;
}

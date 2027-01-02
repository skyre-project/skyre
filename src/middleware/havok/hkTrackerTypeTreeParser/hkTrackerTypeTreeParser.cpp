// hkTrackerTypeTreeParser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerTypeTreeParser.h
#include "types/hkTrackerTypeTreeParser.h"
#include "types/hkTrackerTypeTreeNode.h"
#include <stdint.h>
struct Opaque_140ab9c00_a2;
namespace {

struct StrRange {
    const char* begin;
    const char* end;
};

struct Token {
    int type;
    const char* begin;
    const char* end;
    Token() : begin(0), end(0) {}
};

struct TokenList {
    int count;
    Token tokens[64];
    TokenList() : count(0) {}
};

struct TokenRange {
    Token* cur;
    Token* end;
};

}
extern "C" unsigned char* hkTrackerTypeTreeParser_parseTokens(void* okFlag, void* str, void* container);
extern "C" void* hkTrackerTypeTreeParser_parseType_ba580(TokenRange* tokens, void* cache);

// sub_140ab9c00  name: hkTrackerTypeTreeParser::parseNewType  // src: LE_MAP (?parseNewType@hkTrackerTypeTreeParser@@SAPBVhkTrackerTypeTreeNode@@ABUhkSubString@@AAVhkTrackerTypeTreeCache@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab9c00: tokenize expression string into stack TokenList and parse via sub_140aba580
// static
void* hkTrackerTypeTreeParser::parseNewType(void* a1__p, void* a2__p) {
    SKD_FN(140ab9c00);
    const StrRange* str = (const StrRange*)a1__p;
    Opaque_140ab9c00_a2* cache = (Opaque_140ab9c00_a2*)a2__p;
    TokenList list;
    unsigned char ret /* name src: FO4_PDB */;
    hkTrackerTypeTreeParser_parseTokens(&ret, (void*)str, &list);

    TokenRange range;
    range.cur = &list.tokens[0];
    range.end = &list.tokens[list.count - 1];

    hkTrackerTypeTreeNode* node = (hkTrackerTypeTreeNode*)(hkTrackerTypeTreeParser_parseType_ba580(&range, cache));
    return (range.cur == range.end) ? node : 0;
}

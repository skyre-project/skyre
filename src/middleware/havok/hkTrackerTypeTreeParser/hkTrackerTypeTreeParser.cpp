// hkTrackerTypeTreeParser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerTypeTreeParser.h
#include "types/hkTrackerTypeTreeParser.h"
#include <stdint.h>
struct Opaque_140ab9c00_a2;
struct Opaque_140ab9c00_node;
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
extern "C" unsigned char* hkTrackerTypeTreeParser_parseTokens(void* a1, void* a2, void* a3);
extern "C" void* hkTrackerTypeTreeParser_parseType_ba580(TokenRange* a1, void* a2);

// sub_140ab9c00  name: hkTrackerTypeTreeParser::parseNewType  // src: LE_MAP (?parseNewType@hkTrackerTypeTreeParser@@SAPBVhkTrackerTypeTreeNode@@ABUhkSubString@@AAVhkTrackerTypeTreeCache@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140ab9c00: tokenize expression string into stack TokenList and parse via sub_140aba580
// static
void* hkTrackerTypeTreeParser::parseNewType(void* a1__p, void* a2__p) {
    SKD_FN(140ab9c00);
    const StrRange* a1 = (const StrRange*)a1__p;
    Opaque_140ab9c00_a2* a2 = (Opaque_140ab9c00_a2*)a2__p;
    TokenList list;
    unsigned char ret /* name src: FO4_PDB */;
    hkTrackerTypeTreeParser_parseTokens(&ret, (void*)a1, &list);

    TokenRange range;
    range.cur = &list.tokens[0];
    range.end = &list.tokens[list.count - 1];

    Opaque_140ab9c00_node* node = (Opaque_140ab9c00_node*)(hkTrackerTypeTreeParser_parseType_ba580(&range, a2));
    return (range.cur == range.end) ? node : 0;
}

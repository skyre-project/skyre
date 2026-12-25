// name: hkTrackerTypeTreeParser_parseType  // src: GUESS (confidence: medium) (hkTrackerTypeTreeParser::parseNewType, sub_140ab9c00, parses a type name with it: a type, then its '*', '&' and '[n]' suffixes)
// sub_140aba580: parses a type from the tokens of a type name: the type itself (sub_140aba660), then each pointer,
// reference or fixed array suffix wraps it in a new node of the cache. Null when the type or an array suffix is bad.
#include "types/hkSubString.h"
#include "types/hkTrackerTypeTreeNode.h"

namespace {
struct Struct_140aba580_token {
    int type;                           // 00
    hkSubString text;                   // 08
};
static_assert(sizeof(Struct_140aba580_token) == 0x18, "Struct_140aba580_token layout");

struct Struct_140aba580_tokens {
    const Struct_140aba580_token* current;  // 00
    const Struct_140aba580_token* end;      // 08
};
static_assert(sizeof(Struct_140aba580_tokens) == 0x10, "Struct_140aba580_tokens layout");

struct hkTrackerTypeTreeCache;

// token types  // src: GUESS (medium)
const int kTokenStar = 0;
const int kTokenAmpersand = 1;
const int kTokenOpenBracket = 0xC;
const int kTokenCloseBracket = 0xD;
const int kTokenInteger = 0xE;
// node types  // src: GUESS (medium)
const int kNodeReference = 1;
const int kNodePointer = 2;
const int kNodeArray = 0x13;
}

extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeParser_parseTerminalType(Struct_140aba580_tokens* tokens, hkTrackerTypeTreeCache* cache);  // 140aba660: parses the type without suffixes
extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_newNode(hkTrackerTypeTreeCache* cache, int type);  // 140abe170: hkTrackerTypeTreeCache::newNode
extern "C" unsigned int hkSubString_getInt(const hkSubString* text);  // 140abb3b0: hkSubString::getInt

extern "C" hkTrackerTypeTreeNode* sub_140aba580(Struct_140aba580_tokens* tokens /* src: GUESS (high) */, hkTrackerTypeTreeCache* cache /* src: GUESS (high) */) {
    hkTrackerTypeTreeNode* type = hkTrackerTypeTreeParser_parseTerminalType(tokens, cache);
    if (!type)
        return nullptr;
    while (tokens->current < tokens->end) {
        const Struct_140aba580_token* token = tokens->current;
        if (token->type == kTokenStar || token->type == kTokenAmpersand) {
            hkTrackerTypeTreeNode* wrapper = hkTrackerTypeTreeCache_newNode(cache, token->type == kTokenAmpersand ? kNodeReference : kNodePointer);
            wrapper->contains = type;
            type = wrapper;
            tokens->current += 1;
        } else if (token->type == kTokenOpenBracket) {
            // '[' number ']'
            if (token + 3 > tokens->end || token[1].type != kTokenInteger || token[2].type != kTokenCloseBracket)
                return nullptr;
            hkTrackerTypeTreeNode* array = hkTrackerTypeTreeCache_newNode(cache, kNodeArray);
            array->contains = type;
            array->dimension = (int)hkSubString_getInt(&tokens->current[1].text);
            type = array;
            tokens->current += 3;
        } else {
            return type;
        }
    }
    return type;
}

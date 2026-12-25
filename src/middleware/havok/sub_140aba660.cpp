// name: hkTrackerTypeTreeParser_parseTerminalType  // src: GUESS (confidence: medium) (the callee of hkTrackerTypeTreeParser_parseType sub_140aba580 for the type before its '*', '&' and '[n]' suffixes)
// sub_140aba660: parses the type itself from the tokens of a type name: a built-in type (optionally after a signed or
// unsigned keyword), an enum, or a named class, struct or template with its arguments. Null when the tokens do not form one.
#include "types/hkSubString.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerTypeTreeNode.h"

namespace {
struct Struct_140aba660_token {
    int type;                           // 00
    int builtIn;                        // 04 the built-in type a built-in type token names (an index into the cache's builtInTypes)
    hkSubString text;                   // 08
};
static_assert(sizeof(Struct_140aba660_token) == 0x18, "Struct_140aba660_token layout");

struct Struct_140aba660_tokens {
    const Struct_140aba660_token* current;  // 00
    const Struct_140aba660_token* end;      // 08
};
static_assert(sizeof(Struct_140aba660_tokens) == 0x10, "Struct_140aba660_tokens layout");

// token types  // src: GUESS (medium)
const int kTokenIdentifier = 2;
const int kTokenClassKeyword = 3;  // 'class' or 'struct'  // src: GUESS (low)
const int kTokenEnumKeyword = 4;
const int kTokenBuiltInType = 5;
const int kTokenUnsignedKeyword = 6;  // src: GUESS (low)
const int kTokenSignedKeyword = 7;  // src: GUESS (low)
const int kTokenOpenAngle = 8;
const int kTokenCloseAngle = 9;
const int kTokenComma = 0xA;
const int kTokenInteger = 0xE;
// node types  // src: GUESS (medium)
const int kNodeTemplate = 3;
const int kNodeNamed = 0x10;
const int kNodeEnum = 0x11;
const int kNodeClass = 0x12;
const int kNodeIntegerArgument = 0x14;
// built-in types: signed 4..7 and unsigned 8..11 of the same sizes  // src: GUESS (low)
const int kFirstSignedBuiltIn = 4;
const int kFirstUnsignedBuiltIn = 8;
const int kSignedBuiltInCount = 4;
}

extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeParser_parseType_ba580(Struct_140aba660_tokens* tokens, hkTrackerTypeTreeCache* cache);  // 140aba580: hkTrackerTypeTreeParser_parseType
extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_newNode(hkTrackerTypeTreeCache* cache, int type);  // 140abe170: hkTrackerTypeTreeCache::newNode
extern "C" hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_newNamedNode_be1e0(hkTrackerTypeTreeCache* cache, unsigned int type, const hkSubString* name);  // 140abe1e0: hkTrackerTypeTreeCache::newNamedNode
extern "C" unsigned int hkSubString_getInt(const hkSubString* text);  // 140abb3b0: hkSubString::getInt

extern "C" hkTrackerTypeTreeNode* sub_140aba660(Struct_140aba660_tokens* tokens /* src: GUESS (high) */, hkTrackerTypeTreeCache* cache /* src: GUESS (high) */) {
    const Struct_140aba660_token* token = tokens->current;
    const Struct_140aba660_token* end = tokens->end;
    if (token == end)
        return nullptr;

    switch (token->type) {
    case kTokenIdentifier:
    case kTokenClassKeyword: {
        unsigned int nodeType = token->type == kTokenIdentifier ? kNodeNamed : kNodeClass;
        if (token->type == kTokenClassKeyword)
            token += 1;
        if (token >= end || token->type != kTokenIdentifier)
            return nullptr;
        const Struct_140aba660_token* afterName = token + 1;
        if (afterName >= end || afterName->type != kTokenOpenAngle) {
            tokens->current = afterName;
            return hkTrackerTypeTreeCache_newNamedNode_be1e0(cache, nodeType, &token->text);
        }

        // a template: name '<' argument { ',' argument } '>'
        hkTrackerTypeTreeNode* templateNode = hkTrackerTypeTreeCache_newNode(cache, kNodeTemplate);
        templateNode->name = token->text;
        hkTrackerTypeTreeNode** link = &templateNode->contains;
        tokens->current = token + 2;
        for (;;) {
            hkTrackerTypeTreeNode* argument;
            if (tokens->current < tokens->end && tokens->current->type == kTokenInteger) {
                argument = hkTrackerTypeTreeCache_newNode(cache, kNodeIntegerArgument);
                argument->dimension = (int)hkSubString_getInt(&tokens->current->text);
                tokens->current += 1;
            } else {
                argument = hkTrackerTypeTreeParser_parseType_ba580(tokens, cache);
                if (!argument)
                    return nullptr;
            }
            // the shared built-in node cannot be linked into an argument list: use a fresh one
            if (argument == cache->builtInTypes[argument->type])
                argument = hkTrackerTypeTreeCache_newNode(cache, argument->type);
            *link = argument;
            link = &argument->next;

            const Struct_140aba660_token* separator = tokens->current;
            if (separator >= tokens->end)
                return nullptr;
            if (separator->type == kTokenComma) {
                tokens->current = separator + 1;
                if (tokens->current >= tokens->end)
                    return nullptr;
            } else if (separator->type == kTokenCloseAngle) {
                tokens->current += 1;
                return templateNode;
            }
            // anything else: parse the next argument from the same token
        }
    }

    case kTokenEnumKeyword:
        if (token + 2 > end || token[1].type != kTokenIdentifier)
            return nullptr;
        tokens->current = token + 2;
        return hkTrackerTypeTreeCache_newNamedNode_be1e0(cache, kNodeEnum, &token[1].text);

    case kTokenBuiltInType:
        tokens->current = token + 1;
        return cache->builtInTypes[token->builtIn];

    case kTokenUnsignedKeyword:
    case kTokenSignedKeyword: {
        tokens->current = token + 1;
        if (token + 1 >= end || token[1].type != kTokenBuiltInType)
            return nullptr;
        int builtIn = token[1].builtIn;
        tokens->current = token + 2;
        if (token->type == kTokenUnsignedKeyword) {
            if ((unsigned int)(builtIn - kFirstSignedBuiltIn) < kSignedBuiltInCount)
                return cache->builtInTypes[builtIn + (kFirstUnsignedBuiltIn - kFirstSignedBuiltIn)];
        } else if ((unsigned int)(builtIn - kFirstUnsignedBuiltIn) < kSignedBuiltInCount) {
            builtIn -= kFirstUnsignedBuiltIn - kFirstSignedBuiltIn;
        }
        return cache->builtInTypes[builtIn];
    }

    default:
        return nullptr;
    }
}

// bnet_b_json_parser.h -- the parts of the client library's JSON parser. It is a changed copy of Tony Wilk's small reader jRead: a query
// such as {'name'[3 leads to a value, whose text stays in the document. New is the tree of nodes that can be filled on the way.
// Names src: GUESS (confidence: high) (the numbers of the token kinds and errors, and what the functions do); node src: GUESS (confidence: medium)
#pragma once
#include <stddef.h>

namespace bnet {
namespace jread {

enum TokenKind : int {
    kError = 0,
    kObject = 1,
    kArray = 2,
    kString = 3,
    kNumber = 4,
    kBool = 5,
    kNull = 6,
    kKey = 7,
    kColon = 8,
    kEnd = 9,
    kComma = 10,
    kClosingBrace = 11,
    kClosingBracket = 12,
    kParameter = 13,  // '*' in a query: the number comes from the list of arguments
};
enum Error : int {
    kNoError = 0,
    kQueryDoesNotMatch = 1,
    kBadValue = 2,
    kKeyExpected = 3,
    kColonExpected = 4,
    kKeyNotFound = 5,
    kCommaExpectedInObject = 6,
    kValueBeforeEndOfQuery = 7,
    kUnexpectedCharacter = 8,
    kCommaExpectedInArray = 9,
    kElementNotFound = 10,
    kMemberNotFound = 11,
    kBadObjectKey = 12,
};

struct Element {
    int kind;          // 00
    int count;         // 04  of the members or elements
    int length;        // 08  of the text
    int pad0C;         // 0C
    const char* text;  // 10
    int error;         // 18
    int pad1C;         // 1C
};
static_assert(sizeof(Element) == 0x20, "jRead element layout");

struct Node {
    int kind;             // 00
    int pad04;            // 04
    const char* name;     // 08
    long long nameLength; // 10
    const char* text;     // 18
    long long length;     // 20
    void* unk28;          // 28
    size_t count;         // 30  of the members or elements
    Node* first;          // 38
    void* unk40;          // 40
};
static_assert(sizeof(Node) == 0x48, "JSON node layout");

}  // namespace jread
}  // namespace bnet

extern "C" const char* bnet_JsonParser_GetTokenType(const char* text, int* kind);  // 141475370: skips blanks, tells what comes next
extern "C" const char* bnet_JsonParser_ParseString(const char* text, bnet::jread::Element* result, char quote);  // 141475470: reads a text in quotes
extern "C" void std_Sort_unchecked_bnet_JsonNode(bnet::jread::Node* first, bnet::jread::Node* last, long long ideal);  // 141474960: std::sort's introsort, by name
extern "C" void bnet_JsonNode_ResizeChildren(bnet::jread::Node* self, long long count);  // 1413e6450: makes room for members

namespace bnet {
namespace jread {

__forceinline void SortMembers(Node* node) { std_Sort_unchecked_bnet_JsonNode(node->first, node->first + node->count, node->count); }

__forceinline void SetText(Node* node, const Element* element) {
    node->text = element->text;
    node->length = element->length;
}

// What sub_141475470 does, for the keys of an object. Without a quote the element has no text, and `kind` stays 0.
__forceinline const char* ReadKey(const char* text, Element* result) {
    result->kind = kError;
    result->count = 1;
    result->length = 0;
    while (*text && *text <= ' ')
        ++text;
    if (*text != '"')
        return text;
    result->text = ++text;
    bool isEscaped = false;
    for (; *text; ++text) {
        if (isEscaped) {
            isEscaped = false;
        } else if (*text == '\\') {
            isEscaped = true;
        } else if (*text == '"') {
            result->kind = kString;
            return text + 1;
        }
        ++result->length;
    }
    return text;
}

}  // namespace jread
}  // namespace bnet

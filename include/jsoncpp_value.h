// jsoncpp_value.h -- Json::Value and the map behind its objects and arrays, as the copy of jsoncpp in the exe lays them out. The names are those
// of jsoncpp (public domain / MIT); layout src: GUESS (confidence: high) (how the functions of Json::Value read it)
#pragma once
#include <stddef.h>
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t size);  // 1415a9804: memcmp
extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t size);  // 14010d1b0: std::string::assign
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* what, const wchar_t* file, unsigned line);

namespace Json {

enum ValueType : int {
    nullValue = 0,
    intValue,
    uintValue,
    realValue,
    stringValue,
    booleanValue,
    arrayValue,
    objectValue,
};

struct Node;
struct ObjectValues {  // std::map<CZString, Value>
    Node* head;   // 00  left = first node, parent = root, right = last node
    size_t size;  // 08
};

struct CommentInfo {
    char* comment;  // 00
};

struct Value {
    union {                    // 00
        long long asInt;
        unsigned long long asUInt;
        double asReal;
        bool asBool;
        char* string;          //     a string of our own copy has its length in front
        ObjectValues* map;
    };
    int type : 8;              // 08  ValueType
    unsigned isAllocated : 1;  //     the string is our own copy
    CommentInfo* comments;     // 10  three: before, on the same line, after
    size_t start;              // 18  where the value was in the text
    size_t limit;              // 20

    // Value::initBasic
    __forceinline void InitBasic(int newType, bool allocated = false) {
        type = newType;
        isAllocated = allocated;
        comments = nullptr;
        start = 0;
        limit = 0;
    }
};
static_assert(offsetof(Value, comments) == 0x10 && sizeof(Value) == 0x28, "Json::Value layout");

// The key of a member, or the index of an array element.
struct CZString {
    enum DuplicationPolicy : unsigned { noDuplication = 0, duplicate, duplicateOnCopy };
    char* text;                // 00  null: an index
    union {                    // 08
        unsigned index;
        struct {
            unsigned policy : 2;
            unsigned length : 30;
        };
    };

    __forceinline bool operator<(const CZString& other) const {
        if (!text)
            return index < other.index;
        const unsigned commonLength = length < other.length ? length : other.length;
        const int order = crt_memcmp(text, other.text, commonLength);
        return order ? order < 0 : length < other.length;
    }

    __forceinline bool operator==(const CZString& other) const {
        if (!text)
            return index == other.index;
        return length == other.length && crt_memcmp(text, other.text, length) == 0;
    }
};
static_assert(sizeof(CZString) == 0x10, "CZString layout");

struct Node {
    Node* left;    // 00
    Node* parent;  // 08
    Node* right;   // 10
    char color;    // 18
    char isNil;    // 19  set only in the head node, which stands for the end
    CZString key;  // 20
    Value value;   // 30
};
static_assert(offsetof(Node, key) == 0x20 && sizeof(Node) == 0x58, "std::map node layout");

// The iterator's ++: the first node of the right branch, or else the first ancestor this branch lies to the left of.
__forceinline Node* NextNode(Node* node) {
    if (!node->right->isNil) {
        Node* next = node->right;
        while (!next->left->isNil)
            next = next->left;
        return next;
    }
    Node* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->right) {
        node = ancestor;
        ancestor = ancestor->parent;
    }
    return ancestor;
}

// The text of a string value and its length.
__forceinline unsigned DecodeText(const Value* value, const char** text) {
    if (value->isAllocated) {
        *text = value->string + sizeof(unsigned);
        return *(const unsigned*)value->string;
    }
    *text = value->string;
    size_t length = 0;
    while (value->string[length])
        ++length;
    return (unsigned)length;
}

__forceinline void ConstructString(msvc::String* self, const char* text, size_t size) {
    self->size = 0;
    self->capacity = 15;
    self->inlineChars[0] = 0;
    std_string_assign_0d1b0(self, text, size);
}

// The library's assert. The text of the condition and the line are those of the copy in the exe.
__forceinline void Fail(const wchar_t* condition, unsigned line) {
    _wassert(condition, L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", line);
}

}  // namespace Json

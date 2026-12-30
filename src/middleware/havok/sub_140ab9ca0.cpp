// name: hkTrackerTypeTreeParser::_parseTokens  // src: LE_MAP (?_parseTokens@hkTrackerTypeTreeParser@@KA?AVhkBool@@ABUhkSubString@@AAUTokenContainer@1@@Z, matched by unique string "unsigned")
// sub_140ab9ca0: tokenizes a C++ type string range into a token list
#include <stdint.h>
#include <stddef.h>

extern "C" int hkTrackerTypeTreeParser_calcBuiltInType(const void*);  // 140aba100
extern "C" unsigned char* hkSubString_equals_bb490(const void*, void*, const char*);  // 140abb490

namespace {

struct StrRange {
    const char* begin;
    const char* end;
};

struct Token {
    int type;
    int subType;
    StrRange range;
};

struct TokenList {
    int count;
    int pad;
    Token tokens[1];
};

__forceinline void PushSimple(TokenList* list, int type) {
    int idx = list->count++;
    Token* t = &list->tokens[idx];
    t->type = type;
    t->subType = 0;
    t->range.begin = 0;
    t->range.end = 0;
}

__forceinline void PushRange(TokenList* list, int type, const StrRange& r, int subType) {
    int idx = list->count++;
    Token* t = &list->tokens[idx];
    t->type = type;
    t->range = r;
    t->subType = subType;
}

}  // namespace

extern "C" unsigned char* sub_140ab9ca0(unsigned char* okFlag /* src: GUESS (high) */, const StrRange* str /* name src: FO4_PDB */, TokenList* container /* name src: FO4_PDB */) {
    const char* cur = str->begin;
    const char* end = str->end;
    while (cur < end) {
        char c = *cur++;
        switch (c) {
        case '[':
            PushSimple(container, 12);
            break;
        case ']':
            PushSimple(container, 13);
            break;
        case ',':
            PushSimple(container, 10);
            break;
        case '<':
            PushSimple(container, 8);
            break;
        case '>':
            PushSimple(container, 9);
            break;
        case '*':
            PushSimple(container, 1);
            break;
        case '&':
            PushSimple(container, 0);
            break;
        case ' ':
            break;
        default:
            if (c == '-' || (unsigned char)(c - '0') <= 9u) {
                const char* start = cur - 1;
                for (; cur < end; ++cur) {
                    if ((unsigned char)(*cur - '0') > 9u)
                        break;
                }
                int idx = container->count++;
                Token* t = &container->tokens[idx];
                t->type = 14;
                t->subType = 0;
                t->range.begin = start;
                t->range.end = cur;
            } else if ((unsigned char)(c - 'a') <= 25u ||
                       (unsigned char)(c - 'A') <= 25u ||
                       c == '_' || c == ':') {
                const char* start = cur - 1;
                for (; cur < end; ++cur) {
                    char ch = *cur;
                    if ((unsigned char)(ch - 'a') > 25u &&
                        (unsigned char)(ch - 'A') > 25u &&
                        (unsigned char)(ch - '0') > 9u &&
                        ch != ':' && ch != '_') {
                        break;
                    }
                }
                if (cur - start > 2 && start[0] == ':' && start[1] == ':')
                    start += 2;
                StrRange r;
                r.begin = start;
                r.end = cur;
                unsigned char resConst;
                unsigned char resEnum;
                unsigned char resStruct;
                unsigned char resClass;
                unsigned char resUnsigned;
                unsigned char resSigned;
                if (!*hkSubString_equals_bb490(&r, &resConst, "const")) {
                    if (*hkSubString_equals_bb490(&r, &resEnum, "enum")) {
                        PushRange(container, 4, r, 0);
                    } else if (*hkSubString_equals_bb490(&r, &resStruct, "struct") ||
                               *hkSubString_equals_bb490(&r, &resClass, "class")) {
                        PushRange(container, 3, r, 0);
                    } else if (*hkSubString_equals_bb490(&r, &resUnsigned, "unsigned")) {
                        PushSimple(container, 6);
                    } else if (*hkSubString_equals_bb490(&r, &resSigned, "signed")) {
                        PushSimple(container, 7);
                    } else {
                        int prim = hkTrackerTypeTreeParser_calcBuiltInType(&r);
                        if (prim) {
                            PushRange(container, 5, r, prim);
                        } else {
                            PushRange(container, 2, r, 0);
                        }
                    }
                }
            } else {
                *okFlag = 0;
                return okFlag;
            }
            break;
        }
    }
    *okFlag = 1;
    PushSimple(container, 11);
    return okFlag;
}

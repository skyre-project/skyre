// name: hkTrackerTypeTreeParser::_calcBuiltInType  // src: LE_MAP (?_calcBuiltInType@hkTrackerTypeTreeParser@@KA?AW4Type@hkTrackerTypeTreeNode@@ABUhkSubString@@@Z, matched by unique string "hkFloat32")
// sub_140aba100: Havok type-name token matcher
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>

extern "C" char* hkSubString_equals_bb490(void* self, char* out, const char* str);  // 140abb490

namespace {
struct LexerStream {
    const char* cur;
    const char* end;
};
}  // namespace

extern "C" int sub_140aba100(LexerStream* subString /* name src: FO4_PDB */) {
    char res;
    int len = (int)subString->end - (int)(uintptr_t)subString->cur;
    if (len <= 0)
        return 0;

    const char* p = subString->cur;
    switch (*p) {
    case 'f':
        if (*hkSubString_equals_bb490(subString, &res, "float"))
            return 12;
        break;
    case 'd':
        if (*hkSubString_equals_bb490(subString, &res, "double"))
            return 13;
        break;
    case 's':
        if (*hkSubString_equals_bb490(subString, &res, "short"))
            return 5;
        break;
    case 'i':
        if (*hkSubString_equals_bb490(subString, &res, "int"))
            return 6;
        break;
    case 'l':
        if (*hkSubString_equals_bb490(subString, &res, "long"))
            return 6;
        break;
    case 'h':
        if (len >= 2 && p[1] == 'k') {
            if (*hkSubString_equals_bb490(subString, &res, "hkUint8"))
                return 8;
            if (*hkSubString_equals_bb490(subString, &res, "hkInt8"))
                return 4;
            if (*hkSubString_equals_bb490(subString, &res, "hkUint16"))
                return 9;
            if (*hkSubString_equals_bb490(subString, &res, "hkInt16"))
                return 5;
            if (*hkSubString_equals_bb490(subString, &res, "hkUint32"))
                return 10;
            if (*hkSubString_equals_bb490(subString, &res, "hkInt32"))
                return 6;
            if (*hkSubString_equals_bb490(subString, &res, "hkUint64"))
                return 11;
            if (*hkSubString_equals_bb490(subString, &res, "hkInt64"))
                return 7;
            if (*hkSubString_equals_bb490(subString, &res, "hkUlong"))
                return 11;
            if (*hkSubString_equals_bb490(subString, &res, "hkLong"))
                return 7;
            if (*hkSubString_equals_bb490(subString, &res, "hkReal"))
                return 12;
            if (*hkSubString_equals_bb490(subString, &res, "hkFloat32"))
                return 12;
            if (*hkSubString_equals_bb490(subString, &res, "hkFloat64"))
                return 13;
        }
        break;
    case '_':
        if (*hkSubString_equals_bb490(subString, &res, "__int8"))
            return 4;
        if (*hkSubString_equals_bb490(subString, &res, "__int16"))
            return 5;
        if (*hkSubString_equals_bb490(subString, &res, "__int32"))
            return 6;
        if (*hkSubString_equals_bb490(subString, &res, "__int64"))
            return 7;
        if (*hkSubString_equals_bb490(subString, &res, "__uint8"))
            return 8;
        if (*hkSubString_equals_bb490(subString, &res, "__uint16"))
            return 9;
        if (*hkSubString_equals_bb490(subString, &res, "__uint32"))
            return 10;
        if (*hkSubString_equals_bb490(subString, &res, "__uint64"))
            return 11;
        break;
    case 'c':
        if (*hkSubString_equals_bb490(subString, &res, "char"))
            return 4;
        break;
    case 'v':
        if (*hkSubString_equals_bb490(subString, &res, "void"))
            return 15;
        break;
    case 'b':
        if (*hkSubString_equals_bb490(subString, &res, "bool"))
            return 14;
        break;
    default:
        break;
    }
    return 0;
}

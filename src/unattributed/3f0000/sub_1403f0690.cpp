// name: CompareByKindThenName  // src: GUESS (confidence: medium) (compares kind byte at +0x37, on match stricmp of virtual +0x190 names; sort-comparator shape)
#include <string.h>
// sub_1403f0690: compare two objects by kind byte (+0x37); on match, stricmp of their +0x190 names.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" int sub_1403f0690(char* lhs /* src: GUESS (medium) */, char* rhs /* src: GUESS (medium) */) {
    unsigned char lhsKind = lhs[0x37];  // src: GUESS (medium) kind byte at +0x37
    unsigned char rhsKind = rhs[0x37];  // src: GUESS (medium) kind byte at +0x37
    if (lhsKind == rhsKind) {
        const char* rhsName = (*(const char* (**)(void*))(*(char**)rhs + 0x190))(rhs);  // src: GUESS (medium) name from virtual getter +0x190
        const char* lhsName = (*(const char* (**)(void*))(*(char**)lhs + 0x190))(lhs);  // src: GUESS (medium) name from virtual getter +0x190
        return _stricmp(lhsName, rhsName);
    }
    int result = -1;  // src: GUESS (low) default result when kinds differ
    if (rhsKind > lhsKind)
        return 1;
    return result;
}

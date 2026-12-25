// name: CompareObjectNames  // src: GUESS (confidence: medium) (null-safe comparator; calls vfunc +0x190 on both objects for names, then _stricmp ordering)
#include <string.h>
struct Opaque_1403f0590_lhs;
struct Opaque_1403f0590_rhs;
// sub_1403f0590: null-safe ordering test of two objects' names via vfunc +0x190 and _stricmp (returns name(a1) >= name(a2)).
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" int sub_1403f0590(Opaque_1403f0590_lhs* lhs /* src: GUESS (medium) */, Opaque_1403f0590_rhs* rhs /* src: GUESS (medium) */) {
    bool result = false;
    if (lhs) {
        // a null rhs is treated as the smallest value
        if (!rhs)
            return true;
        // vfunc +0x190 returns the object's name string
        const char* rhsName = (*(const char* (**)(void*))((*(char**)rhs) + 0x190))(rhs);  // src: GUESS (medium)
        const char* lhsName = (*(const char* (**)(void*))((*(char**)lhs) + 0x190))(lhs);  // src: GUESS (medium)
        if (_stricmp(lhsName, rhsName) >= 0)
            return true;
    }
    return result;
}

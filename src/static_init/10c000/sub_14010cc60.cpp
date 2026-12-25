// name: CompareOptionalStringsNoCase  // src: GUESS (confidence: medium) (_stricmp on two strings, null operands replaced by a global default string; no owning class visible)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
#include "global_names.h"  // global names
// sub_14010cc60: compare two optional C strings case-insensitively, substituting Default for null
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" bool sub_14010cc60(const char** stringA /* src: GUESS (medium) */, const char** stringB /* src: GUESS (medium) */) {
    const char* charsB = *stringB;
    const char* v3 = (const char*)str_Empty_19;
    const char* charsA = *stringA;
    const char* v6 = charsB ? charsB : (const char*)str_Empty_19;
    if (charsA)
        v3 = charsA;
    if (v6)
        return _stricmp(v3, v6) == 0;
    return charsA == nullptr;
}

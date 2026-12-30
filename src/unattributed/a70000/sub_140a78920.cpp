// name: CompareNamedRecordKeys  // src: GUESS (confidence: low) (case-insensitive name compare at +8 with default name fallback, then dword equality at +0)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a78920_recA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78920_recA {
    int number;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78920_recA) == 0x10, "Struct_140a78920_recA layout");
}
// sub_140a78920: compares two records by _stricmp on name at +8 (default "Default" if null) and dword at +0.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" bool sub_140a78920(Struct_140a78920_recA* recA /* src: GUESS (low) */, Struct_140a78920_recA* recB /* src: GUESS (low) */) {
    const char* nameA = (const char*)recA->name;  // src: GUESS (medium) raw name pointer at +8
    const char* keyB = str_Empty_19;  // src: GUESS (medium) default name for recB
    const char* keyA = str_Empty_19;  // src: GUESS (medium) default name for recA
    if (nameA)
        keyA = nameA;
    const char* nameB = (const char*)recB->name;  // src: GUESS (medium) raw name pointer at +8
    if (nameB)
        keyB = nameB;
    bool namesEqual;  // src: GUESS (low)
    if (keyA)
        namesEqual = _stricmp(keyB, keyA) == 0;
    else
        namesEqual = nameB == 0;  // both unnamed records compare equal
    return namesEqual && recB->number == recA->number;
}

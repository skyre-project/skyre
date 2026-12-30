// name: NamedEntry::operator==  // src: GUESS (confidence: medium) (compares the names at +8 without case, an empty text for a missing one)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14039d790_rhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039d790_rhs {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* name;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned char unk1E;                // 1E
    unsigned char _pad_1F[0x1];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_14039d790_rhs) == 0x30, "Struct_14039d790_rhs layout");
}
// Record equality: case-insensitive name compare (Default fallback) plus field-wise compare of bytes, words and floats.
extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" bool sub_14039d790(Struct_14039d790_rhs* lhs /* src: GUESS (medium) */, Struct_14039d790_rhs* rhs /* src: GUESS (medium) */) {
    const char* rhsName = (const char*)rhs->name;  // src: GUESS (medium)
    const char* lhsName = str_Empty_19;  // src: GUESS (medium)  // default name when lhs has none
    const char* rhsNameOrDefault = str_Empty_19;  // src: GUESS (medium)  // default name when rhs has none
    bool namesEqual;  // src: GUESS (high)
    if (rhsName)
        rhsNameOrDefault = rhsName;
    long long lhsNameRaw = (long long)lhs->name;  // src: GUESS (low)
    if (lhsNameRaw)
        lhsName = (const char*)lhs->name;
    if (rhsNameOrDefault)
        namesEqual = _stricmp(lhsName, rhsNameOrDefault) == 0;
    else
        namesEqual = lhsNameRaw == 0;
    // Any mismatch in name or in the compared fields means the records differ.
    return !namesEqual || lhs->unk00 != rhs->unk00 || lhs->unk18 != rhs->unk18 || lhs->unk1A != rhs->unk1A || lhs->unk1C != rhs->unk1C || rhs->unk20 != lhs->unk20 || rhs->unk28 != lhs->unk28 || lhs->unk1E != rhs->unk1E || rhs->unk2C != lhs->unk2C || rhs->unk24 != lhs->unk24;
}

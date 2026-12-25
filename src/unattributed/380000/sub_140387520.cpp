// name: CompareRecordKeys  // src: GUESS (confidence: low) (returns 1 on any field mismatch, case-insensitive name compare with a default string, so an inequali)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140387520_rhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140387520_rhs {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    double unk08;                       // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140387520_rhs) == 0x20, "Struct_140387520_rhs layout");
}
// Compares two records: field-wise equality, then case-insensitive compare of the name strings (defaulting to Default).
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" char DAT_141b58020[];

extern "C" char sub_140387520(Struct_140387520_rhs* lhs /* src: GUESS (low) */, Struct_140387520_rhs* rhs /* src: GUESS (low) */) {
    const char* rhsRaw;  // src: GUESS (medium) name pointer read from rhs+0x18
    const char* lhsName;  // src: GUESS (medium) lhs name, or the default when empty
    const char* rhsName;  // src: GUESS (medium) rhs name, or the default when empty
    const char* lhsRaw;  // src: GUESS (medium) name pointer read from lhs+0x18
    if (!rhs || lhs->unk10 != rhs->unk10 || lhs->unk00 != rhs->unk00 || rhs->unk08 != lhs->unk08) {
        return 1;
    }
    rhsRaw = (const char*)rhs->unk18;
    lhsName = str_Empty_19;
    rhsName = str_Empty_19;
    if (rhsRaw)
        rhsName = rhsRaw;
    lhsRaw = (const char*)lhs->unk18;
    if (lhsRaw)
        lhsName = lhsRaw;
    // Only compare names case-insensitively; a missing name on one side with a present name on the other is a mismatch.
    if (rhsName) {
        if (_stricmp(lhsName, rhsName))
            return 1;
    } else if (lhsRaw) {
        return 1;
    }
    return 0;
}

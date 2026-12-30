// name: hkpConstraintDataUtils::getPivotTransform_Address  // src: GUESS (confidence: medium) (the address of a constraint's pivots by its type, through wrapped constraint data; getPivotsInWorld uses it)
// Resolve the sub-object slot for an object by vtable type code, following parent/indirection links.
#include "global_names.h"  // global names

namespace {
// Struct_140b883d0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b883d0_v {
    unsigned char _pad_0[0x30];
    char* wrappedData;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x60];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b883d0_v) == 0xA8, "Struct_140b883d0_v layout");
}
extern "C" unsigned long long hkpMalleableConstraintData_GetConstraintData(char* a);  // 140b79bd0
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b883d0(char* self /* src: GUESS (high) */) {
    Struct_140b883d0_v* v = (Struct_140b883d0_v*)self;
    int s = (*(int (**)(char*))(*(char**)self + 0x58))(self);
    for (;;) {
        switch (s) {
        case 0:
        case 8:
        case 15:
            return (char*)&v->unk40;
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14:
            return (char*)&v->unkA0;
        case 12:
            v = (Struct_140b883d0_v*)v->wrappedData;
            break;
        case 13:
            v = (Struct_140b883d0_v*)hkpMalleableConstraintData_GetConstraintData((char*)v);
            break;
        default:
            return kVec4_Zero_copy2;
        }
        s = (*(int (**)(char*))(*(char**)v + 0x58))((char*)v);
        if ((unsigned)s > 0xF)
            return kVec4_Zero_copy2;
    }
}

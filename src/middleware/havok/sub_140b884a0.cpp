// name: hkpConstraintDataUtils::setPivot  // src: HAVOK_SDK (declared in hkpConstraintDataUtils.h; by the type, through wrapped constraint data)
// sub_140b884a0: sets a pivot vector on a Havok constraint atom by atom type
#include <xmmintrin.h>

namespace {
// Struct_140b884a0_atom_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b884a0_atom_h {
    unsigned char _pad_0[0x60];
    unsigned char pivots[0x8];  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140b884a0_atom_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b884a0_atom_el_b {
    unsigned char pivot[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b884a0_atom_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b884a0_atom_el {
    unsigned char pivot[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b884a0_atom_el) == 0x10, "Struct_140b884a0_atom_el layout");
}

namespace {
// Struct_140b884a0_atom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b884a0_atom {
    unsigned char _pad_0[0x30];
    char* wrappedData;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b884a0_atom) == 0x38, "Struct_140b884a0_atom layout");
}

extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0

extern "C" void sub_140b884a0(Struct_140b884a0_atom* atom, const __m128* pivot, int index) {
    long long idx = index;
    for (;;) {
        int type = (*(int (**)(char*))(*(char**)atom + 0x58))((char*)atom);
        switch (type) {
        case 0:
        case 8:
        case 15:
            *(__m128*)((Struct_140b884a0_atom_el*)atom)[((idx + 3) * 2)].pivot = *pivot;
            return;
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14:
            *(__m128*)&((Struct_140b884a0_atom_el_b*)((Struct_140b884a0_atom_h*)atom)->pivots)[idx].pivot[0] = *pivot;
            return;
        case 3:
        case 4:
        case 5:
        case 10:
        case 11:
            return;
        case 12:
            atom = (Struct_140b884a0_atom*)atom->wrappedData;
            break;
        case 13:
            atom = (Struct_140b884a0_atom*)hkpMalleableConstraintData_getWrappedConstraintData((char*)atom);
            break;
        default:
            return;
        }
    }
}

// name: hkpConstraintDataUtils::setPivotTransform  // src: HAVOK_SDK (declared in hkpConstraintDataUtils.h; by the type, through wrapped constraint data)
// sub_140b88580: sets a transform/pivot on a Havok constraint atom by atom type
#include <xmmintrin.h>

namespace {
// Struct_140b88580_atom_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b88580_atom_b {
    unsigned char _pad_0[0x30];
    unsigned char firstColumn[0x10];          // 30  src: GUESS (medium)
    unsigned char secondColumn[0x10];          // 40  src: GUESS (medium)
    unsigned char thirdColumn[0x10];          // 50  src: GUESS (medium)
    unsigned char translation[0x8];           // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140b88580_atom_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b88580_atom_el {
    unsigned char pivot[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b88580_atom_el) == 0x10, "Struct_140b88580_atom_el layout");
}

namespace {
// Struct_140b88580_atom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b88580_atom {
    unsigned char _pad_0[0x30];
    char* wrappedData;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b88580_atom) == 0x38, "Struct_140b88580_atom layout");
}

extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0

extern "C" void sub_140b88580(Struct_140b88580_atom* atom, const __m128* transform, int index) {
    long long idx = index;
    for (;;) {
        int type = (*(int (**)(char*))(*(char**)atom + 0x58))((char*)atom);
        switch (type) {
        case 0:
        case 8:
        case 15:
            *(__m128*)((Struct_140b88580_atom_el*)atom)[((idx + 3) * 2)].pivot = transform[3];
            return;
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14: {
            long long off = idx << 6;
            *(__m128*)&((Struct_140b88580_atom_b*)((char*)atom + off))->firstColumn[0] = transform[0];
            *(__m128*)&((Struct_140b88580_atom_b*)((char*)atom + off))->secondColumn[0] = transform[1];
            *(__m128*)&((Struct_140b88580_atom_b*)((char*)atom + off))->thirdColumn[0] = transform[2];
            *(__m128*)&((Struct_140b88580_atom_b*)((char*)atom + off))->translation[0] = transform[3];
            return;
        }
        case 3:
        case 4:
        case 5:
        case 10:
        case 11:
            return;
        case 12:
            atom = (Struct_140b88580_atom*)atom->wrappedData;
            break;
        case 13:
            atom = (Struct_140b88580_atom*)hkpMalleableConstraintData_getWrappedConstraintData((char*)atom);
            break;
        default:
            return;
        }
    }
}

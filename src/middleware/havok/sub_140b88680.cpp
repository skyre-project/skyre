// name: hkpConstraintDataUtils::getPivotTransform  // src: HAVOK_SDK (declared in hkpConstraintDataUtils.h; by the type, through wrapped constraint data)
#include <intrin.h>
// sub_140b88680: retrieves a transform from a Havok constraint atom by atom type
#include <xmmintrin.h>

namespace {
// Struct_140b88680_atom_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b88680_atom_b {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x8];           // 60
};
}

namespace {
// Struct_140b88680_atom_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b88680_atom_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b88680_atom_el) == 0x10, "Struct_140b88680_atom_el layout");
}

namespace {
// Struct_140b88680_outTransform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b88680_outTransform {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x10];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_140b88680_outTransform) == 0x2C, "Struct_140b88680_outTransform layout");
}

namespace {
// Struct_140b88680_atom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b88680_atom {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b88680_atom) == 0x38, "Struct_140b88680_atom layout");
}

extern "C" unsigned long long hkpMalleableConstraintData_GetConstraintData(char* a);  // 140b79bd0

extern "C" void sub_140b88680(Struct_140b88680_atom* atom, int index, __m128* outTransform) {
    long long idx = index;
    __m128 zero = _mm_setzero_ps();
    for (;;) {
        outTransform[0] = zero;
        outTransform[1] = zero;
        outTransform[2] = zero;
        ((Struct_140b88680_outTransform*)outTransform)->unk00 = 0x3F800000;
        ((Struct_140b88680_outTransform*)outTransform)->unk14 = 0x3F800000;
        ((Struct_140b88680_outTransform*)outTransform)->unk28 = 0x3F800000;
        outTransform[3] = zero;

        int type = (*(int (**)(char*))(*(char**)atom + 0x58))((char*)atom);
        switch (type) {
        case 0:
        case 8:
        case 15:
            outTransform[3] = *(__m128*)((Struct_140b88680_atom_el*)atom)[((idx + 3) * 2)].unk00;
            return;
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14: {
            long long off = idx << 6;
            outTransform[0] = *(__m128*)&((Struct_140b88680_atom_b*)((char*)atom + off))->unk30[0];
            outTransform[1] = *(__m128*)&((Struct_140b88680_atom_b*)((char*)atom + off))->unk40[0];
            outTransform[2] = *(__m128*)&((Struct_140b88680_atom_b*)((char*)atom + off))->unk50[0];
            outTransform[3] = *(__m128*)&((Struct_140b88680_atom_b*)((char*)atom + off))->unk60[0];
            return;
        }
        case 3:
        case 4:
        case 5:
        case 10:
        case 11:
            return;
        case 12:
            atom = (Struct_140b88680_atom*)atom->unk30;
            break;
        case 13:
            atom = (Struct_140b88680_atom*)hkpMalleableConstraintData_GetConstraintData((char*)atom);
            break;
        default:
            return;
        }
    }
}

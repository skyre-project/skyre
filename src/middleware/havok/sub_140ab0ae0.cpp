// name: hkClassMember::getSizeInBytes  // src: FO4_PDB (hkClassMember::getSizeInBytes, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab0ae0: type-tagged size/count computation (dispatch on byte +0x18) using a 24-byte-stride short table at DAT_1420bdd60.
#include "types/Struct_140cbaa00.h"
#include "global_names.h"

namespace {
// Struct_140ab0ae0_DAT_1420bdd60_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ab0ae0_DAT_1420bdd60_el {
    short elementSize;                        // 00  src: GUESS (medium)
    unsigned char _pad_2[0x16];         // 02
};
}
extern "C" int hkClassMember_getCstyleArraySize(void*);  // 140ab1060
extern "C" void* hkClassMember_getStructClass(void*);  // 140ab1030
extern "C" int hkClass_getObjectSize(void*);  // 140ab1cb0
extern "C" char DAT_1420bdd60[];
extern "C" int sub_140ab0ae0(Struct_140cbaa00* p1) {
    unsigned char unk18 = p1->memberType;
    int elementSize = -1;
    int elementCount = 1;
    if (unk18 == 0x13 || unk18 == 0x17) return -1;
    if (unk18 == 0x18 || unk18 == 0x1f) {
        elementSize = hkClassMember_getCstyleArraySize(p1);
        if (elementSize == 0)
            elementCount = 1;
        else
            elementCount = hkClassMember_getCstyleArraySize(p1);
        elementSize = ((Struct_140ab0ae0_DAT_1420bdd60_el*)g_hkClassMember_TypeProperties)[(unsigned long long)p1->memberSubtype].elementSize;
        return elementSize * elementCount;
    }
    if (unk18 == 0x19) {
        elementSize = hkClassMember_getCstyleArraySize(p1);
        if (elementSize == 0)
            elementCount = 1;
        else
            elementCount = hkClassMember_getCstyleArraySize(p1);
        elementSize = hkClass_getObjectSize(hkClassMember_getStructClass(p1));
        return elementSize * elementCount;
    }
    bool known = (unk18 >= 1 && unk18 <= 0x12) || (unk18 >= 0x14 && unk18 <= 0x16) ||
                 (unk18 >= 0x1a && unk18 <= 0x1e) || (unk18 >= 0x20 && unk18 <= 0x22);
    if (!known) return -1;
    elementSize = ((Struct_140ab0ae0_DAT_1420bdd60_el*)g_hkClassMember_TypeProperties)[(unsigned long long)unk18].elementSize;
    elementSize = elementSize;
    elementSize = hkClassMember_getCstyleArraySize(p1);
    if (elementSize == 0)
        elementCount = 1;
    else
        elementCount = hkClassMember_getCstyleArraySize(p1);
    elementSize = ((Struct_140ab0ae0_DAT_1420bdd60_el*)g_hkClassMember_TypeProperties)[(unsigned long long)unk18].elementSize;
    return elementSize * elementCount;
}

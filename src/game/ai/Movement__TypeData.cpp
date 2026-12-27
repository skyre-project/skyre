// Movement__TypeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Movement__TypeData.h
#include "types/Movement__TypeData.h"
#include "skd_ints.h"


namespace {
// Numbers_14071cc20: the record at +0x08, five pairs of floats and one dword; src: SHAPE (class not known)
struct Numbers_14071cc20 {
    float values[5][2];  // 00
    unsigned int unk28;  // 28
    // copies the numbers one by one
    Numbers_14071cc20& operator=(const Numbers_14071cc20& a_other) {
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 2; j++) {
                values[i][j] = a_other.values[i][j];
            }
        }
        unk28 = a_other.unk28;
        return *this;
    }
};
// Point_14071cc20: three floats at +0x34
struct Point_14071cc20 {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
// Part_14071cc20: the record this function copies; the name is a pooled string at +0x00
struct Part_14071cc20 {
    unsigned char name[0x8];    // 00  src: SHAPE (embedded object: address only)
    Numbers_14071cc20 numbers;  // 08
    Point_14071cc20 point;      // 34
};
static_assert(sizeof(Part_14071cc20) == 0x40, "Part_14071cc20 layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);

// sub_14071cc20  name: Movement::TypeData::operator=  // src: FO4_PDB (??4TypeData@Movement@@QEAAAEAU01@AEBU01@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.2 above the next one)
// body: MUDCRAB (unmapped/support/Part71cc20.cpp)
char* Movement__TypeData::sub_14071cc20(void* other__p) {
    SKD_FN(14071cc20);
    Part_14071cc20* other /* src: GUESS (high) */ = (Part_14071cc20*)other__p;
    Part_14071cc20* self /* src: GUESS (high) */ = (Part_14071cc20*)this;
    BSFixedString_assign_b11e0(self, other);
    self->numbers = other->numbers;
    self->point = other->point;
    return (char*)self;
}

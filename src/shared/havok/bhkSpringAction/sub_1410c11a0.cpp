// name: bhkSpringAction::GetRecordData  // src: GUESS (confidence: low) (calls base helper, then copies float/int/byte fields from the record at +0x10 into dest)
// sub_1410c11a0: calls sub_1410ede20((bhkRefObject*)a1, a2), then copies a1->+0x10 record fields into a2 when non-null.
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_1410c11a0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c11a0_referenced {
    unsigned char _pad_0[0x50];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char unk7C;                // 7C
    unsigned char unk7D;                // 7D
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_1410c11a0_referenced) == 0x80, "Struct_1410c11a0_referenced layout");
}

namespace {
// Struct_1410c11a0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c11a0_dest {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    unsigned char unk4C;                // 4C
    unsigned char unk4D;                // 4D
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1410c11a0_dest) == 0x50, "Struct_1410c11a0_dest layout");
}
extern "C" long long sub_1410ede20(bhkRefObject* a1, void* a2);

extern "C" long long sub_1410c11a0(bhkRefObject* self, Struct_141093370* dest /* src: GUESS (low) */) {
    long long result = sub_1410ede20(self, dest);
    hkReferencedObject* referenced = self->referencedObject;  // src: GUESS (medium) (record stored at +0x10)
    if (referenced) {
        dest->unk40 = ((Struct_1410c11a0_referenced*)referenced)->unk70;
        dest->unk44 = ((Struct_1410c11a0_referenced*)referenced)->unk74;
        dest->unk48 = ((Struct_1410c11a0_referenced*)referenced)->unk78;
        dest->unk20 = ((Struct_1410c11a0_referenced*)referenced)->unk50;
        dest->unk24 = ((Struct_1410c11a0_referenced*)referenced)->unk54;
        dest->unk28 = ((Struct_1410c11a0_referenced*)referenced)->unk58;
        dest->unk2C = ((Struct_1410c11a0_referenced*)referenced)->unk5C;
        dest->unk30 = ((Struct_1410c11a0_referenced*)referenced)->unk60;
        dest->unk34 = ((Struct_1410c11a0_referenced*)referenced)->unk64;
        dest->unk38 = ((Struct_1410c11a0_referenced*)referenced)->unk68;
        dest->unk3C = ((Struct_1410c11a0_referenced*)referenced)->unk6C;
        dest->unk4C = ((Struct_1410c11a0_referenced*)referenced)->unk7C;
        result = ((Struct_1410c11a0_referenced*)referenced)->unk7D;
        dest->unk4D = result;
    }
    return result;
}

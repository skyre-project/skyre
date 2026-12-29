// name: MovementCorrection::SetupCorrectionTargetPosVelAndIdle  // src: LE_MAP (matched by reading the code, confidence: high: stores the correction kind, an idle result and four vectors; only this overload takes four)
// sub_141218a40: packs a record from six sources (a3,a4,a5 3-dword; a2 0x15-dword block; a6 3-dword); sets tag = 1.
// Returns the last dword read (a2[0x12]) in eax.
namespace {
// a triple of numbers as the record stores them
struct Triple_218a40 {
    float x, y, z;
    Triple_218a40& operator=(const Triple_218a40& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Source_218a40 {
    Triple_218a40 unk00, unk0C, unk18, unk24, unk30, unk3C;
    float unk48, unk4C, unk50;
};
struct Record_218a40 {
    unsigned int kind;
    Triple_218a40 first, second, third, unk28, unk34, unk40, unk4C, unk58, unk64, unk70;
    float unk7C, unk80, unk84;
};
}

// body: MUDCRAB (unmapped/support/Obj1218a40.cpp)
extern "C" void sub_141218a40(
    unsigned* out /* src: GUESS (low) */,
    unsigned* block /* src: GUESS (medium) */,
    unsigned* vecA /* src: GUESS (low) */,
    unsigned* vecB /* src: GUESS (low) */,
    unsigned* vecC /* src: GUESS (low) */,
    unsigned* vecD /* src: GUESS (low) */) {
    Record_218a40* record = (Record_218a40*)out;
    const Source_218a40* source = (const Source_218a40*)block;
    record->first = *(const Triple_218a40*)vecA;
    record->second = *(const Triple_218a40*)vecB;
    record->third = *(const Triple_218a40*)vecC;
    record->unk28 = source->unk00;
    record->unk34 = source->unk0C;
    record->unk40 = source->unk18;
    record->unk4C = source->unk24;
    record->unk58 = *(const Triple_218a40*)vecD;
    record->unk64 = source->unk30;
    record->unk70 = source->unk3C;
    record->unk7C = source->unk4C;
    record->unk80 = source->unk50;
    record->unk84 = source->unk48;
    record->kind = 1;
}

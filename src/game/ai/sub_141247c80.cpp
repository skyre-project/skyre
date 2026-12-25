// name: VisitSixSlots  // src: GUESS (confidence: low) (calls visitor vtable slot +8 on six consecutive 4-byte slots, tail-calling the last)
// Visits six 4-byte slots of slots via visitor's virtual slot +8, tail-calling the last visit.

namespace {
// Struct_141247c80_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141247c80_slots {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141247c80_slots) == 0x20, "Struct_141247c80_slots layout");
}
extern "C" long long sub_141247c80(Struct_141247c80_slots* slots /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, slots);
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk04);
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk08);
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk0C);
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk10);
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk14);
    return (*(long long (**)(void*, void*))(*(char**)visitor + 8))(visitor, &slots->unk18);
}

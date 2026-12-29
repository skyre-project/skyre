// name: CopyRecordRange  // src: GUESS (confidence: low) (loops copying 0x58-byte records via per-record helper, then tail-calls a finalizer on the end pointe)
// Copies a range of records into memory that holds no objects yet.
namespace {

struct Block16 {
    float unk0[4];
};

struct Record {
    int unk0;                  // 00
    int unk4;                  // 04
    float unk8[3];             // 08
    int unk14;                 // 14
    float unk18[3];            // 18
    int unk24;                 // 24
    char unk28[0x18];          // 28  a vector of 8-byte items
    bool unk40;                // 40
    void* unk48;               // 48
    int unk50;                 // 50
};
static_assert(sizeof(Record) == 0x58, "record size");

}  // namespace

extern "C" void* std_vector_T8_ctor(void* self, const void* other);  // 14013edd0: copy constructor of the vector
extern "C" void UI_MarkdownText_DestroyRecordRange(Record* first, Record* last);  // 14013c6e0: destroys a range of records

extern "C" void sub_14013ce10(void* self, const Record* first, const Record* last, Record* to) {
    for (const Record* from = first; from != last; ++from, ++to) {
        to->unk0 = from->unk0;
        to->unk4 = from->unk4;
        for (int i = 0; i < 3; ++i)
            to->unk8[i] = from->unk8[i];
        to->unk14 = from->unk14;
        for (int i = 0; i < 3; ++i)
            to->unk18[i] = from->unk18[i];
        to->unk24 = from->unk24;
        std_vector_T8_ctor(to->unk28, from->unk28);
        to->unk40 = from->unk40;
        to->unk48 = from->unk48;
        to->unk50 = from->unk50;
    }
    UI_MarkdownText_DestroyRecordRange(to, to);
}

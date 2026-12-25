// name: BSPlatform::(unknown)::AddRecord  // src: GUESS (confidence: low) (sub_1405ad450 fills a table with records, a number and a label each, before it sends the table to the interface)
// sub_141275e80: adds a record to the table: a copy of the record, the number, the label and the table's member at 0x150 go to
// sub_141277cd0. The record is taken by value (destroyed at the end).
namespace {
// Struct_141275e80_record: src: SHAPE
struct Struct_141275e80_record {
    unsigned char data[0x28];
};

// Struct_141275e80_table: src: SHAPE
struct Struct_141275e80_table {
    unsigned char _pad_000[0x150];
    unsigned char unk150[8];  // 150  src: SHAPE (embedded object: address only)
};
}  // namespace

extern "C" Struct_141275e80_record* BSPlatform_ContentId_ContentId_Copy(Struct_141275e80_record* self, const Struct_141275e80_record* other);  // 140584b00: copy constructor
extern "C" void BSPlatform_ContentId_dtor(Struct_141275e80_record* self);  // 14125ad10: destructor
extern "C" void BSPlatform_ContentTable_SetEntry(Struct_141275e80_table* self, Struct_141275e80_record* record, unsigned long long number, const char* label,
                                                 void* unk150);  // takes the record by value

extern "C" void sub_141275e80(Struct_141275e80_table* self /* src: GUESS (high) */, Struct_141275e80_record* record /* src: GUESS (medium) */,
                              unsigned long long number /* src: GUESS (low) */, const char* label /* src: GUESS (low) */) {
    Struct_141275e80_record copy;  // src: GUESS (high)
    BSPlatform_ContentTable_SetEntry(self, BSPlatform_ContentId_ContentId_Copy(&copy, record), number, label, self->unk150);
    BSPlatform_ContentId_dtor(record);
}

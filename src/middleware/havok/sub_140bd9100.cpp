// name: AnimationSaveData::~AnimationSaveData  // src: GUESS (confidence: medium) (destroys the 12 scrap arrays and tables that the constructor sub_140bd74b0 makes)

namespace {
// Struct_140bd9100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9100_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char records[0x20];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkA0[0x20];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x20];          // C0  src: SHAPE (embedded object: address only)
    unsigned char namedRecords[0x20];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk100[0x20];         // 100  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x20];         // 120  src: SHAPE (embedded object: address only)
    unsigned char largeItems[0x20];         // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char namedItems[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bd9100_a1) == 0x168, "Struct_140bd9100_a1 layout");
}
struct Cont23;
extern "C" void BSScrapArray_32_byte_named_items_dtor(void* p);  // 140bd7a60
extern "C" void BSScrapArray_16_byte_named_items_dtor(void* p);  // 140bd7950
extern "C" void BSTArray_dtor_d7bf0(void* p);  // 140bd7bf0
extern "C" void BSScrapArray_NamePairRecord0x20_dtor(void* p);  // 140bd7ae0
extern "C" void BSScrapArray_160_byte_named_items_dtor(void* p);  // 140bd7b70
extern "C" void BSScrapArray_NamedRecord0x48_dtor(void* p);  // 140bd79d0
extern "C" void BSScrapArray_Record0x28_dtor(Cont23* s);  // 140bd7d50
extern "C" void BSScrapArray_NamedValue0x10_dtor(void* p);  // 140bd7c70
extern "C" long long sub_140bd9100(Struct_140bd9100_a1* self /* src: GUESS (high) */) {
    BSScrapArray_32_byte_named_items_dtor(&self->namedItems);
    BSScrapArray_160_byte_named_items_dtor(&self->largeItems);
    BSTArray_dtor_d7bf0(&self->unk120);
    BSScrapArray_NamedValue0x10_dtor(&self->unk100);
    BSScrapArray_NamedRecord0x48_dtor(&self->namedRecords);
    BSScrapArray_16_byte_named_items_dtor(&self->unkC0);
    BSScrapArray_16_byte_named_items_dtor(&self->unkA0);
    BSScrapArray_Record0x28_dtor((Cont23*)&self->records);
    BSScrapArray_NamedValue0x10_dtor(&self->unk60);
    BSScrapArray_16_byte_named_items_dtor(&self->unk40);
    BSScrapArray_16_byte_named_items_dtor(&self->unk20);
    BSScrapArray_NamePairRecord0x20_dtor(self);
    return 0;
}

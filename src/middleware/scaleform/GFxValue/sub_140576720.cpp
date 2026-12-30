// name: ImageLoader_Construct  // src: GUESS (confidence: medium) (empty table and two locked arrays; ContentMenu's constructor calls it)
// sub_140576720: zero-init header fields at +0/+8/+0x10, then construct two sub-object pairs (+0x18..+0x30, +0x38..+0x50).

namespace {
// Struct_140576720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576720_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140576720_a1) == 0x58, "Struct_140576720_a1 layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230

extern "C" char* sub_140576720(Struct_140576720_a1* self /* src: GUESS (high) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    BSReadWriteLock_ctor((unsigned int*)&self->unk18);
    try {
        BSTArrayHeapAllocator_ctor((char*)&self->unk20);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)&self->unk30);
    } catch (...) { throw; }
    BSReadWriteLock_ctor((unsigned int*)&self->unk38);
    try {
        BSTArrayHeapAllocator_ctor((char*)&self->unk40);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)&self->unk50);
    } catch (...) { throw; }
    return (char*)self;
}

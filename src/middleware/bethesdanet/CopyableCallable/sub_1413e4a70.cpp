// name: bnet::HttpWorker::GetConnection  // src: GUESS (confidence: medium) (entry (0x680 bytes each) for slot idx: the index table at +0x8228 maps idx to an entry number; entries live in the heap block at +8)
// sub_1413e4a70 -- entry (0x680 bytes each) for slot idx: the index table at +0x8228 maps idx to an entry number;
// entries live in the heap block at +8 (or inline at +0x28 while +8 == +0x10); out-of-range -> the inline base.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_1413e4a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4a70_self {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e4a70_self) == 0x30, "Struct_1413e4a70_self layout");
}
extern "C" char* sub_1413e4a70(Struct_1413e4a70_self* self, int idx) {
    unsigned long long n = *(unsigned long long*)((char*)self + (long long)idx * 8 + 0x8228);
    if (n >= self->unk20) return (char*)&self->unk28;
    char* b = self->unk08;
    if (b == self->unk10) b = (char*)&self->unk28;
    return b + n * 0x680;
}

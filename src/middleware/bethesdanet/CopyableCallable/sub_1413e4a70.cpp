// name: bnet::HttpWorker::GetConnection  // src: GUESS (confidence: medium) (entry (0x680 bytes each) for slot idx: the index table at +0x8228 maps idx to an entry number; entries live in the heap block at +8)
// sub_1413e4a70 -- entry (0x680 bytes each) for slot idx: the index table at +0x8228 maps idx to an entry number;
// entries live in the heap block at +8 (or inline at +0x28 while +8 == +0x10); out-of-range -> the inline base.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_1413e4a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4a70_self {
    unsigned char _pad_0[0x8];
    char* begin;                        // 08  src: GUESS (medium)
    char* end;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long count;           // 20  src: GUESS (medium)
    unsigned char defaultEntry[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413e4a70_self) == 0x30, "Struct_1413e4a70_self layout");
}
extern "C" char* sub_1413e4a70(Struct_1413e4a70_self* self, int idx) {
    unsigned long long n = *(unsigned long long*)((char*)self + (long long)idx * 8 + 0x8228);
    if (n >= self->count) return (char*)&self->defaultEntry;
    char* b = self->begin;
    if (b == self->end) b = (char*)&self->defaultEntry;
    return b + n * 0x680;
}

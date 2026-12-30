// name: bnet::JsonNode::NewArray  // src: GUESS (confidence: medium) (virtual-allocate count*0x48 bytes and initialise each 0x48-byte record (dword 1, zero qwords))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e7450: virtual-allocate count*0x48 bytes and initialise each 0x48-byte record (dword 1, zero qwords).

namespace {
// Struct_1413e7450_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413e7450_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_1413e7450_p) == 0x48, "Struct_1413e7450_p layout");
}
extern "C" long long sub_1413e7450(long long* allocator /* src: GUESS (medium) */, long long count /* src: GUESS (low) */) {
    char* obj = (char*)*allocator;
    long long result = (*(long long (**)(void*, long long))(*(char**)obj))(obj, 0x48 * count);
    long long remaining = count;
    if (remaining) {
        Struct_1413e7450_p* p = (Struct_1413e7450_p*)result;
        do {
            *(int*)(p) = 1;
            p->unk08 = 0;
            p->unk10 = 0;
            p->unk18 = 0;
            p->unk20 = 0;
            p->unk28 = 0;
            p->unk30 = 0;
            p->unk38 = 0;
            p->unk40 = 0;
            ++p;
            --remaining;
        } while (remaining);
    }
    return result;
}

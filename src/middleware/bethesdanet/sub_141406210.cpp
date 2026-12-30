// name: bnet::QueryArray::Open  // src: FO4_PDB (bnet::QueryArray::Open, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_141406210: conditionally emit "[" or ",[" via sub_14137d7c0, bump counter at +0x218, set flag at +0x220.

namespace {
// Struct_141406210_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141406210_p {
    unsigned char _pad_0[0x218];
    unsigned long long depth;  // 218  src: GUESS (low)
};
static_assert(sizeof(Struct_141406210_p) == 0x220, "Struct_141406210_p layout");
}
extern "C" void bnet_impl_detail_FixedString_Append(void*, const char*, unsigned long long);  // 14137d7c0
extern "C" char DAT_141978588[];
extern "C" char DAT_141b0fde8[];

extern "C" void sub_141406210(void* self /* src: GUESS (high) */) {
    Struct_141406210_p* p = (Struct_141406210_p*)self;
    if (((char*)p)[0x221]) {
        const char* s;
        unsigned long long n;
        if (((char*)p)[0x220]) {
            n = 1;
            s = DAT_141978588;
        } else {
            n = 2;
            s = DAT_141b0fde8;
        }
        bnet_impl_detail_FixedString_Append(self, s, n);
    }
    ++p->depth;
    ((char*)p)[0x220] = 1;
}

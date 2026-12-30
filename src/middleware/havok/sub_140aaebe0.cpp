// name: hkArrayBase<char>::_spliceInto  // src: FO4_PDB (hkArrayBase<char>::_spliceInto, grow rv6 G1)
// sub_140aaebe0 -- string replace: remove `cnt` chars at `pos` and insert `n` bytes from `src`; grows
// the buffer (x2 at least) through sub_140aa36f0 when the new length exceeds the 30-bit capacity at +0xc,
// shifts the tail with sub_140aaaa10, copies the new bytes and stores the new length at +8.

namespace {
// Struct_140aaebe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaebe0_self {
    unsigned char _pad_0[0x8];
    int length;                          // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aaebe0_self) == 0x10, "Struct_140aaebe0_self layout");
}
extern "C" void hkArrayUtil_reserve(void* ctx, void* self, int newCap, int exact);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, const void* src, int n);  // 140aaaa10

struct Opaque_140aaebe0_ctx;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aaebe0(Struct_140aaebe0_self* self, Opaque_140aaebe0_ctx* ctx, int pos, int cnt, char* src, int n) {
    int len = ((long long*)self)[1];
    long long ln = n;
    unsigned int cap = self->capacityAndFlags & 0x3fffffff;
    long long lp = pos;
    int newLen = (len - cnt) + n;
    if ((int)cap < newLen) {
        if ((int)cap < newLen) {
            int g = newLen;
            if (newLen < (int)(cap * 2)) g = cap * 2;
            hkArrayUtil_reserve(ctx, self, g, 1);
        }
    }
    hkMemUtil_MemMove((void*)(ln + *(long long*)self + lp), (void*)(*(long long*)self + (long long)cnt + lp), (len - pos) - cnt);
    char* p = (char*)(*(long long*)self + lp);
    if (0 < ln) {
        long long delta = (long long)src - (long long)p;
        do {
            *p = p[delta];
            p = p + 1;
            ln = ln - 1;
        } while (ln != 0);
    }
    self->length = newLen;
}

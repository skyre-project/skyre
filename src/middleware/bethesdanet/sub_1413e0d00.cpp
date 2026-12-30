// name: bnet::HttpResponse::FindHeader  // src: GUESS (confidence: high) (Binary-search a sorted {str,len} table in an object (inline buffer at +0x248) for key a2; returns entry+0x10 or null)
// Binary-search a sorted {str,len} table in an object (inline buffer at +0x248) for key a2; returns entry+0x10 or null.

namespace {
// Struct_1413e0d00_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e0d00_first {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e0d00_first) == 0x18, "Struct_1413e0d00_first layout");
}

namespace {
// Struct_1413e0d00_mid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e0d00_mid {
    void* unk00;                        // 00
    unsigned long long mlen;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e0d00_mid) == 0x28, "Struct_1413e0d00_mid layout");
}

namespace {
// Struct_1413e0d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e0d00_self {
    unsigned char _pad_0[0x228];
    char* unk228;                       // 228
    char* endp;                       // 230  src: GUESS (low)
    unsigned char _pad_238[0x8];
    unsigned long long count;          // 240  src: GUESS (low)
    unsigned char unk248[0x8];          // 248  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e0d00_self) == 0x250, "Struct_1413e0d00_self layout");
}
extern "C" int bnet_MemCompare(const void*, const void*, unsigned long long);  // 14128ec60
extern "C" unsigned long long bnet_StringLength(const void* s);  // 14128eb90

extern "C" char* sub_1413e0d00(Struct_1413e0d00_self* self, const void* str /* src: GUESS (medium) */) {
    unsigned long long cnt = self->count;
    char* begin = self->unk228;
    char* endp = self->endp;
    unsigned long long off = cnt << 5;
    Struct_1413e0d00_first* first;
    char* end;
    if (begin == endp) {
        first = (Struct_1413e0d00_first*)&self->unk248;
        end = (char*)&self->unk248 + off;
    } else {
        first = (Struct_1413e0d00_first*)begin;
        end = begin + off;
    }
    long long n = (end - (char*)first) >> 5;
    int neg = -1;
    int one = 1;
    if (n > 0) {
        do {
            long long half = n >> 1;
            Struct_1413e0d00_mid* mid = (Struct_1413e0d00_mid*)((char*)first + (half << 5));
            unsigned long long klen = bnet_StringLength(str);
            unsigned long long mlen = mid->mlen;
            unsigned long long m = (klen < mlen) ? klen : mlen;
            int r = bnet_MemCompare(mid->unk00, str, m);
            if (r == 0 && mlen != klen)
                r = (mlen > klen) ? one : neg;
            if (r < 0) {
                first = (Struct_1413e0d00_first*)&mid->unk20;
                n += -1 - half;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    begin = self->unk228;
    endp = self->endp;
    cnt = self->count;
    off = cnt << 5;
    if (begin == endp)
        end = (char*)&self->unk248 + off;
    else
        end = begin + off;
    if ((char*)first == end)
        return nullptr;
    unsigned long long klen = bnet_StringLength(str);
    if (first->unk08 != klen)
        return nullptr;
    int r = bnet_MemCompare(first->unk00, str, klen);
    if (r != 0)
        return nullptr;
    return (char*)&first->unk10;
}

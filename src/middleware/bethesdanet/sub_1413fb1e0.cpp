// name: <bnet record, 0xcf8 bytes>::<move ctor>  // src: GUESS (confidence: medium) (member-wise move construction: sub-object moves sub_1413f9910 / sub_1413f9700 / sub_1413fa300, a small string, a small-buffer vector and four std::vector triples, source members reset)
// Move-constructs *dst from *src member by member and returns dst. Members: +0 (sub_1413f9910), +0x60 and +0x180
// (sub_1413f9700), a small string at +0x2a0 {len +0x8, buf +0x10} (assign, then src emptied), +0x3b0 (sub_1413f9910),
// a small-buffer vector at +0x410 {begin, end, cap, len, inline buf +0x20} (steal the heap buffer, or copy the inline
// bytes via sub_14128bbf0), +0xc30 (sub_1413fa300), and four std::vector {begin, end, cap} at +0xc98..+0xcf0 stolen.
// The retail EH unwind states (destroy constructed members on throw) are dropped: the moves cannot throw.
#include <stddef.h>

namespace {
// Struct_1413fb1e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb1e0_dst {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x120];         // 60  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x120];        // 180  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x110];        // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk3B0[0x60];         // 3B0  src: SHAPE (embedded object: address only)
    unsigned char unk410[0x820];        // 410  src: SHAPE (embedded object: address only)
    unsigned char unkC30[0x8];          // C30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fb1e0_dst) == 0xC38, "Struct_1413fb1e0_dst layout");
}

namespace {
// Struct_1413fb1e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb1e0_src {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x120];         // 60  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x130];        // 180  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x100];        // 2B0  src: SHAPE (embedded object: address only)
    unsigned char unk3B0[0x60];         // 3B0  src: SHAPE (embedded object: address only)
    unsigned char unk410[0x820];        // 410  src: SHAPE (embedded object: address only)
    unsigned char unkC30[0x8];          // C30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fb1e0_src) == 0xC38, "Struct_1413fb1e0_src layout");
}

namespace {
// Struct_1413fb1e0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb1e0_d {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fb1e0_d) == 0x21, "Struct_1413fb1e0_d layout");
}

namespace {
// Struct_1413fb1e0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb1e0_s {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fb1e0_s) == 0x21, "Struct_1413fb1e0_s layout");
}

extern "C" void* FixedString_FixedString_Move_f9910(char* self, char* source);  // 1413f9910
extern "C" void* FixedString_FixedString_Move_f9700(void* dst, void* src);  // 1413f9700
extern "C" void FixedString_Append_59dd0(char* self, const char* text, unsigned long long length);  // 141259dd0
extern "C" void bnet_FixedString_Append_8bbf0(void* self, const char* text, unsigned long long length);  // 14128bbf0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(void* dst, void* src);  // 1413fa300

namespace {
template <class T>
__forceinline T& at(char* p, size_t off) {
    return *(T*)(p + off);
}

__forceinline void move_vec3(char* d, char* s, size_t off) {
    at<void*>(d, off) = 0;
    at<void*>(d, off + 8) = 0;
    at<void*>(d, off + 0x10) = 0;
    at<void*>(d, off) = at<void*>(s, off);
    at<void*>(d, off + 8) = at<void*>(s, off + 8);
    at<void*>(d, off + 0x10) = at<void*>(s, off + 0x10);
    at<void*>(s, off) = 0;
    at<void*>(s, off + 8) = 0;
    at<void*>(s, off + 0x10) = 0;
}
}

extern "C" char* sub_1413fb1e0(Struct_1413fb1e0_dst* dst, Struct_1413fb1e0_src* src) {
    FixedString_FixedString_Move_f9910((char*)dst, (char*)src);
    FixedString_FixedString_Move_f9700(&dst->unk60, &src->unk60);
    FixedString_FixedString_Move_f9700(&dst->unk180, &src->unk180);

    at<unsigned long long>((char*)dst, 0x2a8) = 0;
    at<char>((char*)dst, 0x2b0) = 0;
    FixedString_Append_59dd0((char*)&dst->unk2A0, (char*)&src->unk2B0, at<unsigned long long>((char*)src, 0x2a8));
    at<unsigned long long>((char*)src, 0x2a8) = 0;
    at<char>((char*)src, 0x2b0) = 0;

    FixedString_FixedString_Move_f9910((char*)&dst->unk3B0, (char*)&src->unk3B0);

    Struct_1413fb1e0_d* d = (Struct_1413fb1e0_d*)&dst->unk410;
    Struct_1413fb1e0_s* s = (Struct_1413fb1e0_s*)&src->unk410;
    ((char**)d)[0] = 0;
    ((char**)d)[1] = 0;
    ((char**)d)[2] = 0;
    ((char**)d)[3] = 0;
    d->inlineText = 0;
    ((char**)d)[1] = ((char**)d)[0];
    if (((char**)s)[2] == ((char**)s)[0]) {
        bnet_FixedString_Append_8bbf0(d, &s->inlineText, (unsigned long long)((char**)s)[3]);
    } else {
        if ((char**)d != (char**)s) {
            ((char**)d)[0] = ((char**)s)[0];
            ((char**)d)[1] = ((char**)s)[1];
            ((char**)d)[2] = ((char**)s)[2];
            ((char**)s)[0] = 0;
            ((char**)s)[1] = 0;
            ((char**)s)[2] = 0;
        }
        ((char**)d)[3] = ((char**)s)[3];
    }
    ((char**)s)[3] = 0;
    s->inlineText = 0;
    ((char**)s)[1] = ((char**)s)[0];

    bnet_FixedVector_unsigned_int64_FixedVector_Move(&dst->unkC30, &src->unkC30);
    move_vec3((char*)dst, (char*)src, 0xc98);
    move_vec3((char*)dst, (char*)src, 0xcb0);
    move_vec3((char*)dst, (char*)src, 0xcc8);
    move_vec3((char*)dst, (char*)src, 0xce0);
    return (char*)dst;
}

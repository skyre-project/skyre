// name: bnet::Session::TokenRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (unescapes the error text of the answer and stores it with its place in the kept answer)
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14145ad10_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14145ad10_a2 {
    unsigned char _pad_0[0xC];
    unsigned char status[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char errorCode[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14145ad10_a2) == 0x18, "Struct_14145ad10_a2 layout");
}

namespace {
// Struct_14145ad10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145ad10_dst {
    unsigned char _pad_0[0x98];
    unsigned char status[0x4];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errorCode[0x4];           // 9C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char errorMessage[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14145ad10_dst) == 0x2B8, "Struct_14145ad10_dst layout");
}

namespace {
// Struct_14145ad10_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145ad10_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned char length[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14145ad10_dst_s1) == 0x10, "Struct_14145ad10_dst_s1 layout");
}

namespace {
// Struct_14145ad10_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145ad10_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned char length[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14145ad10_dst_s2) == 0x10, "Struct_14145ad10_dst_s2 layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0
extern "C" int crt_memcpy_s_5aff0(void* dst, size_t dstsz, const void* src, size_t n);  // 14145aff0

namespace {
struct Buf528 {
    char pad[8];
    unsigned long long len;
    char data[512];
};

struct TempRec {
    int f0;
    int f4;
    Buf528 s1;
    Buf528 s2;
    ~TempRec() {}
};
}  // namespace

extern "C" long long sub_14145ad10(void* self /* src: GUESS (medium) */, Struct_14145ad10_a2* response /* src: GUESS (low) */) {
    char ch_buf[8];
    long long out_pair[3];
    Buf528 work;

    long long* pair = bnet_HttpResponse_GetErrorMessage((char*)response, out_pair);
    unsigned long long cur_len = 0;
    work.len = 0;
    work.data[0] = 0;

    const char* p = reinterpret_cast<const char*>(pair[0]);
    const char* end = p + pair[1];
    bool esc = false;

    while (p != end) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                long long adv = UnescapeJsonUnicode_Append_49ca0(p - 1, 6, reinterpret_cast<char*>(&work), 0);
                p += adv - 2;
                esc = false;
                cur_len = work.len;
                ++p;
                continue;
            }
            esc = false;
            char out_c = ' ';
            switch (c) {
            case '"': out_c = '"'; break;
            case '\\': out_c = '\\'; break;
            case '/': out_c = '/'; break;
            case 'n': out_c = '\n'; break;
            case 'r': out_c = '\r'; break;
            case 't': out_c = '\t'; break;
            default: break;
            }
            ch_buf[0] = out_c;
        } else {
            if (c == '\\') {
                esc = true;
                ++p;
                continue;
            }
            ch_buf[0] = c;
        }

        size_t avail = 0x1FF - cur_len;
        if (avail > 1) {
            avail = 1;
        }
        crt_memcpy_s_5aff0(work.data + cur_len, avail, ch_buf, avail);
        work.len += avail;
        work.data[work.len] = 0;
        cur_len = work.len;
        ++p;
    }

    TempRec tmp;
    int v_10 = *(int*)&response->errorCode;
    int v_c = *(int*)&response->status;
    tmp.f0 = v_c;
    tmp.f4 = v_10;
    tmp.s1.len = 0;
    tmp.s1.data[0] = 0;
    FixedString_Append_8baf0(reinterpret_cast<char*>(&tmp.s1), work.data, cur_len);

    tmp.s2.len = 0;
    tmp.s2.data[0] = 0;

    Struct_14145ad10_dst* dst = (Struct_14145ad10_dst*)*reinterpret_cast<char**>(reinterpret_cast<char*>(self) + 0x23028);
    *(int*)&dst->status = tmp.f0;
    *(int*)&dst->errorCode = tmp.f4;

    Struct_14145ad10_dst_s1* dst_s1 = (Struct_14145ad10_dst_s1*)&dst->errorMessage;
    *(unsigned long long*)&dst_s1->length = 0;
    ((char*)dst_s1)[0x10] = 0;
    FixedString_Append_8baf0((char*)dst_s1, tmp.s1.data, tmp.s1.len);

    tmp.s1.len = 0;
    tmp.s1.data[0] = 0;

    Struct_14145ad10_dst_s2* dst_s2 = (Struct_14145ad10_dst_s2*)&dst->unk2B0;
    *(unsigned long long*)&dst_s2->length = 0;
    ((char*)dst_s2)[0x10] = 0;
    FixedString_Append_8baf0((char*)dst_s2, tmp.s2.data, tmp.s2.len);

    void** vtbl = *reinterpret_cast<void***>(self);
    using Fn28 = long long(__fastcall*)(void*, unsigned int, unsigned int);
    using Fn30 = long long(__fastcall*)(void*, long long);
    long long r = reinterpret_cast<Fn28>(vtbl[5])(
        self,
        *(unsigned int*)&response->status,
        *(unsigned int*)&response->errorCode);
    return reinterpret_cast<Fn30>(vtbl[6])(self, r);
}

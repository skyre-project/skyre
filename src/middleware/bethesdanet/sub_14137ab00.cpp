// name: bnet::<client>::MakeErrorResult  // src: GUESS (confidence: low) (under the a1+0x1a8 lock: creates a result object via sub_141374c20, JSON-unescapes the message string into it with the two error codes at +0x98/+0x9c, then hands it out as a {ptr, deleter sub_141309e30} pair)
// Takes a scoped lock on a1+0x1a8 (sub_14140bb60 / sub_14140bd80). sub_141374c20(a1->+0x168, &holder, a3) fills
// holder = {object, deleter}. The message (sub_1413e07b0(msg) -> {data, len}) is unescaped into a 0x200-byte fixed
// string: \" \\ \/ \n \r \t map to their chars, any other escape to ' ', \uXXXX is decoded and appended by
// sub_141349ca0. A temporary {code msg+0xc, sub msg+0x10, text, empty text} is then moved into the object
// (+0x98/+0x9c, strings +0xa0 and +0x2b0); sub_14133f8a0(code, sub, msg+0x1e30) may set object+0x90. The object
// is released into out = {object, sub_141309e30}; holder's deleter is then called with null (retail quirk).
// The retail EH unwind states (4) only release the lock/holder on throw; they are not reproduced.
#include "types/Struct_14134ee40.h"
#include <stddef.h>

namespace {
// Struct_14137ab00_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137ab00_obj_2 {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137ab00_obj_2) == 0x98, "Struct_14137ab00_obj_2 layout");
}

namespace {
// Struct_14137ab00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ab00_a1 {
    unsigned char _pad_0[0x168];
    void* request;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x38];
    unsigned char timings[0x8];  // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137ab00_a1) == 0x1B0, "Struct_14137ab00_a1 layout");
}

namespace {
// Struct_14137ab00_msg: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14137ab00_msg {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_14137ab00_msg) == 0x1E38, "Struct_14137ab00_msg layout");
}

extern "C" void bnet_HttpTimings_ScopedTimer_ctor(void* self, void* p, int n);  // 14140bb60
extern "C" void ScopedCallTimer_dtor(void* guard);  // 14140bd80
extern "C" void bnet_HttpRequest_FinishWithAnswer_74c20(void* obj, void* out, void* arg);  // 141374c20
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" void crt_memcpy_s_7b7d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14137b7d0
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long bnet_ResultFromHttpStatus_Thunk(unsigned long long a, unsigned long long b, long long c);  // 14133f8a0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

namespace {
// fixed-capacity string: {unk, len, buf}
struct FixedStr200 {
    unsigned long long unk0;
    unsigned long long len;
    char buf[0x200];
};

struct ErrorTemp {
    int code;
    int sub;
    FixedStr200 text;
    FixedStr200 extra;
};

struct Holder {
    char* obj;
    void (*del)(void*);
};
}

extern "C" long long* sub_14137ab00(Struct_14137ab00_a1* self /* src: GUESS (medium) */, long long* out, void* answer /* src: GUESS (medium) */, Struct_14137ab00_msg* msg) {
    Holder holder;
    holder.obj = (char*)out;
    unsigned char guard[24];
    bnet_HttpTimings_ScopedTimer_ctor(guard, &self->timings, 2);
    bnet_HttpRequest_FinishWithAnswer_74c20(self->request, &holder, answer);

    long long tmp[2];
    long long* sv = bnet_HttpResponse_GetErrorMessage((char*)msg, tmp);

    FixedStr200 s;
    unsigned long long len = 0;
    s.len = 0;
    s.buf[0] = 0;
    const char* p = (const char*)sv[0];
    const char* end = p + sv[1];
    bool esc = false;
    if (p != end) {
        do {
            char c = *p;
            char outc;
            if (esc) {
                if (c == 'u') {
                    p = p - 2 + UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&s);
                    esc = false;
                    len = s.len;
                    ++p;
                    continue;
                }
                esc = false;
                switch (c) {
                case '"': outc = '"'; break;
                case '\\': outc = '\\'; break;
                case '/': outc = '/'; break;
                case 'n': outc = '\n'; break;
                case 'r': outc = '\r'; break;
                case 't': outc = '\t'; break;
                default: outc = ' '; break;
                }
            } else {
                if (c == '\\') {
                    esc = true;
                    ++p;
                    continue;
                }
                outc = c;
            }
            unsigned long long n = 0x1ff - len;
            if (n > 1)
                n = 1;
            crt_memcpy_s_7b7d0(s.buf + len, n, &outc, n);
            s.len += n;
            s.buf[s.len] = 0;
            len = s.len;
            ++p;
        } while (p != end);
    }

    ErrorTemp t;
    t.code = msg->status;
    t.sub = msg->code;
    t.text.len = 0;
    t.text.buf[0] = 0;
    FixedString_Append_8baf0((char*)&t.text, s.buf, len);
    t.extra.len = 0;
    t.extra.buf[0] = 0;

    Struct_14134ee40* obj = (Struct_14134ee40*)holder.obj;
    obj->httpStatus = t.code;
    obj->errorCode = t.sub;
    obj->errorMessageLength = 0;
    obj->errorMessageText = 0;
    FixedString_Append_8baf0((char*)&obj->errorMessage, t.text.buf, t.text.len);
    t.text.len = 0;
    t.text.buf[0] = 0;
    obj->errorDetailsLength = 0;
    obj->errorDetailsText = 0;
    FixedString_Append_8baf0((char*)&obj->errorDetails, t.extra.buf, t.extra.len);

    long long r = bnet_ResultFromHttpStatus_Thunk((unsigned long long)(unsigned int)msg->status, (unsigned long long)(unsigned int)msg->code, msg->context);
    if (r)
        ((Struct_14137ab00_obj_2*)holder.obj)->status = r;

    char* released = holder.obj;
    holder.obj = 0;
    out[0] = (long long)released;
    out[1] = (long long)&bnet_DeleteObject_09e30;
    if (holder.del)
        holder.del(0);
    holder.obj = 0;
    ScopedCallTimer_dtor(guard);
    return out;
}

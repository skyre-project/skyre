#include "bnet_request.h"
// name: bnet::Account::DeviceAuthRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (unescape a JSON string field into a fixed 512-byte buffer, then publish it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b8d30: unescape a JSON string field into a fixed 512-byte buffer, then publish it (and the two ints from
// the source record) into the record at a1+0x23028 and dispatch through the owner's vtable (+0x28 / +0x30).

// HttpResponse in sub_1413b8d30: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413b8d30_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b8d30_v14 {
    unsigned char _pad_0[0x90];
    int httpStatus;                          // 90  src: GUESS (medium)
    int errorCode;                          // 94  src: GUESS (medium)
    unsigned char errorText[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorLength;           // A0  src: GUESS (medium)
    char inlineErrorText;                         // A8  src: GUESS (medium)
    unsigned char _pad_A9[0x1FF];
    unsigned char detailText[0x8];          // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long detailLength;          // 2B0  src: GUESS (low)
    char inlineDetailText;                        // 2B8  src: GUESS (low)
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_1413b8d30_v14) == 0x2C0, "Struct_1413b8d30_v14 layout");
}
extern "C" char* bnet_HttpResponse_GetErrorMessage(char* src, void* tmp);  // 1413e07b0
extern "C" void crt_memcpy_s_b9020(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 1413b9020
extern "C" unsigned long long UnescapeJsonUnicode_Append_49ca0(char* p, unsigned long long n, void* out);  // 141349ca0
extern "C" void FixedString_Append_8baf0(void* dst, const char* src, unsigned long long len);  // 14128baf0

namespace {
struct Str512 {
    char hdr[8];
    unsigned long long len;
    char data[512];
};
struct Rec {
    Str512 s;
    int a;
    int b;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1413b8d30(char** a1, HttpResponse* object /* src: GUESS (low) */) {
    char tmp[24];
    char outc[8];
    Rec A;
    Str512 B;
    Str512 C;

    char** self = a1;
    char** pv = (char**)bnet_HttpResponse_GetErrorMessage((char*)object, tmp);
    unsigned long long length = 0;
    A.s.len = 0;
    A.s.data[0] = 0;
    char* cursor = pv[0];
    char* textEnd = cursor + (long long)pv[1];
    char isEscaped = 0;
    if (cursor != textEnd) {
        for (;;) {
            char c = *cursor;
            if (!isEscaped) {
                if (c != 0x5C) {
                    outc[0] = c;
                    goto append;
                }
                isEscaped = 1;
                goto next;
            }
            if (c == 'u') {
                cursor = cursor - 2 + UnescapeJsonUnicode_Append_49ca0(cursor - 1, 6, &A);
                isEscaped = 0;
            } else {
                char unescapedChar = 0x20;
                isEscaped = 0;
                switch (c) {
                case '"': unescapedChar = 0x22; break;
                case '/': unescapedChar = 0x2F; break;
                case 0x5C: unescapedChar = 0x5C; break;
                case 'n': unescapedChar = 0xA; break;
                case 'r': unescapedChar = 0xD; break;
                case 't': unescapedChar = 9; break;
                default: break;
                }
                outc[0] = unescapedChar;
            append:
                unsigned long long chunkLen = 0x1FF - length;
                if (chunkLen > 1)
                    chunkLen = 1;
                crt_memcpy_s_b9020(&A.s.data[length], chunkLen, outc, chunkLen);
                A.s.len += chunkLen;
                A.s.data[A.s.len] = 0;
            }
            length = A.s.len;
        next:
            if (++cursor == textEnd)
                break;
        }
    }
    A.a = object->status;
    A.b = object->code;
    B.len = 0;
    B.data[0] = 0;
    FixedString_Append_8baf0(&B, A.s.data, length);
    C.len = 0;
    C.data[0] = 0;
    Struct_1413b8d30_v14* operation = (Struct_1413b8d30_v14*)self[0x4605];
    operation->httpStatus = A.a;
    operation->errorCode = A.b;
    operation->errorLength = 0;
    operation->inlineErrorText = 0;
    FixedString_Append_8baf0(&operation->errorText, B.data, B.len);
    B.len = 0;
    B.data[0] = 0;
    operation->detailLength = 0;
    operation->inlineDetailText = 0;
    FixedString_Append_8baf0(&operation->detailText, C.data, C.len);
    char* vt = *self;
    long long mappedError = (*(long long (**)(char**, unsigned int, unsigned int))(vt + 0x28))(self, object->status, object->code);
    return (*(long long (**)(char**, long long))(vt + 0x30))(self, mappedError);
}

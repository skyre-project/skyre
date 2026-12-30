// name: bnet::Mods::CollectionRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (decode a JSON-escaped string (a2's text), then store the decoded text plus the (line, column) pair into the owner's record)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134ee40: decode a JSON-escaped string (a2's text), then store the decoded text plus the
// (line, column) pair into the owner's record (a1+0x23028) and dispatch through vtable +0x28/+0x30.
#include "types/Struct_14134ee40.h"
#include "bnet_request.h"

// HttpResponse in sub_14134ee40: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" char** bnet_HttpResponse_GetErrorMessage(void* src, void* tmp);  // 1413e07b0
extern "C" void FixedString_Append_8baf0(void* strobj, const char* data, unsigned long long len);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* p, int n, void* out);  // 141349ca0
extern "C" void crt_memcpy_s_4f130(char* dst, unsigned long long dstSize, const char* src, unsigned long long count);  // 14134f130

namespace {
struct Str {
    char hdr[8];
    unsigned long long len;
    char data[0x200];
};
}

extern "C" long long sub_14134ee40(unsigned long long* self /* src: GUESS (medium) */, HttpResponse* object /* src: GUESS (low) */) {
    unsigned long long* copy = self;
    char tmp[24];
    Str s;
    char out[8];
    char** errorMessage = bnet_HttpResponse_GetErrorMessage(object, tmp);
    unsigned long long length = 0;
    s.len = 0;
    s.data[0] = 0;
    char* cursor = errorMessage[0];
    char* textEnd = cursor + (unsigned long long)errorMessage[1];
    bool esc = false;
    if (cursor != textEnd) {
        for (;;) {
            char c = *cursor;
            if (esc) {
                if (c == 'u') {
                    cursor = &cursor[UnescapeJsonUnicode_Append_49ca0(cursor - 1, 6, &s) - 2];
                    esc = false;
                } else {
                    esc = false;
                    char r = 0x20;
                    switch (c) {
                    case '"': out[0] = '"'; break;
                    case '/': out[0] = '/'; break;
                    case 0x5c: out[0] = 0x5c; break;
                    case 'n': out[0] = '\n'; break;
                    case 'r': out[0] = '\r'; break;
                    case 't': r = 9; goto dflt;
                    default:
                    dflt:
                        out[0] = r;
                        break;
                    }
                    goto append;
                }
            } else {
                if (c != 0x5c) {
                    out[0] = c;
                append:
                    unsigned long long n = 0x1ff - length;
                    if (n > 1)
                        n = 1;
                    crt_memcpy_s_4f130(&s.data[length], n, out, n);
                    s.len += n;
                    s.data[s.len] = 0;
                } else {
                    esc = true;
                    goto next;
                }
            }
            length = s.len;
        next:
            if (++cursor == textEnd) {
                copy = self;
                break;
            }
        }
    }
    int unk10 = object->code;
    int unk0C = object->status;
    int unk9C = unk10;
    Str s2;
    s2.len = 0;
    s2.data[0] = 0;
    FixedString_Append_8baf0(&s2, s.data, length);
    Str s3;
    s3.len = 0;
    s3.data[0] = 0;
    Struct_14134ee40* operation = (Struct_14134ee40*)copy[0x4605];
    operation->httpStatus = unk0C;
    operation->errorCode = unk9C;
    operation->errorMessageLength = 0;
    operation->errorMessageText = 0;
    FixedString_Append_8baf0(&operation->errorMessage, s2.data, s2.len);
    s2.len = 0;
    s2.data[0] = 0;
    operation->errorDetailsLength = 0;
    operation->errorDetailsText = 0;
    FixedString_Append_8baf0(&operation->errorDetails, s3.data, s3.len);
    char* requestVtable = (char*)*copy;
    long long mappedError = (*(long long (**)(unsigned long long*, unsigned, unsigned))(requestVtable + 0x28))(copy, object->status, object->code);
    return (*(long long (**)(unsigned long long*, long long))(requestVtable + 0x30))(copy, mappedError);
}

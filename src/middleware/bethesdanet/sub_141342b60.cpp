// name: bnet::UploadChunkRequest::UploadChunkRequest_141342b60  // src: GUESS (confidence: medium) (builds a heap request object (vtable DAT_141af1010, 0x21fd8 bytes) from two derived strings (each a small-buffer string with a 0x800-byte inline buffer))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141342b60: builds a heap request object (vtable DAT_141af1010, 0x21fd8 bytes) from two derived strings
// (each a small-buffer string with a 0x800-byte inline buffer), notifies the owner a5 (vtable slot 3) and stores
// {object, thunk sub_141342550} into the out pair a1. Optionally tags the content type when a7 is set.
#include "global_names.h"  // global names

namespace {
// Struct_141342b60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141342b60_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB8];
    unsigned char callback[0x8];  // 21FC0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141342b60_obj) == 0x21FC8, "Struct_141342b60_obj layout");
}
extern "C" unsigned short bnet_GetPortOfUrl(long long a, unsigned int b);  // 141384aa0
extern "C" unsigned long long bnet_StringLength(long long a);  // 14128eb90
extern "C" void GetPath_dbed0(long long* out, long long* in);  // 1413dbed0
extern "C" void bnet_Uri_GetPath(long long* out, long long* in);  // 1413dc330
extern "C" void FixedString_2047_Append(void* str, long long from, long long size);  // 1412716a0
extern "C" void* bnet_HttpTransportBase_ctor_dba50(void* self, int method, void* a3, unsigned short a4, void* path, void* a6, char a7);  // 1413dba50
extern "C" void bnet_Request_AddHeader_d4050(void* a, const void* b);  // 1413d4050
extern "C" void* bnet_DeleteObject_42550(void* p);  // 141342550
extern "C" char DAT_141af10c0[];
extern "C" char DAT_141af1010[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void (*DAT_143356370)(void*);

namespace {
struct StrA {  // plain release in dtor
    char* begin;
    char* b2;
    char* cur;
    long long cap;
    char buf[0x800];
    StrA() {
        begin = 0;
        cur = 0;
        cap = 0;
        buf[0] = 0;
        b2 = 0;
    }
    ~StrA() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(begin);
    }
};
struct StrB {  // releases and resets in dtor
    char* begin;
    char* b2;
    char* cur;
    long long cap;
    char buf[0x800];
    StrB() {
        begin = 0;
        cur = 0;
        cap = 0;
        buf[0] = 0;
        b2 = 0;
    }
    ~StrB() {
        if (begin) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(begin);
            begin = 0;
            b2 = 0;
            cur = 0;
        }
    }
};
}

extern "C" long long* sub_141342b60(long long* self, long long str /* src: GUESS (medium) */, long long chunkSize /* src: GUESS (medium) */, long long pathBuf /* src: GUESS (medium) */,
                                    long long* callback /* src: GUESS (medium) */, char secure /* src: GUESS (medium) */, char useOctetStream /* src: GUESS (medium) */) {
    unsigned short port = bnet_GetPortOfUrl(str, 0x1bb);
    unsigned long long stringLength = bnet_StringLength(str);
    long long in[2];
    long long out[2];
    in[0] = str;
    in[1] = stringLength;
    GetPath_dbed0(out, in);
    StrA s1;
    FixedString_2047_Append(&s1, out[0], out[1]);
    in[0] = str;
    in[1] = stringLength;
    bnet_Uri_GetPath(out, in);
    StrB s2;
    FixedString_2047_Append(&s2, out[0], out[1]);
    char* d1 = s1.buf;
    if (s1.cur != s1.begin)
        d1 = s1.begin;
    char* d2 = s2.buf;
    if (s2.cur != s2.begin)
        d2 = s2.begin;
    Struct_141342b60_obj* obj = (Struct_141342b60_obj*)g_bnet_ModDetails_dtor_pItem(0x21fd8);
    bnet_HttpTransportBase_ctor_dba50(obj, 2, d2, port, d1, (void*)pathBuf, secure);
    obj->vtbl = bnet_UploadChunkRequest_vftable;
    (*(void (**)(long long*, void*))(*(char**)callback + 0x18))(callback, &obj->callback);
    ((long long*)obj)[0x43FA] = chunkSize;
    if (useOctetStream)
        bnet_Request_AddHeader_d4050(obj, str_applicationOctetStream);
    self[0] = (long long)obj;
    self[1] = (long long)bnet_DeleteObject_42550;
    return self;
}

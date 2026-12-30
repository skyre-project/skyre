// name: bnet::HttpRequest::HttpRequest_FromUrl  // src: GUESS (confidence: medium) (parses URL host/path/port, percent-encodes path if needed, and constructs connection object)
// sub_1413748a0: parses URL host/path/port, percent-encodes path if needed, and constructs connection object
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413748a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413748a0_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB8];
    unsigned char callback[0x8];  // 21FC0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413748a0_obj) == 0x21FC8, "Struct_1413748a0_obj layout");
}

namespace {
struct Pair {
    void* first;
    uint64_t second;
};
}  // namespace

extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" unsigned long long bnet_StringLength(long long str);  // 14128eb90
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void* bnet_DeleteObject_74580(void* p);  // 141374580
extern "C" unsigned short bnet_GetPortOfUrl(long long str, unsigned short defaultPort);  // 141384aa0
extern "C" void* bnet_HttpTransportBase_ctor_dba50(void* self, int method, void* a3, short a4, void* path, void* a6, char a7);  // 1413dba50
extern "C" char** GetPath_dbed0(char** result, char** address);  // 1413dbed0
extern "C" Pair* bnet_Uri_GetPath(Pair* self, Pair* a2);  // 1413dc330
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char* DAT_1420d5048;
extern "C" char vtbl_141afaba8[];

namespace {

struct StackStr {
    char* data;
    char* cur;
    char* end;
    uint64_t size;
    char buf[2048];

    __forceinline StackStr() {
        data = nullptr;
        end = nullptr;
        size = 0;
        buf[0] = 0;
        cur = nullptr;
    }

    __forceinline ~StackStr() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
        data = nullptr;
        cur = nullptr;
        end = nullptr;
    }

    __forceinline char* c_str() {
        char* p = buf;
        if (end != data)
            p = data;
        return p;
    }
};

}  // namespace

extern "C" void** sub_1413748a0(void** out /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */, void* a3, void* callback /* src: GUESS (low) */) {
    unsigned short port = bnet_GetPortOfUrl(str, 0x1BB);
    unsigned long long len = bnet_StringLength(str);

    Pair src;
    src.first = (void*)str;
    src.second = len;

    Pair pathSpan;
    GetPath_dbed0((char**)&pathSpan, (char**)&src);

    StackStr pathStr;
    FixedString_2047_Append((long long*)&pathStr, (long long)pathSpan.first, pathSpan.second);

    src.first = (void*)str;
    src.second = len;

    Pair hostSpan;
    bnet_Uri_GetPath(&hostSpan, &src);

    StackStr hostStr;
    FixedString_2047_Append((long long*)&hostStr, (long long)hostSpan.first, hostSpan.second);

    char* pathPtr = pathStr.buf;
    if (pathStr.end != pathStr.data)
        pathPtr = pathStr.data;

    typedef void* (*FindCharFn)(char*, char, unsigned long long);
    if (!((FindCharFn)bnet_FindChar)(pathPtr, '%', 0)) {
        StackStr tmpStr;
        char* dEnd = pathStr.end;
        char* dData = pathStr.data;
        if (dEnd != dData) {
            tmpStr.data = dData;
            tmpStr.cur = pathStr.cur;
            tmpStr.end = dEnd;
            pathStr.data = nullptr;
            pathStr.end = nullptr;
            tmpStr.size = pathStr.size;
        } else {
            FixedString_2047_Append((long long*)&tmpStr, (long long)pathStr.buf, pathStr.size);
            dEnd = tmpStr.end;
            dData = tmpStr.data;
        }
        pathStr.size = 0;
        pathStr.buf[0] = 0;
        pathStr.cur = pathStr.data;

        char* p = tmpStr.buf;
        if (dEnd != dData)
            p = dData;

        unsigned char ch = *p;
        if (ch) {
            const unsigned __int64 mask = 0x4000000000000081ULL;
            do {
                unsigned char idx = ch - 0x20;
                const char* appendPtr;
                if (ch == 0x7B || ch == 0x7D || (idx <= 0x3Eu && _bittest64((const __int64*)&mask, idx))) {
                    FixedString_2047_Append((long long*)&pathStr, (long long)"%", 1);
                    intptr_t raw = *p;
                    FixedString_2047_Append((long long*)&pathStr, (long long)(g_pszHexDigitsUpper + ((uint8_t)raw >> 4)), 1);
                    appendPtr = g_pszHexDigitsUpper + (raw & 0xF);
                } else {
                    appendPtr = p;
                }
                FixedString_2047_Append((long long*)&pathStr, (long long)appendPtr, 1);
                ch = *++p;
            } while (ch);
        }
    }

    char* finalPath = pathStr.buf;
    if (pathStr.end != pathStr.data)
        finalPath = pathStr.data;

    char* finalHost = hostStr.buf;
    if (hostStr.end != hostStr.data)
        finalHost = hostStr.data;

    Struct_1413748a0_obj* obj = (Struct_1413748a0_obj*)g_bnet_ModDetails_dtor_pItem(0x21FD0);
    src.first = obj;
    bnet_HttpTransportBase_ctor_dba50(obj, 0, finalHost, port, finalPath, a3, 1);
    obj->vtbl = vtbl_141afaba8;
    (*(void (**)(void*, char*))(*(void***)callback + 3))(callback, (char*)&obj->callback);

    out[0] = obj;
    out[1] = (void*)bnet_DeleteObject_74580;
    return out;
}

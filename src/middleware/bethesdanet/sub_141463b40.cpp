// name: bnet::HttpText::AppendHeader  // src: GUESS (confidence: medium) (append (str,len) pair from a2, ": " separator, (str,len) pair from a3, and trailing string to a1; returns a1)
// sub_141463b40: append (str,len) pair from a2, ": " separator, (str,len) pair from a3, and trailing string to a1; returns a1
#include "global_names.h"  // global names
extern "C" char DAT_141b584c0[];
extern "C" char DAT_1418024a0[];
extern "C" void FixedString_Append_e00b0(void* self, const char* s, unsigned long long n);  // 1413e00b0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90

extern "C" long long* sub_141463b40(long long* object /* src: GUESS (low) */, long long* headerName /* src: GUESS (medium) */, long long* headerValue /* src: GUESS (medium) */) {
    FixedString_Append_e00b0(object, (const char*)headerName[0], headerName[1]);
    unsigned long long n1 = bnet_StringLength(str_ColonSpace);
    FixedString_Append_e00b0(object, str_ColonSpace, n1);
    FixedString_Append_e00b0(object, (const char*)headerValue[0], headerValue[1]);
    unsigned long long n2 = bnet_StringLength(Table_bnet_WebSocket_BuildHandshakeRequest);
    FixedString_Append_e00b0(object, Table_bnet_WebSocket_BuildHandshakeRequest, n2);
    return object;
}

// bnet_b_win_http.h -- the client library's request over WinHTTP. Function names src: EXE (its imports);
// the rest src: GUESS (confidence: medium) (from what the code does)
#pragma once
#include "bnet_b_async_operation.h"

namespace bnet {

// What is to be sent.
struct HttpBody;
struct HttpBodyVtbl {
    void* slots00[8];                                  // 00
    void (*SetOperation)(HttpBody* self, void* id);    // 40
    const char* (*GetBytes)(HttpBody* self);           // 48
    size_t (*GetSize)(HttpBody* self);                 // 50
};
struct HttpBody {
    const HttpBodyVtbl* vtbl;  // 00
};

struct WinHttpRequest {
    RequestOperation base;             // 0000
    HttpBody* body;                    // 0040
    void (*bodyDeleter)(void* body);   // 0048
    void* unk0050;                     // 0050
    char unk0058[4];                   // 0058
    bool unk005C;                      // 005C
    char pad005D[3];                   // 005D
    int unk0060;                       // 0060
    unsigned int pad0064;              // 0064
    void* handle;                      // 0068
    volatile char isClosed;            // 0070
    volatile char unk0071;             // 0071
    volatile char isOpen;              // 0072
    char pad0073;                      // 0073
    unsigned long lastError;           // 0074  the first one that WinHTTP reported
    SmallVector<char, 4000> unk0078;   // 0078
    SmallVector<char, 8096> received;  // 1038
    size_t numBodyBytesSent;           // 2FF8
    int chunk;                         // 3000  the piece of the body that is being sent, -1 before the first
    unsigned int pad3004;              // 3004
};
static_assert(offsetof(WinHttpRequest, handle) == 0x68, "WinHttpRequest layout");
static_assert(offsetof(WinHttpRequest, received) == 0x1038, "WinHttpRequest layout");
static_assert(offsetof(WinHttpRequest, chunk) == 0x3000, "WinHttpRequest layout");

}  // namespace bnet

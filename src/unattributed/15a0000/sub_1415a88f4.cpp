// name: __GSHandlerCheckCommon  // src: GUESS (confidence: high) (decodes the GS cookie from frame and dispatch data, then tail-calls sub_1415a89e0 __security_check_c)
// sub_1415a88f4: __GSHandlerCheckCommon - decode GS cookie and tail-call __security_check_cookie
#include "types/Struct_1415a88d4.h"
#include <stdint.h>

namespace {
// Struct_1415a88f4_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a88f4_unk10 {
    unsigned char _pad_0[0x8];
    unsigned int unwindOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a88f4_unk10) == 0xC, "Struct_1415a88f4_unk10 layout");
}

namespace {
// Struct_1415a88f4_gsCookieInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a88f4_gsCookieInfo {
    unsigned int cookieOffset;                 // 00  src: GUESS (medium)
    int alignedBaseOffset;                          // 04  src: GUESS (medium)
    unsigned int alignment;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a88f4_gsCookieInfo) == 0xC, "Struct_1415a88f4_gsCookieInfo layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_1415a88f4(char* frameBase /* src: GUESS (medium) */, Struct_1415a88d4* dispatchCtx /* src: GUESS (low) */, Struct_1415a88f4_gsCookieInfo* gsCookieInfo /* src: GUESS (low) */) {
    unsigned int cookieOffset = gsCookieInfo->cookieOffset & 0xfffffff8u;  // src: GUESS (medium)
    uintptr_t decodedCookie = (uintptr_t)frameBase;  // src: GUESS (low)
    uintptr_t cookieAddr = (uintptr_t)frameBase;  // src: GUESS (medium)
    if (((char*)gsCookieInfo)[0] & 4) {
        // flag bit set: cookie lives at a displaced frame address
        unsigned int negOffset = 0u - gsCookieInfo->alignment;  // src: GUESS (low)
        cookieAddr = (uintptr_t)frameBase + (uintptr_t)(long long)gsCookieInfo->alignedBaseOffset;
        cookieAddr &= (uintptr_t)(long long)(int)negOffset;
    }
    unsigned long long cookieEncoded = *(unsigned long long*)(cookieAddr + (uintptr_t)(long long)(int)cookieOffset);  // src: GUESS (medium)
    uintptr_t stateTableOffset = ((Struct_1415a88f4_unk10*)dispatchCtx->unk10)->unwindOffset;  // src: GUESS (low)
    uintptr_t stateTable = (uintptr_t)dispatchCtx->unk08;  // src: GUESS (low)
    if (*(unsigned char*)(stateTableOffset + stateTable + 3) & 0xf)
        decodedCookie += *(unsigned char*)(stateTableOffset + stateTable + 3) & 0xf0;
    decodedCookie ^= cookieEncoded;
    crt_security_check_cookie(decodedCookie);
}

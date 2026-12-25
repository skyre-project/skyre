// name: ReadLengthPrefixedString  // src: GUESS (confidence: medium) (2/4-byte length prefix, byte-swap flag, 0xFFFFFFFF sentinel)
// sub_140a2ea70 -- read a length-prefixed string (2- or 4-byte length, optionally byte-swapped)
// from stream a1 and assign it into the string at a2; length 0xFFFFFFFF -> return 1.
#include "types/BSStorage.h"
#include "tag_ref28_spin_release.h"
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0

namespace {
struct Buf {
    char* p;
    __forceinline Buf(unsigned n) { MemoryManager_AutoScrapBuffer_ctor(this, n, 8); }
    __forceinline ~Buf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct FStr {
    void* p;
    __forceinline ~FStr() { BSFixedString_Release(this); }
};
}

extern "C" unsigned sub_140a2ea70(BSStorage* stream /* src: GUESS (high) */, void* outStr /* src: GUESS (medium) */, char isShortLen /* src: GUESS (medium) */) {
    unsigned length = 0;  // src: GUESS (medium)
    unsigned status;  // src: GUESS (medium)
    if (isShortLen) {
        unsigned short lenField;  // src: GUESS (medium)
        // read vtable slot 0x20 (stream read): 2-byte length
        status = ((unsigned int (*)(void*, int, void*))(*(const BSStorage_vtbl**)stream)->Read)(stream, 2, &lenField);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!status) {
            length = lenField;
            // stream flag at +0xc: swap byte order
            if (stream->swapBytes) lenField = (lenField >> 8) | (lenField << 8);
            length = lenField;
        }
        length = (unsigned short)length;
    } else {
        unsigned lenField;  // src: GUESS (medium)
        // read vtable slot 0x20 (stream read): 4-byte length
        status = ((unsigned int (*)(void*, int, void*))(*(const BSStorage_vtbl**)stream)->Read)(stream, 4, &lenField);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!status) {
            length = lenField;
            // stream flag at +0xc: swap byte order
            if (stream->swapBytes) length = _byteswap_ulong(lenField);
        }
    }
    // 0xFFFFFFFF length is a sentinel
    if (length == 0xFFFFFFFFu) return 1;
    if (!status) {
        if (length) {
            Buf buf(length + 1);  // src: GUESS (medium)
            unsigned readResult = ((unsigned int (*)(void*, unsigned int, void*))(*(const BSStorage_vtbl**)stream)->Read)(stream, length, buf.p);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            buf.p[length] = 0;
            FStr tmpStr;  // src: GUESS (medium)
            BSFixedString_ctor_b0f90(&tmpStr, buf.p);
            BSFixedString_MoveAssign(outStr, &tmpStr);
            return readResult;  // src: GUESS (low)
        }
        BSFixedString_assign_b11e0(outStr, InputEvent_QUserEvent_7eed0());
    }
    return status;  // src: GUESS (low)
}

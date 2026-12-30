// name: bnet::NewSessionResumeTokenRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_141389080: allocate 0x23040-byte object via IAT allocator, copy a1 pair with addref, call sub_141414380
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_SessionResumeTokenRequest_ctor(void* self, void* pair, long long arguments);  // 141414380

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141389080(long long* source /* src: GUESS (medium) */, long long arguments /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        long long b;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long r8 = source[1];
    Pair v = {0, 0};
    if (r8) {
        _InterlockedIncrement((volatile long*)(r8 + 8));
        r8 = source[1];
    }
    long long pointee = *source;
    v.b = r8;
    v.a = pointee;
    return bnet_SessionResumeTokenRequest_ctor(obj, &v, arguments);
}

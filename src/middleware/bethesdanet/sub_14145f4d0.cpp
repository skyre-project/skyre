// name: bnet::NewAsyncTask  // src: GUESS (confidence: medium) (allocates 0x498 bytes and constructs the request; class from vtable of the task base class)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x498-byte object, builds a ref-counted pair from a1 and a2, and forwards to sub_141461210.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Pair16 {
    long long lo;
    long long hi;
};
}

extern "C" long long sub_141461210(void* obj, void* pair, void* src, unsigned char flag, long long a4, long long a5);
typedef void* (*AllocFn498)(unsigned int);
extern "C" AllocFn498 DAT_143356368;

extern "C" long long sub_14145f4d0(long long* source /* src: GUESS (low) */, Pair16* handle /* src: GUESS (low) */, unsigned char* flagByte /* src: GUESS (low) */, long long timeout /* src: GUESS (low) */, long long context /* src: GUESS (low) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x498);
    Pair16 pair = *handle;
    Pair16 copy;
    copy.lo = 0;
    copy.hi = 0;
    if (source[1]) {
        _InterlockedIncrement((volatile long*)(source[1] + 8));
    }
    copy.lo = source[0];
    copy.hi = source[1];
    return sub_141461210(obj, &copy, &pair, *flagByte, timeout, context);
}

// name: BSResource::LooseFile::ReadBlockCached  // src: GUESS (confidence: medium) (async/plain read paths over a block cache)
// sub_140ed6c60 -- LooseFile block cache: read `size` bytes into buf at the current file position (*self). Two paths by
// the state word's bit 31: (async) builds a local AsyncFunctor, issues sub_140ec0790(state, buf, roundup(size,0x1000),
// *self, &functor), waits with sub_140ec09d0(&functor,true), takes the byte count from the functor, *out = bytes,
// *self += bytes and maps the functor status (0->0, 1->3, 2->1, 4->2, else 3); (plain) sub_140ec0590(state, buf, size,
// out) merged into the state word and mapped the same way. Returns the mapped status.
#include "types/Struct_140ec0590.h"
#include "skd_ints.h"
extern "C" void* vtbl_141a42c70[];
extern "C" void* vtbl_141a45280[];
extern "C" unsigned BSSystemFile_DoReadAsync(void* base, void* buf, unsigned long long size, unsigned long long pos, void* fn);  // 140ec0790
extern "C" bool BSSystemFileAsyncFunctor_Wait(void* fn, bool wait);  // 140ec09d0
extern "C" unsigned BSSystemFile_DoRead(void* base, void* buf, unsigned long long size, Struct_140ec0590* out);
extern "C" void BSSystemFileAsyncFunctor_dtor(void* fn);  // 140ebff20

namespace {
struct AsyncFn {
    void* vp;
    int f8;
    char pad[0x24];
    int state;
    unsigned pad34;
    unsigned long long bytes;
    __forceinline AsyncFn() {
        volatile void** v = (volatile void**)&vp;
        *v = vtbl_141a42c70;
        f8 = 0;
        *v = vtbl_141a45280;
        state = 0;
        bytes = 0;
    }
    __forceinline ~AsyncFn() { BSSystemFileAsyncFunctor_dtor(this); }
};
}

extern "C" unsigned sub_140ed6c60(unsigned long long* self, unsigned* state, void* buf, size_t size,
                                  Struct_140ec0590* out) {
    unsigned status;  // src: GUESS (medium)
    if ((unsigned char)(*state >> 0x1f)) {
        status = 0;
        AsyncFn asyncFn;  // src: GUESS (high)
        unsigned ioResult = BSSystemFile_DoReadAsync(state, buf, (size + 0xFFF) & 0xFFFFFFFFFFFFF000ull, *self, &asyncFn);  // src: GUESS (medium)
        *state &= 0xA0000000u;
        *state |= ioResult;
        BSSystemFileAsyncFunctor_Wait(&asyncFn, true);
        u64 bytesRead = asyncFn.bytes;  // src: GUESS (high)
        out->bytesRead = bytesRead;
        *self += bytesRead;
        switch (asyncFn.state) {
        case 0: break;
        case 2: status = 1; break;
        case 4: status = 2; break;
        default: status = 3; break;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    unsigned ioResult = BSSystemFile_DoRead(state, buf, size, out);  // src: GUESS (medium)
    *state &= 0xA0000000u;
    *state |= ioResult;
    if (!ioResult) return 0;
    int code = ioResult - 1;  // src: GUESS (low)
    if (!code) return 3;
    code = code - 1;
    if (!code) return 1;
    if (code != 2) return 3;
    return 2;
}

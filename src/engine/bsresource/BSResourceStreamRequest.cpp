// BSResourceStreamRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceStreamRequest.h
#include "types/BSResourceStreamRequest.h"
#include <intrin.h>
#include <new>
#include "types/BSResource__AsyncStream.h"
namespace {
struct Stm {
    void** vt;
};

#pragma pack(push, 1)
struct Req {
    unsigned a, b, c;
    unsigned long long z0;              // +0xc
    unsigned pad;                       // +0x14
    unsigned long long z1;              // +0x18
    Stm* stream;                        // +0x20
    Req(const unsigned* k, Stm* const* ps) {
        a = k[0];
        b = k[1];
        c = k[2];
        z0 = 0;
        z1 = 0;
        stream = *ps;
        if (*ps) {
            volatile long* st = (volatile long*)((char*)*ps + 0x10);
            long o = *st, n;
            do {
                n = o;
                o = _InterlockedCompareExchange(st, n + 0x1000, n);
            } while (o != n);
        }
        typedef void (*fn)(void*, void*);
        Stm* s = *ps;
        ((fn)(*(const BSResource__AsyncStream_vtbl**)s)->DoWait)(s, &z1);  // GetName(out BSFixedString*): rdx = this+0x18 (retail lea rdx,[rcx+0x18]); class: GUESS (confidence: medium) (read, not recorded)
    }
};
#pragma pack(pop)
}

// sub_140ec9cc0  name: BSResourceStreamRequest::BSResourceStreamRequest  // src: GUESS (confidence: medium) (placement-new wrapper around a record ctor that copies key, takes stream ref, calls GetName vfunc)
// sub_140ec9cc0 -- construct a stream-request record: copy 12 bytes of key from *key, zero the
// +0xc / +0x18 qwords, take a counted reference (+0x1000 atomic add on the object's state word at +0x10)
// on the stream *pstream stored at +0x20, then invoke the stream's vfunc +0x50 (GetName) with &this->+0x18 as the out name.
void* BSResourceStreamRequest::Construct_140ec9cc0(const unsigned* key, void* pstream__p) {
    SKD_FN(140ec9cc0);
    Req* self = (Req*)this;
    Stm** pstream = (Stm**)pstream__p;
    return new (self) Req(key, pstream);
}

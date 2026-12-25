// BSResource__ArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveStream.h
#include "types/BSResource__ArchiveStream.h"
#include <intrin.h>

// sub_14020f530  name: BSResource__ArchiveStream::Close  // src: GUESS (confidence: medium) (clears open-mode bits, then vtbl+0x10 DoClose)
// sub_14020f530 -- close a BSResource stream: atomically clear its open-mode flag bits (stream+0x10 &= ~0xE), then
// tail-call vtbl+0x10 (DoClose). Used by the DL/IL string-table ctor sub_14020e730 after caching. hosts2.
long long BSResource__ArchiveStream::Close() {
    SKD_FN(14020f530);
    volatile long* openFlags = (volatile long*)&this->flags;  // src: GUESS (medium) open-mode flags at +0x10
    long old = *openFlags;  // src: GUESS (medium) last observed flag word for the CAS loop
    long was;  // src: GUESS (medium) expected value for the compare-exchange
    do {
        was = old;
        old = _InterlockedCompareExchange(openFlags, was & 0xfffffff1, was);
    } while (old != was);
    typedef long long (*CloseFn)(char*);
    return ((CloseFn)(*(const BSResource__ArchiveStream_vtbl**)((char*)this))->DoClose)((char*)this);  // class: GUESS (confidence: medium) (read, not recorded)
}

// name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ecb9f0 -- AsyncArchiveStream forwarder: atomically sets state bit 3 (|= 8) on the wrapped
// stream (+0x20), then tail-calls its vtable slot 1 (+0x8).
#include "types/BSResource__StreamBase.h"
#include "types/Struct_140ecb950.h"
#include "types/BSResource___A0x30629cf1__AsyncArchiveStream.h"
#include <intrin.h>

extern "C" void* sub_140ecb9f0(BSResource___A0x30629cf1__AsyncArchiveStream* self) {
    Struct_140ecb950* inner = (Struct_140ecb950*)*(char**)&self->sourceStream;  // src: GUESS (medium) (wrapped stream object at +0x20)
    volatile long* st = (volatile long*)&inner->stateFlags;  // src: GUESS (medium) (state word at +0x10)
    _m_prefetchw(st);
    long old;  // src: GUESS (high) (value read before CAS)
    long nw;  // src: GUESS (high) (old with bit 3 set)
    do {
        old = *st;
        nw = old | 8;
    } while (_InterlockedCompareExchange(st, nw, old) != old);
    return ((void* (*)(void*))(*(const BSResource__StreamBase_vtbl**)inner)->DoOpen)(inner);
}

// name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoClose  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ecb950 -- AsyncArchiveStream forwarder: atomically clears flag bits (state &= 0xfffffff1)
// on the wrapped stream (+0x20), then tail-calls its vtable slot 2 (+0x10).
#include "types/BSResource__StreamBase.h"
#include "types/Struct_140ecb950.h"
#include "types/BSResource___A0x30629cf1__AsyncArchiveStream.h"
#include <intrin.h>

extern "C" void* sub_140ecb950(BSResource___A0x30629cf1__AsyncArchiveStream* self) {
    Struct_140ecb950* stream = (Struct_140ecb950*)*(char**)&self->sourceStream;  // src: GUESS (medium) wrapped stream at +0x20
    volatile long* state = (volatile long*)&stream->stateFlags;  // src: GUESS (medium) flag word at +0x10
    _m_prefetchw(state);
    long oldState;  // src: GUESS (high) value read before the CAS
    long newState;  // src: GUESS (high) old value with flag bits cleared
    do {
        oldState = *state;
        newState = oldState & 0xfffffff1;
    } while (_InterlockedCompareExchange(state, newState, oldState) != oldState);
    return ((void* (*)(void*))(*(const BSResource__StreamBase_vtbl**)stream)->DoClose)(stream);
}

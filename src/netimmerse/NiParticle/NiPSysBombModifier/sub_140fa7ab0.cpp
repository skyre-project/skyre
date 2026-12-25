// name: NiPSysBombModifier::LoadBinary  // src: GUESS (confidence: low) (virtual call at slot 0x18 with size 4 and count 1 looks like a stream read; result accumulated into )
#include "types/NiPSysBombModifier.h"

// Calls fn at this+0x18 with (this, stream, 4, &size, 1) and accumulates the result into this+8.
extern "C" int sub_140fa7ab0(NiPSysBombModifier* self, NiStream* stream /* src: GUESS (medium) */) {
    int size = 4;  // src: GUESS (low)
    int bytesRead = (*(int (**)(void*, long long, int, int*, int))(&self->order))(self, (long long)stream, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&self->_refCount += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

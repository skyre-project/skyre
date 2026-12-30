// name: GFxTextFormat::GetImageDesc  // src: GUESS (confidence: medium) (returns field 0x28 if its present bit 9 is set; the format comparison treats it as the image description)
// sub_140dfef80: PARTIAL. Reads owner pointer at +0x28 when flag bit 9 of the
// u16 at +0x42 is set; bumps its refcount (+8) and hands it to sub_140cf3270
// (the release helper), returning the pointer. Flag-clear path returns 0.
// Ghidra's output for the two-branch release is garbled; this follows the asm
// flow (fast path: addref + release-call on the owner; slow path: no-op).
#include "types/GFxTextFormatRecord.h"
#include "types/Struct_140d8e400.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void GRefCountNTSImpl_Release(long long obj);  // 140cf3270

extern "C" long long sub_140dfef80(GFxTextFormatRecord* self /* src: GUESS (high) */) {
    long long ownerRef = 0;  // src: GUESS (medium) (returned owner pointer, 0 when flag clear)
    if (((self->presentMask) >> 9 & 1) != 0) {
        Struct_140d8e400* owner = self->imageDesc;  // src: GUESS (medium)
        if (owner != 0)
            ++(owner->refCount);
        ownerRef = (long long)owner;
        if (owner != 0)
            GRefCountNTSImpl_Release((long long)owner);
    }
    return ownerRef;  // src: GUESS (low)
}

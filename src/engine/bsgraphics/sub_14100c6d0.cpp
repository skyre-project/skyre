// name: BSGraphics::Renderer::BindResourceDescriptor  // src: GUESS (confidence: low) (wrapper defaults index from record+0x1C, forwards record+0x18 to sub_14100c560)
// sub_14100c6d0: tail-call wrapper forwarding (a3 + 0x18) and (a5 ? a5 : *(int*)(a3 + 0x1C)) to sub_14100c560
#include "types/Struct_14100c6d0.h"
#include "types/BSDynamicTriShape.h"
#include <stdint.h>

extern "C" long long AllocateDynamicBufferRange(long long target /* src: GUESS (low) (object forwarded to) */, int index /* src: GUESS (low) (index forwarded) */, void* descriptor /* src: GUESS (medium) (record + 0x18 handed on) */);  // 14100c560

extern "C" __int64 sub_14100c6d0(__int64 self /* src: GUESS (low) (object the wrapper forwards for) */, BSDynamicTriShape* unused2 /* src: GUESS (low) (never read) */, Struct_14100c6d0* record /* src: GUESS (medium) (fields at 0x18 and 0x1C) */, __int64 unused4 /* src: GUESS (low) (never read) */, int index /* src: GUESS (low) (fallback read from record + 0x1C) */) {
    // a zero index means "use the default stored in the record"
    if (!index)
        index = record->unk1C;
    return AllocateDynamicBufferRange(self, index, &record->unk18);
}

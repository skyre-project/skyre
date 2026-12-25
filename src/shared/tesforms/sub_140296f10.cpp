// name: TESForm::ForwardArgsToSubobject  // src: GUESS (confidence: low) (packs handle, float, ctx, flags into a block and forwards to this+0x1C8)
// sub_140296f10: packs (a2, float a3, a4, a5) into a local block and forwards to sub_140297790(this+0x1C8, &block).
#include "types/Struct_140745200.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" long long sub_140297790(void* self, void* args);

namespace {
struct PackedArgs {
    long long handle;  // src: GUESS (low)
    float scale;  // src: GUESS (low)
    long long ctx;  // src: GUESS (low)
    long long flags;  // src: GUESS (low)
};
}

// Retail takes FIVE arguments (a3 is a float in xmm2, so a4 is r9 and a5 the first stack slot); an invented 4th
// parameter had shifted a4/a5 to the 5th/6th slots.
extern "C" long long sub_140296f10(Struct_140745200* self /* src: GUESS (medium) */,
                                   long long handle /* src: GUESS (low) */,
                                   float scale /* src: GUESS (low) */,
                                   s64 ctx /* src: GUESS (low) */,
                                   s64 flags /* src: GUESS (low) */) {
    PackedArgs block;  // src: GUESS (medium) (local packed argument block)
    block.handle = handle;
    block.flags = flags;
    block.scale = scale;
    block.ctx = ctx;
    return sub_140297790(&self->unk1C8, &block);
}

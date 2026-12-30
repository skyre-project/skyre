// name: GHeapAllocEngine::FreeAll_141193720  // src: GUESS (confidence: medium) (frees all segments and clears the bins of free blocks)
#include "types/Struct_141193720.h"

namespace {
// Struct_141193720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141193720_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x620];         // 38  src: SHAPE (embedded object: address only)
    unsigned char unk658[0x8];          // 658  src: SHAPE (embedded object: address only)
    void* unk660;                       // 660
};
static_assert(sizeof(Struct_141193720_self) == 0x668, "Struct_141193720_self layout");
}
extern "C" void GHeapAllocEngine_freeSegment(Struct_141193720* self, void* node);  // 1411952e0
extern "C" void* GHeapFreeBin_Reset(void* p);  // 141192360

// Drains list at +0x658 via sub_1411952e0, then tail-calls sub_141192360(this+0x38).
extern "C" void* sub_141193720(Struct_141193720* engine /* src: GUESS (medium) */) {
    Struct_141193720* self = engine;
    void* seg = self->segmentsHead;
    void* i = &(*(unsigned char(*)[8])(&self->unk658));
    for (; seg != i; seg = self->segmentsHead)
        GHeapAllocEngine_freeSegment(engine, seg);
    return GHeapFreeBin_Reset(&(*(unsigned char(*)[1568])(&self->unk38)));
}

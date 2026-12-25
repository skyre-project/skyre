// name: GGradientData::GGradientData  // src: GUESS (confidence: medium) (type, number of records, linear colours; records of one byte and one colour)
// The description of a gradient; the records are filled in later.
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct GradientRecord {
    unsigned char ratio;                // 00
    unsigned color;                     // 04
};
struct GradientData {  // GGradientData
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    bool isLinearRGB;                   // 10
    unsigned char type;                 // 11
    unsigned short numRecords;          // 12
    GradientRecord* records;            // 18
    float focalRatio;                   // 20
};
static_assert(sizeof(GradientRecord) == 8 && offsetof(GradientData, records) == 0x18 && offsetof(GradientData, focalRatio) == 0x20, "GGradientData layout");
}  // namespace

extern "C" char vtbl_141a3c848[];

extern "C" GradientData* sub_140e03830(GradientData* self, unsigned char type, unsigned short numRecords, bool isLinearRGB) {
    self->vtbl = vtbl_141a3c848;
    self->refCount = 1;
    self->type = type;
    self->numRecords = 0;
    self->records = nullptr;
    if (numRecords != 0) {
        auto* records = (GradientRecord*)gfx::AllocateIn(GMemory_pGlobalHeap, numRecords * sizeof(GradientRecord));
        if (records) {
            self->records = records;
            self->numRecords = numRecords;
        }
    }
    self->isLinearRGB = isLinearRGB;
    self->focalRatio = 0.0f;
    return self;
}

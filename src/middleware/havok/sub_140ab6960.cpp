// name: hkArrayStreamWriter::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkArrayStreamWriter, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab6960: visit an array record (tag 3 "array") via the visitor vtable at +0x28
#include "types/hkStatisticsCollector.h"
#include "types/hkArrayStreamWriter.h"
#include "global_names.h"

namespace {
// Struct_140ab6960_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab6960_v2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140ab6960_v2) == 0x10, "Struct_140ab6960_v2 layout");
}
extern "C" char DAT_1419bb300[];
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

extern "C" void sub_140ab6960(hkArrayStreamWriter* self, hkStatisticsCollector* collector) {
    Struct_140ab6960_v2* array = (Struct_140ab6960_v2*)self->arr;
    if (array) {
        int unk0C = array->unk0C;
        if (unk0C >= 0 || collector->includeUnmanagedArrayMemory) {
            unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(array->unk00, unk0C & 0x3fffffff);
            collector->addChunk(3, str_array, array->unk00, array->unk08, allocatedSize);
        }
    }
}

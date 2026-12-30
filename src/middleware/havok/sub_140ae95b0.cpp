// name: hkbClipGenerator::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140ae95b0: emit echo/animation-control records for a1 into writer a2, then tail-call sub_140aa2c40.
#include "types/hkReferencedObject.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_hkbClipGenerator_echos_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbClipGenerator_echos_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140ae95b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae95b0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae95b0_unk00) == 0x30, "Struct_140ae95b0_unk00 layout");
}

namespace {
// Struct_140ae95b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkStatisticsCollector at the same offsets
struct Struct_140ae95b0_a2 {
    Struct_140ae95b0_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    char includeUnmanagedArrayMemory;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140ae95b0_a2) == 0x28, "Struct_140ae95b0_a2 layout");
}

extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* b, void* c);  // 140aa89f0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkStatisticsCollector_addNormalChunk(void* w, const char* name, void* p, int size, int flags);  // 140ab05c0
extern "C" char DAT_14325cf30[];
extern "C" char DAT_14325d3b0[];
extern "C" char str_1419e36c4[];
extern "C" char str_1419e36cc[];
extern "C" char str_1419e36d8[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ae95b0(hkbClipGenerator* self /* src: GUESS (high) */, Struct_140ae95b0_a2* collector /* src: GUESS (medium) */) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbClipGeneratorClass, collector);
    int echoCap = self->echos.capacityAndFlags;
    if (echoCap >= 0 || collector->includeUnmanagedArrayMemory) {
        if (echoCap < 0)
            echoCap &= 0x3fffffff;
        unsigned allocBytes = hkStatisticsCollector_getAllocatedSize(self->echos.data, (unsigned)echoCap << 4);
        (*(void (**)(char*, int, const char*, void*, unsigned, unsigned))((char*)(collector->unk00)->unk28))(
            (char*)collector, 3, str_Echos, self->echos.data, (unsigned int)self->echos.size << 4, allocBytes);
    }
    for (int i = 0; i < self->echos.size; ++i)
        hkStatisticsCollector_addNormalChunk(collector, str_Echo, (char*)ARRAY_ELEMENT(Struct_hkbClipGenerator_echos_data_el, self->echos.data, i), 16, 0);
    (*(void (**)(char*, const char*, void*, int))((char*)(collector->unk00)->unk18))(
        (char*)collector, str_hkDefaultAnimationControl, (void*)self->animationControl, 0);
    return self->hkReferencedObject::calcContentStatistics(collector, hkbGeneratorClass);
}

// name: hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection  // src: LE_MAP (??0hkpTriSampledHeightFieldCollection@@QAE@PBVhkpSampledHeightFieldShape@@M@Z, matched by the vtables it references: hkpTriSampledHeightFieldCollection)
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b4a3b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4a3b0_a1 {
    unsigned char _pad_0[0x20];
    void* hkpTriSampledHeightFieldCollectionVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4a3b0_a1) == 0x28, "Struct_140b4a3b0_a1 layout");
}
extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419eaf10[];
extern "C" char DAT_1419eaf80[];
extern "C" hkpTriSampledHeightFieldCollection* sub_140b4a3b0(hkpTriSampledHeightFieldCollection* self, char* object /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    hkpShapeCollection_ctor((char*)self, (char*)7, (char*)2);
    *(void**)self = hkpTriSampledHeightFieldCollection_vftable;
    ((Struct_140b4a3b0_a1*)self)->hkpTriSampledHeightFieldCollectionVtbl = hkpTriSampledHeightFieldCollection_vftable_20;
    self->weldingInfo.data = 0;
    self->weldingInfo.size = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000u;
    self->radius = value;
    *(char**)&self->heightfield = object;
    _mm_store_si128((__m128i*)&self->triangleExtrusion, _mm_setzero_si128());
    hkReferencedObject_AddReference(object);
    return self;
}

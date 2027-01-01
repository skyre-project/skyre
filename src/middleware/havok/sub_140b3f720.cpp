// name: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection  // src: EXE (RTTI: slot 0 of hkpTriSampledHeightFieldCollection's vtable, the deleting destructor)
// Destroys the tri sampled height field collection and, if the flags say so, frees its memory.
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "havok_object.h"

extern "C" void hkpTriSampledHeightFieldCollection_dtor_4a430(hkpTriSampledHeightFieldCollection* self);  // 140b4a430: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection

extern "C" hkpTriSampledHeightFieldCollection* sub_140b3f720(hkpTriSampledHeightFieldCollection* self, unsigned flags) throw(...) {
    hkpTriSampledHeightFieldCollection_dtor_4a430(self);
    return havok::FreeDestroyed(self, flags);
}

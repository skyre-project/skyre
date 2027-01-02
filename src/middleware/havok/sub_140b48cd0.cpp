// name: hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape  // src: GUESS (confidence: high) (calls the constructor of hkpSampledHeightFieldShape, then stores the vtable of hkpStorageSampledHeightFieldShape)
// A height field that keeps its samples in an array of its own.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_array_copy.h"
#include "havok_height_field.h"
#include "types/hkpStorageSampledHeightFieldShape.h"
#include "global_names.h"

extern "C" char DAT_1419ead18[];  // the vtable of hkpStorageSampledHeightFieldShape
extern "C" hkpSampledHeightFieldShape* hkpSampledHeightFieldShape_ctor(hkpSampledHeightFieldShape* self, const hkpSampledHeightFieldBaseCinfo& info, unsigned char heightfieldType);  // 140b46cd0

extern "C" hkpStorageSampledHeightFieldShape* sub_140b48cd0(hkpStorageSampledHeightFieldShape* self, const hkpSampledHeightFieldBaseCinfo& info,
                                                            const clib::hkArrayOf<float>& samples) {
    hkpSampledHeightFieldShape_ctor(self, info, 0);
    havok::SetVtbl(self, hkpStorageSampledHeightFieldShape_vftable);
    havok::InitArray(self->storage);
    self->triangleFlip = false;
    havok::AssignArray(self->storage, samples);
    return self;
}

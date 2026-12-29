// name: hkaDefaultAnimationControlMapperData::hkaDefaultAnimationControlMapperData  // src: LE_MAP (??0hkaDefaultAnimationControlMapperData@@QAE@PBVhkaSkeletonMapper@@PBVhkaAnimationBinding@@@Z, matched by the vtables it references: hkaDefaultAnimationControlMapperData)
// sub_140bf6700: init hkaDefaultAnimationControlMapperData-like object at rcx, call helpers, return this.
#include "types/hkaAnimationBinding.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a09eb0[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkaSkeletonMapper_initializeBindingMaps(char* a, void* b, char* c, char* d, char* e);  // 140bedfe0

extern "C" hkaDefaultAnimationControlMapperData* sub_140bf6700(hkaDefaultAnimationControlMapperData* self, char* mapper /* name src: FO4_PDB */, hkaAnimationBinding* binding /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    char* dstTrackToBoneIndicesOut = (char*)&self->dstTrackToBoneIndices;
    *(void**)self = hkaDefaultAnimationControlMapperData_vftable;
    self->srcBoneToTrackIndices.capacityAndFlags = 0x80000000;
    self->srcBoneToTrackIndices.data = 0;
    self->srcBoneToTrackIndices.size = 0;
    self->dstBoneToTrackIndices.data = 0;
    self->dstBoneToTrackIndices.size = 0;
    self->dstBoneToTrackIndices.capacityAndFlags = 0x80000000;
    self->dstTrackToBoneIndices.data = 0;
    self->dstTrackToBoneIndices.size = 0;
    self->dstTrackToBoneIndices.capacityAndFlags = 0x80000000;
    *(char**)&self->mapper = mapper;
    hkReferencedObject_AddReference(mapper);
    hkaSkeletonMapper_initializeBindingMaps(mapper, binding, (char*)&self->srcBoneToTrackIndices, (char*)&self->dstBoneToTrackIndices, dstTrackToBoneIndicesOut);
    return self;
}

// name: hkaSkeletonMapperUtils::Params::Params  // src: HAVOK_SDK (the copy constructor; createMapping works on a copy)
// Copies the parameters with their three lists.
#include "havok_skeleton_mapper.h"

using havok::mapper::Params;

extern "C" Params* sub_1410cf030(Params* self, const Params* other) {
    self->skeletonA = other->skeletonA;
    self->skeletonB = other->skeletonB;
    self->compareNames = other->compareNames;
    self->positionMatchTolerance = other->positionMatchTolerance;
    self->rotationMatchTolerance = other->rotationMatchTolerance;
    havok::InitArray(self->userChains);
    havok::InitArray(self->userMappingsAtoB);
    havok::InitArray(self->userMappingsBtoA);
    self->autodetectSimple = other->autodetectSimple;
    self->autodetectChains = other->autodetectChains;
    self->mappingType = other->mappingType;
    self->motionParams = other->motionParams;
    havok::AssignAndConstruct(self->userChains, other->userChains);
    havok::AssignAndConstruct(self->userMappingsAtoB, other->userMappingsAtoB);
    havok::AssignAndConstruct(self->userMappingsBtoA, other->userMappingsBtoA);
    return self;
}

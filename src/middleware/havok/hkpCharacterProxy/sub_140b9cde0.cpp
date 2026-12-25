// name: hkpCharacterProxy::getCinfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared void hkpCharacterProxy::getCinfo(hkpCharacterProxyCinfo &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpCharacterProxyCinfo.h"
#include "types/hkpCharacterProxy.h"
#include <intrin.h>

extern "C" char* sub_140b9dd80(char* a);
extern "C" float acosf_a98fa(float x);  // 1415a98fa

extern "C" long long sub_140b9cde0(hkpCharacterProxy* self, hkpCharacterProxyCinfo* info) {
    float unk78;
    (*(__m128*)(unsigned char*)&info->position) = *(__m128*)sub_140b9dd80((char*)self);
    (*(__m128*)(unsigned char*)&info->velocity) = *(__m128*)(unsigned char(*)[0x20]) & self->velocity;
    *(unsigned long long*)&info->shapePhantom = *(unsigned long long*)&self->shapePhantom;
    *(unsigned int*)&info->dynamicFriction = *(unsigned int*)&self->dynamicFriction;
    *(unsigned int*)&info->staticFriction = *(unsigned int*)&self->staticFriction;
    *(unsigned int*)&info->keepContactTolerance = *(unsigned int*)&self->keepContactTolerance;
    (*(__m128*)(unsigned char*)&info->up) = *(__m128*)(unsigned char(*)[0x10]) & self->up;
    *(unsigned int*)&info->extraUpStaticFriction = *(unsigned int*)&self->extraUpStaticFriction;
    *(unsigned int*)&info->extraDownStaticFriction = *(unsigned int*)&self->extraDownStaticFriction;
    *(unsigned int*)&info->keepDistance = *(unsigned int*)&self->keepDistance;
    *(unsigned int*)&info->contactAngleSensitivity = *(unsigned int*)&self->contactAngleSensitivity;
    info->userPlanes = *(unsigned int*)&self->userPlanes;
    *(unsigned int*)&info->maxCharacterSpeedForSolver = *(unsigned int*)&self->maxCharacterSpeedForSolver;
    *(unsigned int*)&info->characterStrength = *(unsigned int*)&self->characterStrength;
    *(unsigned int*)&info->characterMass = *(unsigned int*)&self->characterMass;
    float x = self->maxSlopeCosine;
    if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)))) < 1.0f) {
        unk78 = acosf_a98fa(x);
    } else {
        unk78 = 0.0f;
        if (x <= 0.0f)
            unk78 = 3.1415927f;
    }
    info->maxSlope = unk78;
    *(unsigned int*)&info->penetrationRecoverySpeed = *(unsigned int*)&self->penetrationRecoverySpeed;
    *(unsigned int*)&info->maxCastIterations = *(unsigned int*)&self->maxCastIterations;
    unsigned char b = *(unsigned char*)&self->refreshManifoldInCheckSupport;
    *(unsigned char*)&info->refreshManifoldInCheckSupport = b;
    return b;
}

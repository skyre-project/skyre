// name: hkpWorld::checkConstraintsViolated  // src: HAVOK_SDK (called from a matched function 0.944, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::checkConstraintsViolated(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clamps the count at this+0x288 to 0x80, calls sub_140b6ac60 on each entry, then zeroes the count.
#include "types/hkpViolatedConstraintArray.h"
#include "types/hkpWorld.h"

extern "C" void hkpWorldCallbackUtil_fireConstraintViolated(char* self, void* entry);  // 140b6ac60

extern "C" int* sub_140b5c350(hkpWorld* self) {
    int violatedCount = *(int*)self->violatedConstraintArray;
    if (violatedCount >= 0x80)
        violatedCount = 0x80;
    long long index = 0;
    long long wideCount = violatedCount;
    if (violatedCount <= 0) {
        int* result = (int*)self->violatedConstraintArray;
        *result = 0;
        return result;
    }
    do {
        hkpWorldCallbackUtil_fireConstraintViolated((char*)self, ((void**)&self->violatedConstraintArray->constraints)[index++]);
    } while (index < wideCount);
    int* result = (int*)self->violatedConstraintArray;
    *result = 0;
    return result;
}

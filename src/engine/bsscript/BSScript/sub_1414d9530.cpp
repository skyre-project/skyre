// name: BSScript::UnlinkedTypes::Function::GetArgument  // src: FO4_PDB (order: between 1414d8e40 and 1414d9830; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 76, here 76)
// sub_1414d9530: idx-scaled element pair dispatch; calls sub_140eb11e0 on arr1[idx] with a3, tail-calls it on arr2[idx] with a4
#include <stddef.h>
#include "types/BSScript__UnlinkedTypes__Function.h"


extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_1414d9530(BSScript__UnlinkedTypes__Function* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, char** target1 /* src: GUESS (low) */, char** target2 /* src: GUESS (low) */) {
    unsigned long long offset = (unsigned long long)index * 8;  // src: GUESS (high) element stride of 8 bytes
    char* arr1 = (char*)self->unk28;  // src: GUESS (medium) array pointer at +0x28
    BSFixedString_assign_b11e0(target1, arr1 + offset);
    char* arr2 = (char*)self->unk48;  // src: GUESS (medium) array pointer at +0x48
    return (char**)BSFixedString_assign_b11e0(target2, arr2 + offset);
}

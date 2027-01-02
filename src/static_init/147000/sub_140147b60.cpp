// name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (calls a destructor on a1, then frees 0x28-byte block when a2&1 is set)
#include "types/NiTStringTemplateMap.h"
#include "types/NiTStringMap.h"
extern "C" void NiTStringTemplateMap_dtor_49460(NiTStringTemplateMap*);  // 140149460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* sub_140147b60(NiTStringMap* self, unsigned flags /* src: GUESS (medium) */) {
    NiTStringTemplateMap_dtor_49460((NiTStringTemplateMap*)self);
    if (flags & 1)
        operator_delete_sized((void*)self, 0x28);
    return (void*)self;
}

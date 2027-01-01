// name: NiTStringMap<Setting *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the LE vtables of the classes with this slot have it there)
// sub_140147ba0: calls sub_140149460, then if (a2 & 1) calls sub_1415a743c(a1, 0x28); returns a1.
#include "types/NiTStringTemplateMap.h"
#include "types/NiTStringMap.h"
extern "C" void NiTStringTemplateMap_dtor_49460(NiTStringTemplateMap*);  // 140149460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* sub_140147ba0(NiTStringMap* self, unsigned flags /* src: GUESS (medium) */) {
    NiTStringTemplateMap_dtor_49460((NiTStringTemplateMap*)self);
    if (flags & 1)
        operator_delete_sized((void*)self, 0x28);
    return (void*)self;
}

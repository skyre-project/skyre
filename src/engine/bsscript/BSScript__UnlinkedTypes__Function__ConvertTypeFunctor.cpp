// BSScript__UnlinkedTypes__Function__ConvertTypeFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Function__ConvertTypeFunctor.h
#include "types/BSScript__UnlinkedTypes__Function__ConvertTypeFunctor.h"
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void* a);  // 1414d9810
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1414a1520  name: BSScript::UnlinkedTypes::Function::ConvertTypeFunctor::~ConvertTypeFunctor  // src: GUESS (confidence: high) (calls a destructor-like routine on self, then frees self when flag bit 0 is set scalar deleting dtor)
// sub_1414a1520: Destroys the object; the caller's flag says whether its memory is freed too.
BSScript__UnlinkedTypes__Function__ConvertTypeFunctor* BSScript__UnlinkedTypes__Function__ConvertTypeFunctor::Destruct_1414a1520(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1414a1520);
    BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(this);
    // bit 0 of the flag selects an extra cleanup call
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x8);
    return this;
}

// name: ConcreteObjectFormFactory<IngredientItem,30,5,1>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConcreteFormFactory<IngredientItem,30> scalar dtor: reset vptrs, tear down index 30, optionally free 16 bytes.
#include "types/ConcreteObjectFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1f20[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_14014ea90(ConcreteObjectFormFactory* self, unsigned int flags) {
    void** result = (void**)self;
    *result = ConcreteFormFactory_IngredientItem_30_vftable;
    CallNoexcept(IFormFactory_UnregisterFormFactory, 0x1e);
    *result = IFormFactory_vftable;
    if (flags & 1)
        CallNoexcept(operator_delete_sized, result, 0x10);
    return result;
}

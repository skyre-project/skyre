// name: ConcreteFormFactory<IngredientItem,30>::ConcreteFormFactory  // src: GUESS (confidence: high) (sets vtable, calls base init with 30, then sets second vtable; ctor shape)
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1f20[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// ConcreteFormFactory<IngredientItem,30> ctor: set vtable, base init(30), set IFormFactory vtable.
extern "C" void** sub_14014fad0(ConcreteFormFactory* self) {
    try {
        *((void**)self) = ConcreteFormFactory_IngredientItem_30_vftable;
        IFormFactory_UnregisterFormFactory(0x1E);
        *((void**)self) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

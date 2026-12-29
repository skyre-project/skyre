// name: RegisterIngredientItemFormFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to ConcreteFormFactory<IngredientItem,30>, calls registration with 30, r)
// sub_14173c960: set off_142076710 to ConcreteFormFactory<IngredientItem,30> vtable, call sub_1401e2e40(30), reset to IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e1f20[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_142076710;

extern "C" void** sub_14173c960() {
    try {
        g_ConcreteFormFactory_IngredientItem_30 = ConcreteFormFactory_IngredientItem_30_vftable;
        IFormFactory_UnregisterFormFactory(0x1e);
        g_ConcreteFormFactory_IngredientItem_30 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// name: ConcreteFormFactory<EnchantmentItem,21>::ConcreteFormFactory  // src: GUESS (confidence: high) (sets two vptrs in sequence around a call with form type 0x15 21)
// ConcreteFormFactory<EnchantmentItem,21> ctor: set vptr, call sub_1401e2e40(0x15), set IFormFactory vptr.
#include "types/ConcreteFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e1880[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14014e5e0(ConcreteFormFactory* self) {
    try {
        *((void**)self) = ConcreteFormFactory_EnchantmentItem_21_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x15);
        *((void**)self) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

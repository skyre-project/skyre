// name: ConcreteObjectFormFactory<EnchantmentItem,21,16,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<EnchantmentItem,21> scalar deleting dtor: reset vptrs, base call, optional free(this,16).
#include "types/ConcreteObjectFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1880[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14014da40(ConcreteObjectFormFactory* concreteObjectFormFactory, unsigned int flags) {
  void** self = (void**)concreteObjectFormFactory;
  try {
    *self = (void*)DAT_1417e1880;
    IFormFactory_UnregisterFormFactory(0x15);
    *self = (void*)IFormFactory_vftable;
    if (flags & 1)
      operator_delete_sized((void*)concreteObjectFormFactory, 0x10);
    return ((void*)concreteObjectFormFactory);
  } catch (...) {
    throw;
  }
}

// name: ConcreteFormFactory<IngredientItem,30>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vtable to the concrete then base class, calls base dtor with 0x1e, conditionally frees 0x10 byt)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14014ea00: ConcreteFormFactory<IngredientItem,30> ctor/dtor body; conditional delete thunk on bit0.
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1f20[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14014ea00(ConcreteFormFactory* self, unsigned char flags) {
  void** result = (void**)self;
  try {
    *(void**)self = (void*)DAT_1417e1f20;
    IFormFactory_UnregisterFormFactory(0x1e);
    *result = (void*)IFormFactory_vftable;
    if (flags & 1)
      operator_delete_sized(result, 0x10);
  } catch (...) {
    throw;
  }
  return result;
}

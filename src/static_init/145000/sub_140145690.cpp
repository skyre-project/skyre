// name: ConcreteFormFactory<AlchemyItem,46>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vptrs, calls base helper with type index 0x2e, conditionally frees 0x10-byte object on flag bit)
// sub_140145690: ConcreteFormFactory<AlchemyItem,46> ctor/deleting-dtor: set vptrs, call base helper, optional sized free.
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140145690(ConcreteFormFactory* self, unsigned int freeFlag /* src: GUESS (medium) */) {
  *(void**)self = ConcreteFormFactory_AlchemyItem_46_vftable;
  CallNoexcept(IFormFactory_UnregisterFormFactory, (unsigned char)0x2e);
  *(void**)self = IFormFactory_vftable;
  if (freeFlag & 1)
    CallNoexcept(operator_delete_sized, (void*)self, 0x10);
  return (void*)self;
}

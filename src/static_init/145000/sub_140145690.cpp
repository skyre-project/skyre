// name: ConcreteFormFactory<AlchemyItem,46>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vptrs, calls base helper with type index 0x2e, conditionally frees 0x10-byte object on flag bit)
// sub_140145690: ConcreteFormFactory<AlchemyItem,46> ctor/deleting-dtor: set vptrs, call base helper, optional sized free.
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140145690(ConcreteFormFactory* self, int a2) {
  try {
    *(void**)self = DAT_1417df2c8;
    IFormFactory_UnregisterFormFactory((unsigned char)0x2e);
    *(void**)self = IFormFactory_vftable;
    if (a2 & 1)
      operator_delete_sized((void*)self, 0x10);
    return (void*)self;
  } catch (...) {
    throw;
  }
}

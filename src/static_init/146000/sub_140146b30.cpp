// name: ConcreteFormFactory<BGSDualCastData,129>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (vtable swaps, base teardown call, conditional free of 16 bytes on flags&1)
// Ctor/scalar-deleting dtor for ConcreteFormFactory<BGSDualCastData,129>: vtable swap, base teardown, optional free(16).
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417dfad8[];
extern "C" char DAT_1417df350[];

#include "call_noexcept.h"

extern "C" void* sub_140146b30(ConcreteFormFactory* self, unsigned int flags) {
  *(char**)self = ConcreteFormFactory_BGSDualCastData_129_vftable;
  CallNoexcept(IFormFactory_UnregisterFormFactory, 0x81);
  *(char**)self = IFormFactory_vftable;
  if (flags & 1)
    CallNoexcept(operator_delete_sized, (void*)self, 0x10);
  return (void*)self;
}

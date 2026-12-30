// name: IFormFactory::~IFormFactory  // src: COMMONLIB (vtable slot 0x0: virtual ~IFormFactory())
#include "types/IFormFactory.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417df350[];
// IFormFactory scalar deleting dtor: set vptr, free-if-flag(size 8), return this
extern "C" void* sub_1401457b0(IFormFactory* self, char freeFlag /* src: GUESS (medium) */) {
  *((void**)self) = IFormFactory_vftable;
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void**)self, 8);
  return ((void**)self);
}

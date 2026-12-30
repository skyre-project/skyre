// name: BaseFormComponent::~BaseFormComponent  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// BaseFormComponent scalar deleting dtor (vtable store; if (flags&1) free(this, 8); return this)
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417df548[];

extern "C" void* sub_140146610(BaseFormComponent* self, char freeFlag /* src: GUESS (medium) */) {
  *((void**)self) = BaseFormComponent_vftable;
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void**)self, 8);
  return ((void**)self);
}

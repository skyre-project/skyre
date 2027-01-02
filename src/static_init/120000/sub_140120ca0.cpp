// name: GRefCountImplCore::~GRefCountImplCore  // src: COMMONLIB (vtable slot 0x0: virtual ~GRefCountImplCore() = default)
#include "types/GRefCountImpl.h"
#include "types/GRefCountImplCore.h"
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140120ca0(GRefCountImpl* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
  GRefCountImplCore_dtor_f3100((void**)self);
  if ((flags & 1) != 0)
    operator_delete_sized(self, 0x10);
  return self;
}

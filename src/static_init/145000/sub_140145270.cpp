// name: UI_listEntry__OnSale::~UI_listEntry__OnSale  // src: GUESS (confidence: medium) (runs a destructor on self, then if bit 0 is set frees self with size 0x80 scalar deleting destructor)
// sub_140145270: calls sub_1415e7980(self); if (flags & 1) sub_1415a743c(self, 0x80); returns self.
#include "types/UI_element.h"
#include "types/UI_listEntry__OnSale.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" __int64 sub_140145270(UI_listEntry__OnSale* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
  self->Destruct();
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void*)self, 0x80);
  return ((__int64)self);
}

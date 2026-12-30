// name: UI_element2::~UI_element2  // src: GUESS (confidence: medium) (slot 0 of UI_element2 vtable; calls ClearElements then frees 0x58-byte self when a2&1)
// sub_1401390b0: deleting-dtor style wrapper; runs base cleanup, frees a1 (size 0x58) if a2&1, returns a1
#include "types/UI_element2.h"
extern "C" void UI_element2_dtor(UI_element2*);  // 14160a9a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* sub_1401390b0(UI_element2* self, char freeFlag /* src: GUESS (medium) */) {
  UI_element2_dtor(self);
  if (freeFlag & 1) {
    operator_delete_sized((void*)self, 0x58);
  }
  return (void*)self;
}

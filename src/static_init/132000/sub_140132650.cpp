// name: UI_page::dtor_deleting  // src: COMMUNITY (CrashLogger; the code agrees: UI_element teardown then optional 0x60 delete)
// sub_140132650: deleting-dtor style wrapper; runs dtor sub_1415e7980, conditionally sized-free (0x60) if flags&1, returns self.
#include "types/UI_element.h"
#include "types/UI_page.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" long long sub_140132650(UI_page* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
  self->Destruct();
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void*)self, 0x60);
  return ((long long)self);
}

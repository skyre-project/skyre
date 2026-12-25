// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (calls dtor sub_1415e7980, then frees 0x60-byte object only when flag bit 0 is set)
// sub_140132650: deleting-dtor style wrapper; runs dtor sub_1415e7980, conditionally sized-free (0x60) if flags&1, returns self.
#include "types/UI_element.h"
#include "types/UI_page.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" long long sub_140132650(UI_page* a1, char a2) {
  a1->Destruct();
  if ((a2 & 1) != 0)
    operator_delete_sized((void*)a1, 0x60);
  return ((long long)a1);
}

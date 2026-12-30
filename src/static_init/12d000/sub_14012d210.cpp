// name: UI_image::~UI_image  // src: GUESS (confidence: medium) (sets vtable, calls base dtor sub_1415e7980, sized delete of 0xB8 when bit0 set)
// UI_image scalar deleting destructor: set vtable, run base dtor, sized delete (0xB8) if flag bit0.
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5a000[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980

extern "C" long long* sub_14012d210(long long* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
  *(void**)self = (void*)UI_image_vftable;
  UI_element_dtor(self);
  if ((freeFlag & 1) != 0)
    operator_delete_sized(self, 0xb8);
  return self;
}

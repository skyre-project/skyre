// name: Object_ScalarDeletingDtor  // src: GUESS (confidence: low) (calls base dtor sub_1415f4d50, conditionally frees 0xE8-byte object via flags&1, returns this)
// sub_140132e00: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this.
#include "types/UI_Text.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char* sub_140132e00(UI_Text* self, char flags) {
  self->Destruct_1415f4d50();
  if ((flags & 1) != 0)
    operator_delete_sized((char*)self, 0xe8);
  return (char*)self;
}

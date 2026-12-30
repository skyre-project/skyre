// name: BSTCaseInsensitiveStringMap<Setting*>::~BSTCaseInsensitiveStringMap  // src: GUESS (confidence: high) (resets vptr to the class vtable, calls base dtor, conditionally sized-deletes 0x28 bytes)
// BSTCaseInsensitiveStringMap<Setting*> scalar deleting dtor: reset vptr, base dtor, optional sized delete (0x28).
#include "types/NiTStringTemplateMap.h"
#include "types/BSTCaseInsensitiveStringMap.h"
#include "global_names.h"
extern "C" char DAT_1417e0638[];
extern "C" void NiTStringTemplateMap_dtor_49460(NiTStringTemplateMap*);  // 140149460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140147c60(BSTCaseInsensitiveStringMap* self, unsigned int freeFlag /* src: GUESS (medium) */) {
  *(void**)self = (void*)BSTCaseInsensitiveStringMap_Setting_ptr64_vftable;
  NiTStringTemplateMap_dtor_49460((NiTStringTemplateMap*)self);
  if (freeFlag & 1)
    operator_delete_sized((void*)self, 0x28);
  return (void*)self;
}

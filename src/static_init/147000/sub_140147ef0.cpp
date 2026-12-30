// name: SettingCollectionMap<Setting>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SettingCollection<Setting>; 6 of 6 other sourced functions in this slot have the name)
#include "global_names.h"  // global names

namespace {
// Struct_140147ef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140147ef0_a1 {
    unsigned char _pad_0[0x118];
    unsigned char settingsMap[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140147ef0_a1) == 0x120, "Struct_140147ef0_a1 layout");
}
extern "C" char DAT_1417e06b8[];
extern "C" char DAT_1417e0638[];
extern "C" char DAT_1417e0308[];
extern "C" void BSTHashMap_Clear_49b10(char* table);  // 140149b10
extern "C" void NiTStringTemplateMap_dtor_49460(char* self);  // 140149460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// SettingCollectionMap<Setting> ctor with optional sized free (flag bit 0)
extern "C" void** sub_140147ef0(Struct_140147ef0_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
  try {
    ((void**)self)[0] = (void*)SettingCollectionMap_Setting_vftable;
    BSTHashMap_Clear_49b10((char*)&self->settingsMap);
    *(void**)&self->settingsMap = (void*)BSTCaseInsensitiveStringMap_Setting_ptr64_vftable;
    NiTStringTemplateMap_dtor_49460((char*)&self->settingsMap);
    ((void**)self)[0] = (void*)SettingCollection_Setting_vftable;
    if ((flags & 1) != 0)
      operator_delete_sized(self, 0x140);
    return (void**)self;
  } catch (...) {
    throw;
  }
}

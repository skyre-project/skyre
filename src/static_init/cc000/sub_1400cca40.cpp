// name: `dynamic initializer for 'hkbAttachmentModifierTypeInfo''  // src: LE_MAP (??__EhkbAttachmentModifierTypeInfo@@YAXXZ, matched by unique string "!hkbAttachmentModifier")
// sub_1400cca40 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d540
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5ae0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cca40_r;
extern "C" void* hkbAttachmentModifier_getVtable(void);  // 140ae5ae0
extern "C" void** hkbAttachmentModifier_finishLoadedObject(char* self);  // 140addb90
extern "C" void sub_140addbe0(char* a);
extern "C" unsigned long long DAT_14325d540[6];

extern "C" void sub_1400cca40(void) {
  Opaque_1400cca40_r* r = (Opaque_1400cca40_r*)(hkbAttachmentModifier_getVtable());
  hkbAttachmentModifierTypeInfo[0] = (unsigned long long)"hkbAttachmentModifier";
  hkbAttachmentModifierTypeInfo[1] = (unsigned long long)"!hkbAttachmentModifier";
  hkbAttachmentModifierTypeInfo[2] = (unsigned long long)hkbAttachmentModifier_finishLoadedObject;
  hkbAttachmentModifierTypeInfo[3] = (unsigned long long)sub_140addbe0;
  hkbAttachmentModifierTypeInfo[4] = (unsigned long long)r;
  hkbAttachmentModifierTypeInfo[5] = 0xc8;
}

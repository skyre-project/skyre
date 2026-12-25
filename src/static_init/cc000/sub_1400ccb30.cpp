// name: `dynamic initializer for 'hkbAttachmentSetupTypeInfo''  // src: LE_MAP (??__EhkbAttachmentSetupTypeInfo@@YAXXZ, matched by unique string "!hkbAttachmentSetup")
// sub_1400ccb30 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bbf0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5b30, object size).
#include "global_names.h"  // global names
struct Opaque_1400ccb30_r;
extern "C" void* GetGlobal_e5b30(void);  // 140ae5b30
extern "C" void hkbAttachmentSetup_dtor_dcbe0(char* a);  // 140adcbe0
extern "C" void sub_140adcc00(char* a);
extern "C" unsigned long long DAT_14325bbf0[6];

extern "C" void sub_1400ccb30(void) {
  Opaque_1400ccb30_r* r = (Opaque_1400ccb30_r*)(GetGlobal_e5b30());
  hkbAttachmentSetupTypeInfo[0] = (unsigned long long)"hkbAttachmentSetup";
  hkbAttachmentSetupTypeInfo[1] = (unsigned long long)"!hkbAttachmentSetup";
  hkbAttachmentSetupTypeInfo[2] = (unsigned long long)hkbAttachmentSetup_dtor_dcbe0;
  hkbAttachmentSetupTypeInfo[3] = (unsigned long long)sub_140adcc00;
  hkbAttachmentSetupTypeInfo[4] = (unsigned long long)r;
  hkbAttachmentSetupTypeInfo[5] = 0x30;
}

// name: Setting_fFeedbackTimeMS_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f18 is the setting "fFeedbackTimeMS:RagdollAnim")
// Static init thunk: stores vtable into DAT_1420d1f18, calls singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1f18;

extern "C" void sub_1417b4600(void) {
  try {
    DAT_1420d1f18 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d1f18);
    ((Setting*)&DAT_1420d1f18)->Destroy();
  } catch (...) {
    throw;
  }
}

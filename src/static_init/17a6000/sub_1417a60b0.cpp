// name: Setting_fNonDialogVoiceDuckingFadeOut_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baba8 is the setting "fNonDialogVoiceDuckingFadeOut:Audio")
// sub_1417a60b0: install vtable into global DAT_1420baba8, dispatch slot +0x10 on sub_14019d780() result, then finalize the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baba8;

extern "C" void sub_1417a60b0() {
  try {
    DAT_1420baba8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting(&DAT_1420baba8);
    ((Setting*)&DAT_1420baba8)->Destroy();
  } catch (...) {
    throw;
  }
}

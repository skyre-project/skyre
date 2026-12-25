// name: Setting_fNonDialogVoiceDucking_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab90 is the setting "fNonDialogVoiceDucking:Audio")
// sub_1417a6010: init global Setting vtable slot, virtual-dispatch on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bab90;

extern "C" void sub_1417a6010() {
  try {
    DAT_1420bab90 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bab90);
    ((Setting*)&DAT_1420bab90)->Destroy();
  } catch (...) {
    throw;
  }
}

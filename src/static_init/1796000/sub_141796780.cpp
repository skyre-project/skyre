// name: Setting_sMissingAssetSoundFile_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cc0 is the setting "sMissingAssetSoundFile:Audio")
// Sets vtable of static INI setting object, dispatches vslot+0x10 on singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5cc0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_141796780() {
  try {
    DAT_1420b5cc0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5cc0);
    ((Setting*)&DAT_1420b5cc0)->Destroy();
  } catch (...) {
    throw;
  }
}

// name: Setting_bUseMultiThreadedFaceGen_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06f8 is the setting "bUseMultiThreadedFaceGen:BackgroundLoad")
// Sets the INI setting global's vtable, registers it with the collection via vslot 0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b06f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void sub_141789e50(void) {
  try {
    DAT_1420b06f8 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b06f8);
    ((Setting*)&DAT_1420b06f8)->Destroy();
  } catch (...) {
    throw;
  }
}

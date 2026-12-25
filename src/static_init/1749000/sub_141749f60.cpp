// name: Setting_fMusicDuckingSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e310 is the setting "fMusicDuckingSeconds:Audio")
// Initializes the INISettingCollection setting global: sets its vtable, registers via vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207e310;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141749f60(void) {
  try {
    fMusicDuckingSeconds = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&fMusicDuckingSeconds);
    ((Setting*)&fMusicDuckingSeconds)->Destroy();
  } catch (...) {
    throw;
  }
}

// name: Setting_fMusicUnDuckingSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e328 is the setting "fMusicUnDuckingSeconds:Audio")
// sub_14174a050: set INI setting vtable on global, virtual-dispatch on sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207e328;

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174a050(void) {
  try {
    fMusicUnDuckingSeconds = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&fMusicUnDuckingSeconds);
    ((Setting*)&fMusicUnDuckingSeconds)->Destroy();
  } catch (...) {
    throw;
  }
}

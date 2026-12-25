// name: Setting_uiMaxAudioCacheSize_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ca8 is the setting "uiMaxAudioCacheSize:Audio")
// sub_1417974c0: store vtable ptr to global, virtual-call the singleton with &global, then call sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5ca8;

extern "C" void sub_1417974c0() {
  try {
    DAT_1420b5ca8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5ca8);
    ((Setting*)&DAT_1420b5ca8)->Destroy();
  } catch (...) {
    throw;
  }
}

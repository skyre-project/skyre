// name: Setting_fNonHighlightSpeechAtten_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b30 is the setting "fNonHighlightSpeechAtten:Audio")
// sub_141792390: static-init thunk, registers SettingT<INISettingCollection> global and runs its cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b4b30;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141792390() {
  try {
    DAT_1420b4b30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b4b30);
    ((Setting*)&DAT_1420b4b30)->Destroy();
  } catch (...) {
    throw;
  }
}

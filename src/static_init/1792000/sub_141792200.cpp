// name: Setting_fAudioMasterVolume_AudioMenu_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c28 is the setting "fAudioMasterVolume:AudioMenu")
// sub_141792200: stores SettingT<INIPrefSettingCollection> vtable into DAT_1420b4c28, dispatches vslot+0x10 on the singleton from sub_1401b5310, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b4c28;

extern "C" void sub_141792200() {
  try {
    DAT_1420b4c28 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b4c28);
    ((Setting*)&DAT_1420b4c28)->Destroy();
  } catch (...) {
    throw;
  }
}

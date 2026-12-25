// name: Setting_bShowQuestMarkers_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc758 is the setting "bShowQuestMarkers:GamePlay")
// Stores a vtable into DAT_1420bc758, dispatches vslot+0x10 on sub_1401b5310()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420bc758;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417ad070() {
  try {
    DAT_1420bc758 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc758);
    ((Setting*)&DAT_1420bc758)->Destroy();
  } catch (...) {
    throw;
  }
}

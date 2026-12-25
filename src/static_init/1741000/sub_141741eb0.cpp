// name: Setting_bGenerateGrassDataFiles_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079488 is the setting "bGenerateGrassDataFiles:Grass")
// Sets INISettingCollection setting vtable into global, invokes virtual +0x10 on sub_14019d780() result, then sub_140fc2320(global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079488;

extern "C" void sub_141741eb0(void) {
  try {
    DAT_142079488 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_142079488);
    ((Setting*)&DAT_142079488)->Destroy();
  } catch (...) {
    throw;
  }
}

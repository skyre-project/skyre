// name: Setting_sGenericCraftKeywordName04_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afca8 is the setting "sGenericCraftKeywordName04")
// sub_14177f970: init global Setting vtable, call getter's vfunc +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420afca8[];

extern "C" void sub_14177f970() {
  try {
    *(void**)DAT_1420afca8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420afca8);
    ((Setting*)DAT_1420afca8)->Destroy();
  } catch (...) {
    throw;
  }
}

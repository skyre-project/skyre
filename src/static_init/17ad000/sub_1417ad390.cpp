// name: Setting_fItemLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc878 is the setting "fItemLODMax:LOD")
// Stores a vtable into DAT_1420bc878, dispatches vfunc+0x10 on sub_14019d780's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc878;

extern "C" void sub_1417ad390(void) {
  try {
    DAT_1420bc878 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc878);
    ((Setting*)&DAT_1420bc878)->Destroy();
  } catch (...) { throw; }
}

// name: Setting_fAvoidNodeRadiusAdd_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d45a8 is the setting "fAvoidNodeRadiusAdd:Pathfinding")
// sub_1417b6eb0: store vtable into DAT_1420d45a8, call getter, virtual +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d45a8;

extern "C" void sub_1417b6eb0() {
  try {
    DAT_1420d45a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d45a8);
    ((Setting*)&DAT_1420d45a8)->Destroy();
  } catch (...) {
    throw;
  }
}

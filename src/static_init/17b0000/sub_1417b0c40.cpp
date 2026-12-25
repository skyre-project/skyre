// name: Setting_uiMaxPermanentSetSize_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5d08 is the setting "uiMaxPermanentSetSize:Animation")
// Sets vptr on global setting object, calls singleton getter + vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420c5d08[];

extern "C" void sub_1417b0c40() {
  try {
    *(void**)DAT_1420c5d08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420c5d08);
    ((Setting*)DAT_1420c5d08)->Destroy();
  } catch (...) {
    throw;
  }
}

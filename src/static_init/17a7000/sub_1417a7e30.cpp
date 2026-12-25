// name: Setting_fMagic3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb188 is the setting "fMagic3DItemPosY:Interface")
// Registers the INI setting object at DAT_1420bb188 (vtable store), invokes the collection's slot-0x10 method, then calls the cleanup routine.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb188;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417a7e30() {
  try {
    DAT_1420bb188 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb188);
    ((Setting*)&DAT_1420bb188)->Destroy();
  } catch (...) {
    throw;
  }
}

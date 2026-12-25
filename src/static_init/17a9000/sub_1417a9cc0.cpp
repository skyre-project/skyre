// name: Setting_bDialogueSubtitles_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb9a0 is the setting "bDialogueSubtitles:Interface")
// sub_1417a9cc0: init global Setting vtable, virtual call on sub_1401b5310() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bb9a0;

extern "C" void sub_1417a9cc0() {
  try {
    DAT_1420bb9a0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb9a0);
    ((Setting*)&DAT_1420bb9a0)->Destroy();
  } catch (...) {
    throw;
  }
}

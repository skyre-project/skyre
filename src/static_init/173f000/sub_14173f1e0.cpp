// name: Setting_fLODFadeOutMultItems_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c10 is the setting "fLODFadeOutMultItems:LOD")
// sub_14173f1e0: stores a vtable into global object DAT_142077c10, calls sub_1401b5310, dispatches vfunc+0x10 on the result with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char DAT_142077c10[];
extern "C" char vtbl_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void sub_14173f1e0() {
  try {
    *(void**)DAT_142077c10 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_142077c10);
    ((Setting*)DAT_142077c10)->Destroy();
  } catch (...) {
    throw;
  }
}

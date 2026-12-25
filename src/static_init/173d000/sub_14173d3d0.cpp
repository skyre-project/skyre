// name: Setting_sMagicDeliveryTouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a78 is the setting "sMagicDeliveryTouch")
// sub_14173d3d0: stores the SettingT<GameSettingCollection> vftable into a global setting, calls the collection's virtual slot +0x10 with it, then calls the setting's dtor-like cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076a78;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d3d0(void) {
  try {
    DAT_142076a78 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_142076a78);
    ((Setting*)&DAT_142076a78)->Destroy();
  } catch (...) {
    throw;
  }
}

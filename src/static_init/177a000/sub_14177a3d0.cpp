// name: Setting_sMagicGuideNoMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abaa8 is the setting "sMagicGuideNoMarker")
// sub_14177a3d0: stores vtable into global DAT_1420abaa8, registers it via manager vfunc +0x10, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abaa8;

extern "C" void sub_14177a3d0() {
  try {
    DAT_1420abaa8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420abaa8);
    ((Setting*)&DAT_1420abaa8)->Destroy();
  } catch (...) {
    throw;
  }
}

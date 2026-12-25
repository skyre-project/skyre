// name: Setting_sMagicConstantEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a18 is the setting "sMagicConstantEffect")
// sub_14173d240: stores a vtable into a global, calls a getter, dispatches virtual +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076a18;
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d240() {
  try {
    DAT_142076a18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142076a18);
    ((Setting*)&DAT_142076a18)->Destroy();
  } catch (...) {
    throw;
  }
}

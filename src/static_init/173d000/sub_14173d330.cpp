// name: Setting_sMagicDeliveryTargetActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076aa8 is the setting "sMagicDeliveryTargetActor")
// Sets DAT_142076aa8 to the GameSettingCollection setting vtable, invokes the collection's slot-2 method, then calls sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076aa8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d330() {
  try {
    DAT_142076aa8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076aa8);
    ((Setting*)&DAT_142076aa8)->Destroy();
  } catch (...) {
    throw;
  }
}

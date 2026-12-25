// name: Setting_sSaveGameOutOfDiskSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac258 is the setting "sSaveGameOutOfDiskSpace")
// sub_141786d60: set global setting vtable, virtual-dispatch on singleton with global ref, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac258;

extern "C" void sub_141786d60(void) {
  try {
    DAT_1420ac258 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac258);
    ((Setting*)&DAT_1420ac258)->Destroy();
  } catch (...) {
    throw;
  }
}

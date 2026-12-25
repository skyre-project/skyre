// name: Setting_fVATSSafetyMaxTimeRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5568 is the setting "fVATSSafetyMaxTimeRanged")
// Sets global setting-vtable slot, calls vfunc+0x10 on sub_1401499e0() result, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a5568;

extern "C" void sub_14176b100() {
  try {
    DAT_1420a5568 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5568);
    ((Setting*)&DAT_1420a5568)->Destroy();
  } catch (...) {
    throw;
  }
}

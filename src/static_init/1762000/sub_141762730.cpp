// name: Setting_fBeamWidthDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bb8 is the setting "fBeamWidthDefault")
// sub_141762730: store vtable into DAT_1420a6bb8, call sub_1401499e0 then vtbl+0x10 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6bb8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141762730() {
  try {
    DAT_1420a6bb8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6bb8);
    ((Setting*)&DAT_1420a6bb8)->Destroy();
  } catch (...) {
    throw;
  }
}

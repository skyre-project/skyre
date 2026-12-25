// name: Setting_fCoverFiredProjectileExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4818 is the setting "fCoverFiredProjectileExpireTime")
// sub_141765b10: set vtable of global setting object, call singleton virtual slot 0x10 with it, then sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4818;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_141765b10() {
  try {
    DAT_1420a4818 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4818);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a4818));
  } catch (...) {
    throw;
  }
}

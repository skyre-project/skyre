// name: Setting_fMagicGrabActorThrowForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab430 is the setting "fMagicGrabActorThrowForce")
// sub_141778300: set GameSettingCollection setting vtable into global, call vslot+0x10 on factory result, then sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab430;

extern "C" void sub_141778300(void) {
  try {
    DAT_1420ab430 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab430);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ab430));
  } catch (...) {
    throw;
  }
}

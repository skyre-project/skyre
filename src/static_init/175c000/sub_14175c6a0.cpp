// name: Setting_fCombatFleeDoorDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3548 is the setting "fCombatFleeDoorDistanceMax")
// sub_14175c6a0: init global SettingT<GameSettingCollection> vtable, call getter + vfunc+0x10, then dtor global.
#include "types/GameSettingCollection.h"
#include <windows.h>
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3548;
namespace {
struct GlobalDtorGuard {
  ~GlobalDtorGuard() { Setting_dtor_c2320(&DAT_1420a3548); }
};
}
extern "C" void sub_14175c6a0() {
  GlobalDtorGuard g;
  DAT_1420a3548 = (void*)vtbl_1417e0360;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove(&DAT_1420a3548);
}

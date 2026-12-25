// name: Setting_fShieldScalingFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e18 is the setting "fShieldScalingFactor")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names

namespace {
// Struct_141769620_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141769620_r8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141769620_r8) == 0x18, "Struct_141769620_r8 layout");
}
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7e18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769620(void) {
  try {
    DAT_1420a7e18 = (void*)SettingT_GameSettingCollection_vftable;
    void* v = GameSettingCollection_GetSingleton();
    Struct_141769620_r8* r8 = (Struct_141769620_r8*)*(void**)v;
    ((GameSettingCollection*)v)->Remove((void*)&DAT_1420a7e18);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_1420a7e18)->Destroy();
  } catch (...) {
    throw;
  }
}

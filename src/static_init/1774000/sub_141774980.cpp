// name: Setting_fTorchLightLevelInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fb8 is the setting "fTorchLightLevelInterior")
// Stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&global) via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8fb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141774980(void) {
    SettingGuard g = { (Setting*)&DAT_1420a8fb8 };
    DAT_1420a8fb8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8fb8);
}

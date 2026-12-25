// name: Setting_fEvaluatePackageTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ea8 is the setting "fEvaluatePackageTimer")
// sub_141752790: store SettingT<GameSettingCollection> vtable into global, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a0ea8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a0ea8)->Destroy(); }
};
}

extern "C" void sub_141752790() {
    SettingGuard g;
    *(void**)DAT_1420a0ea8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0ea8);
}

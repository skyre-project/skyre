// name: Setting_fSurvNormalHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1478 is the setting "fSurvNormalHandsBonus")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton virtual +0x10, then destroys global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1478;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1478)->Destroy(); }
};
}
extern "C" void sub_1417564d0() {
    SettingGuard g;
    DAT_1420a1478 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1478);
}

// name: Setting_fDifficultyMinValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95b8 is the setting "fDifficultyMinValue")
// sub_14176f660: init DAT_1420a95b8 to SettingT vftable, call virtual on sub_1401499e0 result, then destroy the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a95b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a95b8)->Destroy(); }
};
}

extern "C" void sub_14176f660() {
    SettingGuard g;
    DAT_1420a95b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a95b8);
}

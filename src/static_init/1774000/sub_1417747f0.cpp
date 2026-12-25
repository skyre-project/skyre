// name: Setting_fTemperingSkillUseItemValExp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab18 is the setting "fTemperingSkillUseItemValExp")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aab18;
namespace {
struct SettingGuard {
    char pad;
    ~SettingGuard() { ((Setting*)&DAT_1420aab18)->Destroy(); }
};
}
extern "C" void sub_1417747f0() {
    SettingGuard g;
    DAT_1420aab18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aab18);
}

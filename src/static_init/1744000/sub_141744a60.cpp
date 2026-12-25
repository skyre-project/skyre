// name: Setting_sMonthSeptember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2e8 is the setting "sMonthSeptember")
// sub_141744a60: init GameSettingCollection setting global, call vfunc +0x10, then sub_140fc2320 on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a2e8;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a2e8)->Destroy(); }
};
}
extern "C" void sub_141744a60()
{
    SettingGuard g;
    DAT_14207a2e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a2e8);
}

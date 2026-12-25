// name: Setting_fQuestCinematicObjectiveFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc50 is the setting "fQuestCinematicObjectiveFadeIn")
// sub_14177aa60: init global SettingT<GameSettingCollection> vptr, call singleton vfunc+0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adc50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adc50)->Destroy(); }
};
}
extern "C" void sub_14177aa60() {
    SettingGuard g;
    DAT_1420adc50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adc50);
}

// name: Setting_iTrainingMasterSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8778 is the setting "iTrainingMasterSkill")
// sub_141776c30: set global SettingT vtable, call virtual slot 0x10 on singleton, then cleanup global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8778[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a8778)->Destroy(); }
};
}
extern "C" void sub_141776c30() {
    SettingGuard g;
    *(void**)DAT_1420a8778 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a8778);
}

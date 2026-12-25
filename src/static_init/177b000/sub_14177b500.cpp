// name: Setting_iAttractModeIdleTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae598 is the setting "iAttractModeIdleTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae598;
namespace {
struct SettingRel {
    ~SettingRel() { ((Setting*)&DAT_1420ae598)->Destroy(); }
};
}
extern "C" void sub_14177b500() {
    SettingRel rel;
    DAT_1420ae598 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae598);
}

// name: Setting_fHealthDataValue6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077578 is the setting "fHealthDataValue6")
// Sets GameSettingCollection setting vtable, calls singleton vfunc +0x10 with the global, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077578;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142077578)->Destroy(); }
};
}

extern "C" void sub_14173dec0() {
    SettingGuard g;
    DAT_142077578 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142077578);
}

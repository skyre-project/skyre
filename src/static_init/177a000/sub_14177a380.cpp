// name: Setting_iShockSubSegments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6b8 is the setting "iShockSubSegments")
// Static-init thunk: install SettingT<GameSettingCollection> vtable into global, call getter + vcall +1, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab6b8;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420ab6b8)->Destroy(); }
};
}

extern "C" void sub_14177a380() {
    DAT_1420ab6b8 = SettingT_GameSettingCollection_vftable;
    SettingGlobalGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab6b8);
}

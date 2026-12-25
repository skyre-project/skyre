// name: Setting_fDiffMultXPVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa698 is the setting "fDiffMultXPVH")
// Static-init thunk: set GameSettingCollection vtable slot, register via manager vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa698;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aa698)->Destroy(); }
};
}

extern "C" void sub_141771730() {
    SettingGuard g;
    DAT_1420aa698 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420aa698);
}

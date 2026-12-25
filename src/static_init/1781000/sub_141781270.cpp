// name: Setting_sLevelUpAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee98 is the setting "sLevelUpAvailable")
// sub_141781270: set SettingT<GameSettingCollection> vptr in global, call vfunc+0x10 on singleton, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aee98;

namespace {
struct SettingGuard {
    Setting* p;
    explicit SettingGuard(Setting* s) : p(s) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141781270() {
    DAT_1420aee98 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)&DAT_1420aee98);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aee98);
}

// name: Setting_fStatsStarZInitialOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adad0 is the setting "fStatsStarZInitialOffset")
// sub_14177b230: init global setting slot (vtable store, getter, vfunc +0x10 register) and tear it down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adad0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14177b230(void) {
    SettingGuard g = { (Setting*)&DAT_1420adad0 };
    DAT_1420adad0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adad0);
}

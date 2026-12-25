// name: Setting_fCombatSearchExteriorRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a58 is the setting "fCombatSearchExteriorRadiusMin")
// sub_14175fcb0: install SettingT<GameSettingCollection> vftable in global, call vslot+0x10 on singleton, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3a58;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175fcb0() {
    DAT_1420a3a58 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a3a58 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a3a58);
}

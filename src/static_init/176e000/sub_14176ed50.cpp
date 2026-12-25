// name: Setting_fCrimeDispPersonal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e68 is the setting "fCrimeDispPersonal")
// sub_14176ed50: store SettingT<GameSettingCollection> vftable to DAT_1420a8e68, call vfunc+0x10 on singleton, then dtor the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8e68;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8e68)->Destroy(); }
};
}

extern "C" void sub_14176ed50() {
    DAT_1420a8e68 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a8e68);
}

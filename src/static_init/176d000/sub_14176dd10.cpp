// name: Setting_fActorArmorDesirabilityDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8838 is the setting "fActorArmorDesirabilityDamageMult")
// sub_14176dd10: stores SettingT vtable into global, calls virtual slot 0x10 on sub_1401499e0() result, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8838;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8838)->Destroy(); }
};
}

extern "C" void sub_14176dd10() {
    DAT_1420a8838 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a8838);
}

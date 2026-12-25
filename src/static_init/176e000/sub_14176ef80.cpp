// name: Setting_fDamagedHealthRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96c0 is the setting "fDamagedHealthRegenDelay")
// sub_14176ef80: stores GameSettingCollection vftable into DAT_1420a96c0, calls vfunc+0x10 on the singleton, then cleans up the setting object.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a96c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a96c0)->Destroy(); }
};
}

extern "C" void sub_14176ef80() {
    DAT_1420a96c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a96c0);
}

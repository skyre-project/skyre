// name: Setting_sHolidayWitchesFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4e0 is the setting "sHolidayWitchesFestival")
// sub_1417446a0: installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a4e0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)DAT_14207a4e0)->Destroy(); }
};
}

extern "C" void sub_1417446a0() {
    *(void**)DAT_14207a4e0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_14207a4e0);
}

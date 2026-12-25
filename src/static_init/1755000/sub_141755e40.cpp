// name: Setting_fSneakSleepBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edf0 is the setting "fSneakSleepBonus")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_14209edf0[];
extern "C" char DAT_1417e0360[];
namespace {
struct SettingCleanup {
    ~SettingCleanup() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_14209edf0)); }
};
}
extern "C" void sub_141755e40() {
    SettingCleanup g;
    *(void**)DAT_14209edf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209edf0);
}

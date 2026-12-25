// name: Setting_sMouseSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae328 is the setting "sMouseSensitivity")
// sub_1417821c0: set global vtable slot, call virtual on sub_1401499e0() result, then sub_140fc2320 cleanup via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae328;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ae328)->Destroy(); }
};
}

extern "C" void sub_1417821c0() {
    Guard g;
    DAT_1420ae328 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae328);
}

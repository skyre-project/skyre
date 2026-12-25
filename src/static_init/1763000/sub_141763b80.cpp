// name: Setting_fCombatDialogueBashDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e78 is the setting "fCombatDialogueBashDistanceMult")
// sub_141763b80: init global SettingT<GameSettingCollection> vtable slot, register via singleton vcall, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4e78;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a4e78)->Destroy(); }
};
}

extern "C" void sub_141763b80() {
    Guard g;
    DAT_1420a4e78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4e78);
}

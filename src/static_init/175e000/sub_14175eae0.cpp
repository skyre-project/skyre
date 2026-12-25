// name: Setting_fCombatOrbitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2798 is the setting "fCombatOrbitTimeMax")
// sub_14175eae0: stores SettingT<GameSettingCollection> vftable into global, calls sub_1401499e0 then vslot+0x10 on result, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2798;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2798)->Destroy(); }
};
}

extern "C" void sub_14175eae0(void) {
    SettingGuard g;
    DAT_1420a2798 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2798);
}

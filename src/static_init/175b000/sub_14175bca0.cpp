// name: Setting_fCombatFlankingDirectionDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2108 is the setting "fCombatFlankingDirectionDistanceMult")
// Stores vtable into global, virtual-calls on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2108;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14175bca0() {
    Guard g{ (Setting*)&DAT_1420a2108 };
    DAT_1420a2108 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2108);
}

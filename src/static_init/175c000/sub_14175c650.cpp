// name: Setting_fCombatFleeDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35a8 is the setting "fCombatFleeDistanceInterior")
// sub_14175c650: stores vtable 0x1417e0360 into DAT_1420a35a8, makes a virtual call on sub_1401499e0's result, then tears down the setting via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a35a8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a35a8)->Destroy(); }
};
}

extern "C" void sub_14175c650() {
    SettingGuard g;
    DAT_1420a35a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a35a8);
}

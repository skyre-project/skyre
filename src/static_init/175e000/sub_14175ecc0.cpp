// name: Setting_fCombatPathingGoalRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e30 is the setting "fCombatPathingGoalRayCastPathDistance")
// Stores a vtable into static DAT_1420a3e30, calls a virtual method on sub_1401499e0's result, then calls sub_140fc2320 on the static.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3e30;
extern "C" char desc_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a3e30)->Destroy(); }
};
}

extern "C" void sub_14175ecc0(void) {
    Guard g;
    DAT_1420a3e30 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3e30);
}

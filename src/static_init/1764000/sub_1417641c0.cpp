// name: Setting_fCombatEnvironmentBloodChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e88 is the setting "fCombatEnvironmentBloodChance")
// sub_1417641c0: init GameSettingCollection setting global via vfunc+0x10, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6e88;
extern "C" char desc_1417e0360[];

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417641c0() {
    Guard g{&DAT_1420a6e88};
    DAT_1420a6e88 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6e88);
}

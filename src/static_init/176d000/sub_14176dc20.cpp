// name: Setting_sNormalWeaponsResisted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6798 is the setting "sNormalWeaponsResisted")
// sub_14176dc20: static init — set SettingT<GameSettingCollection> vtable into global, register via vfunc, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6798;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176dc20(void) {
    DAT_1420a6798 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (void*)&DAT_1420a6798 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6798);
}

// name: Setting_iPersuasionAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8358 is the setting "iPersuasionAngleMin")
// sub_141776370: installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then cleans up global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8358;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141776370() {
    DAT_1420a8358 = SettingT_GameSettingCollection_vftable;
    Guard g = { &DAT_1420a8358 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8358);
}

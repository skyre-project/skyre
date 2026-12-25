// name: Setting_sHairColor3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aced0 is the setting "sHairColor3")
// sub_1417801e0: init static SettingT<GameSettingCollection> global, register via vfunc+0x10, then destroy it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aced0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417801e0() {
    SettingGuard g = { &DAT_1420aced0 };
    DAT_1420aced0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aced0);
}

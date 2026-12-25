// name: Setting_fTrackFudgeZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0478 is the setting "fTrackFudgeZ")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b0478;
namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}
// SettingT<GameSettingCollection> static init: store vtable, query collection, vcall, release.
extern "C" void sub_141789b20() {
    DAT_1420b0478 = vtbl_1417e0360;
    Guard g = { (Setting*)&DAT_1420b0478 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0478);
}

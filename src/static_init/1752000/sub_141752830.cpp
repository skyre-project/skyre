// name: Setting_fFastWalkInterpolationBetweenWalkAndRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03f8 is the setting "fFastWalkInterpolationBetweenWalkAndRun")
// sub_141752830: init global GameSettingCollection setting, dispatch vslot+0x10 on getter result, then release
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a03f8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141752830() {
    DAT_1420a03f8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a03f8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a03f8);
}

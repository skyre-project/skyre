// name: Setting_fDetectionUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f030 is the setting "fDetectionUpdateTimeMin")
// sub_1417523d0: set global SettingT vtable, call singleton vfunc+0x10 with &global, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f030;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417523d0() {
    SettingGuard g = { (Setting*)&Setting_fDetectionUpdateTimeMin };
    Setting_fDetectionUpdateTimeMin = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_fDetectionUpdateTimeMin);
}

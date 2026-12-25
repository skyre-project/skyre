// name: Setting_iPersuasionPower1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8298 is the setting "iPersuasionPower1")
// sub_141776730: static init of SettingT<GameSettingCollection> global; virtual register call, then teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8298;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141776730() {
    DAT_1420a8298 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.s = (Setting*)&DAT_1420a8298;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8298);
}

// name: Setting_iDebrisMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6030 is the setting "iDebrisMaxCount")
// Static init of SettingT<GameSettingCollection> global: store vtable, virtual register call, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void* DAT_1420a6030;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176d090(void) {
    DAT_1420a6030 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a6030 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6030);
}

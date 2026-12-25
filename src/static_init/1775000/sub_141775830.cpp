// name: Setting_iClassScout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9990 is the setting "iClassScout")
// sub_141775830: static init of SettingT<GameSettingCollection> global, register via vfunc +0x10, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9990;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775830() {
    DAT_1420a9990 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { (Setting*)&DAT_1420a9990 };
    v0->Remove((void*)&DAT_1420a9990);
}

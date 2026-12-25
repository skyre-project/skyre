// name: Setting_iClassAcrobat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9858 is the setting "iClassAcrobat")
// sub_1417752e0: set global SettingT vtable, call singleton vfunc+0x10 with &global, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a9858;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a9858)->Destroy(); }
};
}

extern "C" void sub_1417752e0() {
    Guard g;
    DAT_1420a9858 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9858);
}

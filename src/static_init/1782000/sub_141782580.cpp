// name: Setting_sNoBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea78 is the setting "sNoBolts")
// sub_141782580: stores vtable ptr in DAT_1420aea78, virtual call at +0x10 with &global, then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aea78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aea78)->Destroy(); }
};
}

extern "C" void sub_141782580() {
    Guard g;
    DAT_1420aea78 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aea78);
}

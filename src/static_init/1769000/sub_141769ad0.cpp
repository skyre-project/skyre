// name: Setting_fStaggerMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6108 is the setting "fStaggerMassMult")
// sub_141769ad0: store SettingT vtable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6108;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a6108)->Destroy(); }
};
}

extern "C" void sub_141769ad0() {
    DAT_1420a6108 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6108);
}

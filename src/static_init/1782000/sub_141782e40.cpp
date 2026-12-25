// name: Setting_sNoSleepInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3d8 is the setting "sNoSleepInAir")
// Sets vtable on global setting object, invokes vfunc+0x10 on singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af3d8;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141782e40() {
    DAT_1420af3d8 = vtbl_1417e0360;
    Guard g{ (Setting*)&DAT_1420af3d8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420af3d8);
}

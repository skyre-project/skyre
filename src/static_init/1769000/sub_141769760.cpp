// name: Setting_fStagger2WeapMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6150 is the setting "fStagger2WeapMult")
// Stores the SettingT<GameSettingCollection> vtable into a global, calls vfunc+0x10 on the GameSettingCollection singleton, then runs the setting teardown via an RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6150;

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141769760() {
    DAT_1420a6150 = (void*)vtbl_1417e0360;
    Guard g = { &DAT_1420a6150 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6150);
}

// name: Setting_fKnockdownAgilMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7218 is the setting "fKnockdownAgilMult")
// sub_141767fa0: set global SettingT vtable, call virtual on singleton with &global, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7218;

namespace {
struct SettingGuard {
    void* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141767fa0() {
    DAT_1420a7218 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void*)&DAT_1420a7218 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7218);
}

// name: Setting_sStormcloak_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad350 is the setting "sStormcloak")
// sub_141787f30: init DAT_1420ad350 with SettingT vtable, call singleton vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad350;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad350)->Destroy(); }
};
}

extern "C" void sub_141787f30() {
    SettingGuard g;
    DAT_1420ad350 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad350);
}

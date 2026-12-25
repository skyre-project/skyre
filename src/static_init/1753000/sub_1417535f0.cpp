// name: Setting_fHealthRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12c8 is the setting "fHealthRegenDelayMax")
// sub_1417535f0: init global setting slot DAT_1420a12c8 via GameSettingCollection vfunc+0x10, then release it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a12c8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417535f0(void) {
    DAT_1420a12c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a12c8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a12c8);
}

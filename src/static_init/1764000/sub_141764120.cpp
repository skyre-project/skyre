// name: Setting_fCombatDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71e8 is the setting "fCombatDistance")
// sub_141764120: set global SettingT vtable, call getter + virtual +0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void** DAT_1420a71e8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141764120() {
    DAT_1420a71e8 = (void**)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a71e8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a71e8);
}

// name: Setting_fCombatBetweenAdvanceTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dd8 is the setting "fCombatBetweenAdvanceTimer")
// sub_141763220: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5dd8;

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141763220(void) {
    DAT_1420a5dd8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (char*)&DAT_1420a5dd8 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5dd8);
}

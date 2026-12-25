// name: Setting_sHeavyArmorNoJump_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af588 is the setting "sHeavyArmorNoJump")
// sub_1417804b0: static init of SettingT<GameSettingCollection> global; dtor on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af588;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420af588)->Destroy(); }
};
}

extern "C" void sub_1417804b0(void) {
    SettingScope scope;
    DAT_1420af588 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420af588);
}

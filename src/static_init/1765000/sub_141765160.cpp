// name: Setting_fCombatRelativeDamageMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7620 is the setting "fCombatRelativeDamageMod")
// sub_141765160: init global GameSettingCollection setting (vftable store), virtual call on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7620;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141765160(void) {
    DAT_1420a7620 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420a7620 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7620);
}

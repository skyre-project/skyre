// name: Setting_sMagicDeliveryStrike_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076620 is the setting "sMagicDeliveryStrike")
// Sets DAT_142076620 to a SettingT vtable, calls getter + vfunc+0x10 on it, then releases the setting on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_142076620[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14173c120(void) {
    SettingGuard g;
    g.p = (Setting*)DAT_142076620;
    *(void**)DAT_142076620 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142076620);
}

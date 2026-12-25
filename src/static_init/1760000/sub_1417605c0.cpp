// name: Setting_fCombatStealthPointDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38c0 is the setting "fCombatStealthPointDrainMult")
// Init GameSettingCollection setting global: set vftable, call singleton vslot+0x10 with it, then tear down via sub_140fc2320 in guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a38c0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a38c0)->Destroy(); }
};
}

extern "C" void sub_1417605c0() {
    SettingGuard g;
    *(void**)DAT_1420a38c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a38c0);
}

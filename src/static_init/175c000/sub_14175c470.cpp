// name: Setting_fCombatFleeAllyDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3500 is the setting "fCombatFleeAllyDistanceMax")
// Sets the SettingT<GameSettingCollection> vtable on a global, registers it with the collection vcall, then tears it down on scope exit.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a3500[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_1420a3500)); }
};
}

extern "C" void sub_14175c470() {
    SettingGuard g;
    *(void**)DAT_1420a3500 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3500);
}

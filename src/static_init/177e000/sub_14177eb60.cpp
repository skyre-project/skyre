// name: Setting_sEffectsListDisplayMins_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef58 is the setting "sEffectsListDisplayMins")
// Sets the SettingT<GameSettingCollection> vtable into a global, registers it via the singleton's vslot 0x10, then tears it down.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aef58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { Setting_dtor_c2320(static_cast<Setting*>(p)); }
};
}

extern "C" void sub_14177eb60(void) {
    DAT_1420aef58 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420aef58 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aef58);
}

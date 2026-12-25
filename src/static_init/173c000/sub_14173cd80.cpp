// name: Setting_fMagicSprayOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b98 is the setting "fMagicSprayOptimalDistance")
// sub_14173cd80: set GameSettingCollection-style vtable into global, virtual-call singleton, then cleanup.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076b98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_142076b98)); }
};
}

extern "C" void sub_14173cd80(void) {
    SettingGuard g;
    DAT_142076b98 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_142076b98);
}

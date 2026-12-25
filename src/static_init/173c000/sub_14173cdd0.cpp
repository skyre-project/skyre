// name: Setting_iWortcraftMaxEffectsApprentice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c10 is the setting "iWortcraftMaxEffectsApprentice")
// sub_14173cdd0: init global SettingT vtable slot, call vfunc+0x10 on GameSettingCollection singleton, then cleanup.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076c10;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_142076c10)); }
};
}

extern "C" void sub_14173cdd0() {
    CleanupGuard g;
    DAT_142076c10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_142076c10);
}

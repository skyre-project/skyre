// name: Setting_sIllusion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad788 is the setting "sIllusion")
// Stores the SettingT vtable into DAT_1420ad788, calls the GameSettingCollection vfunc+0x10 with its address, then releases it via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad788;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ad788)); }
};
}

extern "C" void sub_141780690() {
    SettingGuard g;
    DAT_1420ad788 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ad788);
}

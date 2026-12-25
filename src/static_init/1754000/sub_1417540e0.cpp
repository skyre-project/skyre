// name: Setting_fPickNumBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb88 is the setting "fPickNumBase")
// Stores SettingT<GameSettingCollection> vtable into global, invokes singleton vfunc+0x10, then cleans up the setting.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_14209fb88;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209fb88)); }
};
}

extern "C" void sub_1417540e0(void) {
    SettingGuard g;
    DAT_14209fb88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fb88);
}

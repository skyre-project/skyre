// name: Setting_fPersuasionAccuracyMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84d8 is the setting "fPersuasionAccuracyMinDispostion")
// sub_141772900: init global SettingT<GameSettingCollection> vtable ptr, virtual-call registration, then teardown via guard dtor.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a84d8;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a84d8)); }
};
}

extern "C" void sub_141772900() {
    SettingGuard g;
    DAT_1420a84d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a84d8);
}

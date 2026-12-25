// name: Setting_fAIHoldDefaultHeadTrackTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb38 is the setting "fAIHoldDefaultHeadTrackTimer")
// sub_14174fe50: init global SettingT<GameSettingCollection> vtable, call getter + vfunc(+0x10), dtor global
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eb38;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209eb38)); }
};
}

extern "C" void sub_14174fe50() {
    SettingDtorGuard g;
    DAT_14209eb38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209eb38);
}

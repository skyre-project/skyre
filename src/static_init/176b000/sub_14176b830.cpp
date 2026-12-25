// name: Setting_fWeaponBashMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ef8 is the setting "fWeaponBashMax")
// sub_14176b830: static-init thunk; set global vtable, call virtual +0x10 on sub_1401499e0() result, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a5ef8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176b830() {
    SettingGuard g = { DAT_1420a5ef8 };
    *(void**)DAT_1420a5ef8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a5ef8);
}

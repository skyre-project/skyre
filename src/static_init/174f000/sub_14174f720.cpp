// name: Setting_fAIEscortFastTravelMaxDistFromPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fed0 is the setting "fAIEscortFastTravelMaxDistFromPath")
// sub_14174f720: init global setting vtable slot, call singleton vfunc+0x10 with its address, then dtor-call the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fed0;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14174f720() {
    DAT_14209fed0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14209fed0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209fed0);
}

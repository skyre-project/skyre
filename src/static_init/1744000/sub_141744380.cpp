// name: Setting_sHolidayMerchantsFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a480 is the setting "sHolidayMerchantsFestival")
// sub_141744380: init global SettingT<GameSettingCollection> vtable, call virtual +0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a480;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a480)->Destroy(); }
};
}

extern "C" void sub_141744380() {
    SettingGuard g;
    DAT_14207a480 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a480);
}

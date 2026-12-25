// name: Setting_sRSMJawHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfe0 is the setting "sRSMJawHeight")
// sub_1417854b0: init GameSettingCollection global vtable, notify singleton via vfunc+0x10, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adfe0;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&Setting_sRSMJawHeight)->Destroy(); }
};
}

extern "C" void sub_1417854b0(void) {
    Setting_sRSMJawHeight = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_sRSMJawHeight);
}

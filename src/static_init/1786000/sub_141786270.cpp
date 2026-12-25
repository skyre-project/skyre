// name: Setting_sReportModCat_Harassment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0230 is the setting "sReportModCat_Harassment")
// sub_141786270: init DAT_1420b0230 = SettingT vtable, virtual-call on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b0230;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0230)->Destroy(); }
};
}

extern "C" void sub_141786270() {
    SettingGuard g;
    DAT_1420b0230 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0230);
}

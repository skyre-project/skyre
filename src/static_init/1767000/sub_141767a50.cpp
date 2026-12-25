// name: Setting_fIronSightsDOFStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5388 is the setting "fIronSightsDOFStrengthCap")
// sub_141767a50: set GameSettingCollection setting vptr global, call virtual +0x10 on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5388;

namespace {
struct Restore {
    ~Restore() { ((Setting*)&DAT_1420a5388)->Destroy(); }
};
}

extern "C" void sub_141767a50(void) {
    Restore guard;
    DAT_1420a5388 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5388);
}

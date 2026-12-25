// name: Setting_iDragonFastTravelMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0440 is the setting "iDragonFastTravelMinDistance")
// sub_141757290: store SettingT vftable into global setting, call virtual +0x10 on sub_1401499e0() result, then release setting via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0440;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141757290() {
    SettingGuard g = { (Setting*)&DAT_1420a0440 };
    DAT_1420a0440 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0440);
}

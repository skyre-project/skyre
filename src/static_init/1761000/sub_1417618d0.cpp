// name: Setting_fAIFleeSuccessTimeout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4458 is the setting "fAIFleeSuccessTimeout")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4458;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4458)->Destroy(); }
};
}
extern "C" void sub_1417618d0() {
    SettingGuard g;
    DAT_1420a4458 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4458);
}

// name: Setting_fVATSTargetFOVMinFOV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6288 is the setting "fVATSTargetFOVMinFOV")
// Stores SettingT vtable into global, calls virtual on GameSettingCollection singleton, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6288;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6288)->Destroy(); }
};
}
extern "C" void sub_14176b560() {
    SettingGuard g;
    DAT_1420a6288 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6288);
}

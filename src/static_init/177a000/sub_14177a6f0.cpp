// name: Setting_fFloatQuestMarkerMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad830 is the setting "fFloatQuestMarkerMaxDistance")
// Static init thunk: set vftable into DAT_1420ad830, call vfunc+0x10 on singleton, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad830;
namespace {
struct TeardownGuard {
    void* obj;
    ~TeardownGuard() { ((Setting*)obj)->Destroy(); }
};
}
extern "C" void sub_14177a6f0(void) {
    DAT_1420ad830 = SettingT_GameSettingCollection_vftable;
    TeardownGuard g = { (void*)&DAT_1420ad830 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad830);
}

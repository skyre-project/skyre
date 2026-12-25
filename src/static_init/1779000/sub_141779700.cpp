// name: Setting_fShockBranchSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab748 is the setting "fShockBranchSegmentLength")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
namespace {
struct SettingGuard {
    ~SettingGuard();
};
}
extern "C" void* DAT_1420ab748;
extern "C" char desc_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard2 { ~SettingGuard2() { ((Setting*)&DAT_1420ab748)->Destroy(); } };
}
// Sets the global setting vtable, calls a virtual method on the singleton, then tears the setting down.
extern "C" void sub_141779700() {
    SettingGuard2 g;
    DAT_1420ab748 = (void*)desc_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ab748);
}

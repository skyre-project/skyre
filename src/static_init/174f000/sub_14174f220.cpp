// name: Setting_fAIAcquireObjectDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f870 is the setting "fAIAcquireObjectDistance")
// Sets the global setting vtable, dispatches a virtual call on sub_1401499e0's result, then runs cleanup on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f870;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174f220(void) {
    SettingGuard g = { (void*)&DAT_14209f870 };
    DAT_14209f870 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f870);
}

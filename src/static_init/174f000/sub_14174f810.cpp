// name: Setting_fAIEscortWaitDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe70 is the setting "fAIEscortWaitDistanceExterior")
// Sets a global setting-object vtable, calls a virtual on the singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fe70;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174f810() {
    DAT_14209fe70 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_14209fe70 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fe70);
}

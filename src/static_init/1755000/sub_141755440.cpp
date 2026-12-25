// name: Setting_fSandboxMealDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a70 is the setting "fSandboxMealDurationMin")
// Init static SettingT<GameSettingCollection> global, dispatch via singleton vtable, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a0a70[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755440() {
    *(void**)DAT_1420a0a70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0a70);
    ((Setting*)DAT_1420a0a70)->Destroy();
}

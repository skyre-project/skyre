// name: Setting_fAuroraFadeInStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7d8 is the setting "fAuroraFadeInStart")
// Sets up the GameSettingCollection SettingT global, invokes its vfunc +0x10 on the singleton, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_14209e7d8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174e570(void) {
    *(void**)DAT_14209e7d8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)DAT_14209e7d8 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_14209e7d8);
}

// name: Setting_fAutoraFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7f0 is the setting "fAutoraFadeIn")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_14209e7f0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174e520(void) {
    *(void**)DAT_14209e7f0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_14209e7f0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209e7f0);
}

// name: Setting_fMapMarkerMinFadeAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9618 is the setting "fMapMarkerMinFadeAlpha")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9618;
namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417710f0() {
    DAT_1420a9618 = SettingT_GameSettingCollection_vftable;
    SettingGuard g(&DAT_1420a9618);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9618);
}

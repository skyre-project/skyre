// name: Setting_fMapQuestMarkerMinPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9648 is the setting "fMapQuestMarkerMinPercentSize")
// sub_141771230: store SettingT vtable into global, virtual-register it via getter, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9648[];

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)DAT_1420a9648)->Destroy(); }
};
}

extern "C" void sub_141771230() {
    SettingGlobalGuard g;
    *(void**)DAT_1420a9648 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9648);
}

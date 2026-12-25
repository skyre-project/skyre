// name: Setting_fGameplaySpeakingEmotionMinChangeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f60 is the setting "fGameplaySpeakingEmotionMinChangeValue")
// sub_141770150: init global SettingT<GameSettingCollection> vtable slot, virtual-dispatch via getter, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9f60;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9f60)->Destroy(); }
};
}

extern "C" void sub_141770150() {
    SettingGuard g;
    DAT_1420a9f60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9f60);
}

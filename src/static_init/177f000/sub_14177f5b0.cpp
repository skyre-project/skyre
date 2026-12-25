// name: Setting_sFood_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec88 is the setting "sFood")
// sub_14177f5b0: init GameSettingCollection setting global, virtual call on singleton, then dtor-call the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aec88[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14177f5b0() {
    SettingGuard g{ (Setting*)DAT_1420aec88 };
    *(void**)DAT_1420aec88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aec88);
}

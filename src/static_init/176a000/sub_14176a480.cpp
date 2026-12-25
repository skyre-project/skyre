// name: Setting_fVATSDOFStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53e8 is the setting "fVATSDOFStrengthCap")
// Sets the GameSettingCollection setting global's vtable, calls a vfunc on the collection singleton, then runs the setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a53e8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a53e8)->Destroy(); }
};
}

extern "C" void sub_14176a480() {
    SettingGuard g;
    *(void**)DAT_1420a53e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a53e8);
}

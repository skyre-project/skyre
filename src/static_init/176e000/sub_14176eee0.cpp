// name: Setting_fCrimeGoldSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d48 is the setting "fCrimeGoldSteal")
// sub_14176eee0: init GameSettingCollection-typed setting global, vcall +0x10 on singleton, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8d48;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176eee0(void) {
    DAT_1420a8d48 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a8d48 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8d48);
}

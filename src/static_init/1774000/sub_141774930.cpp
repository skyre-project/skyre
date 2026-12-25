// name: Setting_fTorchEvaluationTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8520 is the setting "fTorchEvaluationTimer")
// sub_141774930: init global GameSetting object (vtable 0x1417e0360), register with collection singleton, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8520[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a8520)->Destroy(); }
};
}

extern "C" void sub_141774930() {
    SettingGuard g;
    *(void**)DAT_1420a8520 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a8520);
}

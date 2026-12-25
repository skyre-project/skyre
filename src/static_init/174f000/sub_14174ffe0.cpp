// name: Setting_fAIIdleWaitTimeComplexScene_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb70 is the setting "fAIIdleWaitTimeComplexScene")
// sub_14174ffe0: stores SettingT<GameSettingCollection> vptr into global, calls virtual +0x10 on singleton, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209fb70[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209fb70)->Destroy(); }
};
}

extern "C" void sub_14174ffe0() {
    SettingGuard g;
    *(void**)DAT_14209fb70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_14209fb70);
}

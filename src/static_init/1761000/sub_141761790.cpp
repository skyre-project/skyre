// name: Setting_fAIFaceTargetAnimationAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44e8 is the setting "fAIFaceTargetAnimationAngle")
// sub_141761790: init GameSettingCollection setting global (vtbl store, virtual call on singleton, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a44e8[];
namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141761790() {
    *(void**)DAT_1420a44e8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)DAT_1420a44e8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a44e8);
}

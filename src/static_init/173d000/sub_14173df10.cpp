// name: Setting_fLeveledActorMultEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775c0 is the setting "fLeveledActorMultEasy")
// sub_14173df10: store global setting vtable, virtual-dispatch on singleton with &global, finalize global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420775c0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Guard {
    __forceinline ~Guard() { ((Setting*)DAT_1420775c0)->Destroy(); }
};
}
extern "C" void sub_14173df10(void) {
    Guard g;
    *(void**)DAT_1420775c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420775c0);
}

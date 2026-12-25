// name: Setting_fCameraShakeDistFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa200 is the setting "fCameraShakeDistFadeStart")
// sub_14176e4e0: stores a vtable into a global setting object, calls a virtual slot on the object from sub_1401499e0, then tears the global down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa200;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aa200)->Destroy(); }
};
}

extern "C" void sub_14176e4e0() {
    SettingGuard g;
    DAT_1420aa200 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420aa200);
}

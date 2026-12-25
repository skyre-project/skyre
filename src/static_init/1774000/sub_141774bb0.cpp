// name: Setting_fVATSSmartCameraCheckStepDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa260 is the setting "fVATSSmartCameraCheckStepDistance")
// Init global setting object (vtable store, vfunc +0x10 registration), teardown via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa260;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141774bb0() {
    DAT_1420aa260 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420aa260 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa260);
}

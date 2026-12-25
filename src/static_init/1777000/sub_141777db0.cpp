// name: Setting_fMagicDualCastingTimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb80 is the setting "fMagicDualCastingTimeMult")
// sub_141777db0: store vtable into DAT_1420abb80, call getter + vfunc+0x10 with &global, then sub_140fc2320(&global) via RAII guard.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1420abb80[];
extern "C" char DAT_1417e0360[];

namespace {
struct GlobalGuard {
    ~GlobalGuard() { Setting_dtor_c2320(DAT_1420abb80); }
};
}

extern "C" void sub_141777db0() {
    GlobalGuard g;
    *(void**)DAT_1420abb80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420abb80);
}

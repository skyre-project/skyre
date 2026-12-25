// name: Setting_fMagicTelekinesisThrowAccelerate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab340 is the setting "fMagicTelekinesisThrowAccelerate")
// static init thunk: set vtable of global setting, register via singleton vfunc, then run cleanup/registration call
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab340;

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(&DAT_1420ab340); }
};
}

extern "C" void sub_141778f30() {
    Guard g;
    DAT_1420ab340 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* s = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    s->Remove(&DAT_1420ab340);
}

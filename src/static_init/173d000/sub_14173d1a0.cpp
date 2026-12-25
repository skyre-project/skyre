// name: Setting_sMagicCastShoutWhileCasting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d48 is the setting "sMagicCastShoutWhileCasting")
// Sets vtable of global SettingT object, calls collection vfunc slot 0x10, then runs the object's dtor via RAII guard.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_142076d48[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { Setting_dtor_c2320(p); }
};
}

extern "C" void sub_14173d1a0(void) {
    SettingGuard g = { DAT_142076d48 };
    *(void**)DAT_142076d48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142076d48);
}

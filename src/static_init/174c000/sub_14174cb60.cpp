// name: Setting_fDefaultMagicka_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd00 is the setting "fDefaultMagicka")
// sub_14174cb60: init DAT_14209cd00 with vtable 0x1417e0360, call getter+vfunc+1 dtor-style cleanup
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cd00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct CleanupGuard {
    __forceinline ~CleanupGuard() { Setting_dtor_c2320((void*)&DAT_14209cd00); }
};
}

extern "C" void sub_14174cb60() {
    CleanupGuard g;
    DAT_14209cd00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209cd00);
}

// name: Setting_fAlchemyIngredientInitMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaab8 is the setting "fAlchemyIngredientInitMult")
// sub_14176e030: static-init thunk; stores vtable into DAT_1420aaab8, calls getter + vfunc+0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaab8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176e030() {
    DAT_1420aaab8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420aaab8 };
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420aaab8);
}

// name: Setting_sMagicDeliveryAimed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a90 is the setting "sMagicDeliveryAimed")
// Stores a vtable ptr into a global, calls a virtual slot 0x10 on sub_1401499e0's result, then tears down the global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076a90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142076a90)->Destroy(); }
};
}

extern "C" void sub_14173d290() {
    SettingGuard g;
    DAT_142076a90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076a90);
}

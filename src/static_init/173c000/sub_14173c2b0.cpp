// name: Setting_sMagicEffectItemFeet_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076548 is the setting "sMagicEffectItemFeet")
// sub_14173c2b0: stores a vtable ptr into a global, calls the singleton's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076548;

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173c2b0() {
    DAT_142076548 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (void*)&DAT_142076548 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_142076548);
}

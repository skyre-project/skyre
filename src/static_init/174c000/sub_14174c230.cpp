// name: Setting_sPronounPosObjMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb58 is the setting "sPronounPosObjMale")
// sub_14174c230: stores a vtable into a global, calls a virtual slot +0x10 on sub_1401499e0's result, then calls sub_140fc2320 on the global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cb58;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174c230() {
    SettingGuard g{ &DAT_14209cb58 };
    DAT_14209cb58 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cb58);
}

// name: Setting_fDetectionActionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05a8 is the setting "fDetectionActionTimer")
// sub_141752060: install SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on collection, then run dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a05a8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a05a8)->Destroy(); }
};
}

extern "C" void sub_141752060() {
    SettingGuard g;
    *(void**)DAT_1420a05a8 = (void*)SettingT_GameSettingCollection_vftable;
    void* v = GameSettingCollection_GetSingleton();
    ((void (*)(void*, void*))(*(const GameSettingCollection_vtbl**)v)->Remove)(v, (void*)DAT_1420a05a8);  // class: GUESS (confidence: medium) (read, not recorded)
}

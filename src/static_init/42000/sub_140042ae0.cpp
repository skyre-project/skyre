// name: Setting_fAIDodgeVerticalRangedAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a44b8 is the setting "fAIDodgeVerticalRangedAttackMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a44b8[];
extern "C" void dtor_141761650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042ae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a44b8);
    atexit(dtor_141761650);
}

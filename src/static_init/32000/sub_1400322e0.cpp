// name: Setting_iBoneLODDistMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f1f8 is the setting "iBoneLODDistMult")
#include "types/SettingInit.h"
extern "C" char desc_14209f1f8[];
extern "C" void dtor_141756ed0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400322e0() throw(...) {
    AddSetting<GameSettings>(desc_14209f1f8);
    atexit(dtor_141756ed0);
}

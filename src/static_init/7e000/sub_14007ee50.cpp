// name: Setting_fExpressionStrengthAdd_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0310 is the setting "fExpressionStrengthAdd")
#include "types/SettingInit.h"
extern "C" char desc_1420b0310[];
extern "C" void dtor_141789260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ee50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0310);
    atexit(dtor_141789260);
}

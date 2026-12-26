// name: Setting_fReflectedAbsorbChanceReduction_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab880 is the setting "fReflectedAbsorbChanceReduction")
#include "types/SettingInit.h"
extern "C" char desc_1420ab880[];
extern "C" void dtor_1417793e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068380() throw(...) {
    AddSetting<GameSettings>(desc_1420ab880);
    atexit(dtor_1417793e0);
}

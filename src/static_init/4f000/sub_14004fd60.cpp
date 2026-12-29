// name: Setting_fStaggerBlockMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a60d8 is the setting "fStaggerBlockMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60d8[];
extern "C" void dtor_1417699e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fd60() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockMult_Setting);
    crt_atexit(dtor_1417699e0);
}

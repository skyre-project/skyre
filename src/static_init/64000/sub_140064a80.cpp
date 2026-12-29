// name: Setting_fAlchemyGoldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac50 is the setting "fAlchemyGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac50[];
extern "C" void dtor_141777040();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064a80() throw(...) {
    AddSetting<GameSettings>(fAlchemyGoldMult_Setting);
    crt_atexit(dtor_141777040);
}

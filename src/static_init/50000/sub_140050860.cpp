// name: Setting_fUnarmedCreatureDPSMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7890 is the setting "fUnarmedCreatureDPSMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7890[];
extern "C" void dtor_14176a0c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050860() throw(...) {
    AddSetting<GameSettings>(DAT_1420a7890);
    crt_atexit(dtor_14176a0c0);
}

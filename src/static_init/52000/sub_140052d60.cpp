// name: Setting_fVatsShotgunSpreadRatio_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a56d0 is the setting "fVatsShotgunSpreadRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a56d0[];
extern "C" void dtor_14176b7e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052d60() throw(...) {
    AddSetting<GameSettings>(fVatsShotgunSpreadRatio_Setting);
    crt_atexit(dtor_14176b7e0);
}

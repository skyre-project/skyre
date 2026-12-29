// name: Setting_fItemPointsMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac68 is the setting "fItemPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac68[];
extern "C" void dtor_1417771d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064d00() throw(...) {
    AddSetting<GameSettings>(fItemPointsMult_Setting);
    crt_atexit(dtor_1417771d0);
}

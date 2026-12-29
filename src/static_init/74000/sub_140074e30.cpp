// name: Setting_sMissingImage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acdb0 is the setting "sMissingImage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acdb0[];
extern "C" void dtor_1417820d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074e30() throw(...) {
    AddSetting<GameSettings>(sMissingImage_Setting);
    crt_atexit(dtor_1417820d0);
}

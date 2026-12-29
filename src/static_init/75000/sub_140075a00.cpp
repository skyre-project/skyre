// name: Setting_sNoFastTravelScriptBlock_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acae0 is the setting "sNoFastTravelScriptBlock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acae0[];
extern "C" void dtor_141782940();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075a00() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelScriptBlock_Setting);
    crt_atexit(dtor_141782940);
}

// name: Setting_sMiscConstantEffect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af708 is the setting "sMiscConstantEffect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af708[];
extern "C" void dtor_141781ea0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074b20() throw(...) {
    AddSetting<GameSettings>(sMiscConstantEffect_Setting);
    crt_atexit(dtor_141781ea0);
}

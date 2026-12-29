// name: Setting_iMinClipSizeToAddReloadDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7860 is the setting "iMinClipSizeToAddReloadDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7860[];
extern "C" void dtor_14176d360();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055750() throw(...) {
    AddSetting<GameSettings>(iMinClipSizeToAddReloadDelay_Setting);
    crt_atexit(dtor_14176d360);
}

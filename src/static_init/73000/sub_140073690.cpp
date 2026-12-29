// name: Setting_sLearn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420affa8 is the setting "sLearn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420affa8[];
extern "C" void dtor_141780ff0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073690() throw(...) {
    AddSetting<GameSettings>(sLearn_Setting);
    crt_atexit(dtor_141780ff0);
}

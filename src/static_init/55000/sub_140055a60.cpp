// name: Setting_iPerkMarksmanKnockdownChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6840 is the setting "iPerkMarksmanKnockdownChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6840[];
extern "C" void dtor_14176d590();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055a60() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6840);
    crt_atexit(dtor_14176d590);
}

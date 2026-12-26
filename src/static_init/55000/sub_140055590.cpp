// name: Setting_iMessIntactLimbDismemberChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bd0 is the setting "iMessIntactLimbDismemberChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6bd0[];
extern "C" void dtor_14176d220();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055590() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6bd0);
    crt_atexit(dtor_14176d220);
}

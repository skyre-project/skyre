// name: Setting_iVATSCameraHitDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5538 is the setting "iVATSCameraHitDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5538[];
extern "C" void dtor_14176d720();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055c90() throw(...) {
    AddSetting<GameSettings>(iVATSCameraHitDist_Setting);
    crt_atexit(dtor_14176d720);
}

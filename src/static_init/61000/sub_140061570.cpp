// name: Setting_fVATSSmartCameraCheckStepCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa278 is the setting "fVATSSmartCameraCheckStepCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa278[];
extern "C" void dtor_141774b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061570() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa278);
    atexit(dtor_141774b60);
}

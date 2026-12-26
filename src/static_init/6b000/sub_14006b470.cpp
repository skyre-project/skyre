// name: Setting_fVATSLimbSelectCamPanTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad908 is the setting "fVATSLimbSelectCamPanTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ad908[];
extern "C" void dtor_14177b320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b470() throw(...) {
    AddSetting<GameSettings>(desc_1420ad908);
    atexit(dtor_14177b320);
}

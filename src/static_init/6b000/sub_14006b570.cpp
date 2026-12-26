// name: Setting_fVATSTargetSelectCamPanTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8d8 is the setting "fVATSTargetSelectCamPanTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ad8d8[];
extern "C" void dtor_14177b3c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b570() throw(...) {
    AddSetting<GameSettings>(desc_1420ad8d8);
    atexit(dtor_14177b3c0);
}

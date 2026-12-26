// name: Setting_fSurvArmorScalar_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1568 is the setting "fSurvArmorScalar")
#include "types/SettingInit.h"
extern "C" char desc_1420a1568[];
extern "C" void dtor_1417562a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031040() throw(...) {
    AddSetting<GameSettings>(desc_1420a1568);
    atexit(dtor_1417562a0);
}

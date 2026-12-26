// name: Setting_fSurvNormalHeadBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1460 is the setting "fSurvNormalHeadBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1460[];
extern "C" void dtor_141756520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031440() throw(...) {
    AddSetting<GameSettings>(desc_1420a1460);
    atexit(dtor_141756520);
}

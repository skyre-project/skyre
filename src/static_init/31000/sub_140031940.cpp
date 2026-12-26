// name: Setting_fVoiceRateBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a12b0 is the setting "fVoiceRateBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a12b0[];
extern "C" void dtor_141756840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031940() throw(...) {
    AddSetting<GameSettings>(desc_1420a12b0);
    atexit(dtor_141756840);
}

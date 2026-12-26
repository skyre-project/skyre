// name: Setting_fMagicLightSideOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab190 is the setting "fMagicLightSideOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420ab190[];
extern "C" void dtor_1417784e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066b80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab190);
    atexit(dtor_1417784e0);
}

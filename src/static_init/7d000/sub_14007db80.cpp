// name: Setting_sTreeLODFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae718 is the setting "sTreeLODFade")
#include "types/SettingInit.h"
extern "C" char desc_1420ae718[];
extern "C" void dtor_1417885c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007db80() throw(...) {
    AddSetting<GameSettings>(desc_1420ae718);
    atexit(dtor_1417885c0);
}

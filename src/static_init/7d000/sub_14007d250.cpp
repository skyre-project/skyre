// name: Setting_sStormcloak_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad350 is the setting "sStormcloak")
#include "types/SettingInit.h"
extern "C" char desc_1420ad350[];
extern "C" void dtor_141787f30();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d250() throw(...) {
    AddSetting<GameSettings>(desc_1420ad350);
    atexit(dtor_141787f30);
}

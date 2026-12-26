// name: Setting_fShoutTime2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab928 is the setting "fShoutTime2")
#include "types/SettingInit.h"
extern "C" char desc_1420ab928[];
extern "C" void dtor_141779b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068f80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab928);
    atexit(dtor_141779b60);
}

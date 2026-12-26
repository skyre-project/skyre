// name: Setting_fCreditsScrollSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af270 is the setting "fCreditsScrollSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420af270[];
extern "C" void dtor_14177a4c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069d70() throw(...) {
    AddSetting<GameSettings>(desc_1420af270);
    atexit(dtor_14177a4c0);
}

// name: Setting_sAllegiance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad320 is the setting "sAllegiance")
#include "types/SettingInit.h"
extern "C" char desc_1420ad320[];
extern "C" void dtor_14177c090();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c770() throw(...) {
    AddSetting<GameSettings>(desc_1420ad320);
    atexit(dtor_14177c090);
}

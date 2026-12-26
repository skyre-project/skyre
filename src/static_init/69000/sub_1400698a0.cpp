// name: Setting_iMaxPlayerRunes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abbf8 is the setting "iMaxPlayerRunes")
#include "types/SettingInit.h"
extern "C" char desc_1420abbf8[];
extern "C" void dtor_14177a150();
extern "C" int atexit(void (*)());

extern "C" void sub_1400698a0() throw(...) {
    AddSetting<GameSettings>(desc_1420abbf8);
    atexit(dtor_14177a150);
}

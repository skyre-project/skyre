// name: Setting_sConjuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7b8 is the setting "sConjuration")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad7b8[];
extern "C" void dtor_14177d990();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ea70() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad7b8);
    atexit(dtor_14177d990);
}

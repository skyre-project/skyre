// name: Setting_sTraitsCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abfd0 is the setting "sTraitsCount")
#include "types/SettingInit.h"
extern "C" char desc_1420abfd0[];
extern "C" void dtor_141788520();
extern "C" int atexit(void (*)());

extern "C" void sub_14007daa0() throw(...) {
    AddSetting<GameSettings>(desc_1420abfd0);
    atexit(dtor_141788520);
}

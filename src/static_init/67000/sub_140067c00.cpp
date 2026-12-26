// name: Setting_fMagicTelekinesisThrowAccelerate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab340 is the setting "fMagicTelekinesisThrowAccelerate")
#include "types/SettingInit.h"
extern "C" char desc_1420ab340[];
extern "C" void dtor_141778f30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067c00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab340);
    atexit(dtor_141778f30);
}

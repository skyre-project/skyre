// name: Setting_fMagicTelekinesisThrow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab220 is the setting "fMagicTelekinesisThrow")
#include "types/SettingInit.h"
extern "C" char desc_1420ab220[];
extern "C" void dtor_141778ee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067b80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab220);
    atexit(dtor_141778ee0);
}

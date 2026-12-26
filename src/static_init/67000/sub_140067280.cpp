// name: Setting_fMagicTelekinesisBaseDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab370 is the setting "fMagicTelekinesisBaseDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420ab370[];
extern "C" void dtor_141778940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067280() throw(...) {
    AddSetting<GameSettings>(desc_1420ab370);
    atexit(dtor_141778940);
}

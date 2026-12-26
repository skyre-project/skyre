// name: Setting_sRenameItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff78 is the setting "sRenameItem")
#include "types/SettingInit.h"
extern "C" char desc_1420aff78[];
extern "C" void dtor_141785f50();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a5b0() throw(...) {
    AddSetting<GameSettings>(desc_1420aff78);
    atexit(dtor_141785f50);
}

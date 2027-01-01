// name: RegisterCreator_BGSMusicSilenceTrack  // src: GUESS (confidence: medium) (static initializer registering BGSMusicSilenceTrack creator into function-local factory table, with )
#include "creator_managers.h"

extern "C" int DAT_1431df720;
extern "C" auto_register::Creator DAT_1431df728;
extern "C" char DAT_141833868[];
extern "C" char DAT_141833888[];
extern "C" void sub_141749f50();

extern "C" void sub_14001c830() {
    {
        int key = auto_register::TypeNumber(&BGSMusicSilenceTrack_DoFinish_uiSilenceClassKey, "BGSMusicSilenceTrack");
        DAT_1431df728.vftable = AutoRegisterFactory_BSTDerivedCreator_BGSMusicSilenceTrack_BSIMusicTrack_BSTCreateFactoryManager_unsigned_int;
        DAT_1431df728.Register<creator_managers::MusicTracks>(key);
        DAT_1431df728.vftable = AutoRegisterCreator_BGSMusicSilenceTrack_BSTCreateFactoryManager_unsigned_int_BSIMusicTrack_8_vftable;
    }
    crt_atexit(sub_141749f50);
}

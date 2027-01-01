// name: StaticInit_BGSStandardSoundDef_AutoRegisterCreator  // src: GUESS (confidence: medium) (Static initializer; registers BGSStandardSoundDef creator in the BSTCreateFactoryManager table, atex)
#include "creator_managers.h"

extern "C" int DAT_1431dfae0;
extern "C" auto_register::Creator DAT_1431dfae8;
extern "C" char DAT_141835a88[];
extern "C" char DAT_141835aa8[];
extern "C" void sub_14174a2b0();

extern "C" void sub_14001ce70() {
    {
        int key = auto_register::TypeNumber(&uiStandardSoundDefKey, "BGSStandardSoundDef");
        DAT_1431dfae8.vftable = AutoRegisterFactory_BSTDerivedCreator_BGSStandardSoundDef_BGSSoundDescriptor_BSTCreateFactoryManager_unsigned;
        DAT_1431dfae8.Register<creator_managers::SoundDescriptors>(key);
        DAT_1431dfae8.vftable = AutoRegisterCreator_BGSStandardSoundDef_BSTCreateFactoryManager_unsigned_int_BGSSoundDescriptor_8_vftable;
    }
    crt_atexit(sub_14174a2b0);
}

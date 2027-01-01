// name: StaticInit_RegisterPackageDataCreator  // src: GUESS (confidence: medium) (registers creator into factory manager table via sub_1404502c0, installs final vftable, then atexit-)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f58;
extern "C" void* DAT_1431e91d8;
extern "C" char vtbl_1418c5f10[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b0e0();

extern "C" void sub_140082060() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRef_IPackageData_BSTCreateFactoryManager_BSFixedString_I.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataRef2TypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRef_IPackageData_BSTCreateFactoryManager_BSFixedString_I.vftable = vtbl_1418c5f10;
    crt_atexit(dtor_14178b0e0);
}

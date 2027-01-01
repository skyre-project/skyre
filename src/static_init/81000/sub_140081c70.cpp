// name: StaticInit_RegisterAutoCreator  // src: GUESS (confidence: medium) (registers creator into factory manager table via sub_1404502c0, then sets vftable and atexit-registe)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f18;
extern "C" void* DAT_1431e91b0;
extern "C" char vtbl_1418c5098[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b000();

extern "C" void sub_140081c70() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataLocation_IPackageData_BSTCreateFactoryManager_BSFixedStr.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataLocationTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataLocation_IPackageData_BSTCreateFactoryManager_BSFixedStr.vftable = vtbl_1418c5098;
    crt_atexit(dtor_14178b000);
}

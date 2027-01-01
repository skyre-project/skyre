// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers creator into factory manager table, installs final vftable, then atexit-registers its dest)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f48;
extern "C" void* DAT_1431e91c0;
extern "C" char vtbl_1418c52d8[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b020();

extern "C" void sub_140081d60() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataLocationWrapper_IPackageData_BSTCreateFactoryManager_BSF.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataLocationWrapperTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataLocationWrapper_IPackageData_BSTCreateFactoryManager_BSF.vftable = vtbl_1418c52d8;
    crt_atexit(dtor_14178b020);
}

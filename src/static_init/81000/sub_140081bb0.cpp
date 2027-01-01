// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers creator in factory table, installs vtable, atexit-registers dtor)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f30;
extern "C" void* DAT_1431e9198;
extern "C" char vtbl_1418c51b8[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178afe0();

extern "C" void sub_140081bb0() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataFloat_IPackageData_BSTCreateFactoryManager_BSFixedString.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataFloatTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataFloat_IPackageData_BSTCreateFactoryManager_BSFixedString.vftable = vtbl_1418c51b8;
    crt_atexit(dtor_14178afe0);
}

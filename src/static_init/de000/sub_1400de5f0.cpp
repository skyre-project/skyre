// name: hkVis_AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded table init, registers factory by name, then atexit teardown; a static-init thunk)
#include "creator_managers.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_14326fba0;
extern "C" char DAT_141a08110[];
extern "C" char DAT_141a08130[];
extern "C" void sub_1417b0b40();

extern "C" void sub_1400de5f0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "hkVis");
        DAT_14326fba0.vftable = AutoRegisterFactory_BSTDerivedCreator_BShkVisibilityController_BShkNonTransformController_BSTCreateFactoryMana;
        DAT_14326fba0.Register<creator_managers::NonTransformControllers>(key);
        DAT_14326fba0.vftable = AutoRegisterCreator_BShkVisibilityController_BSTCreateFactoryManager_BSFixedString_BShkNonTransformController;
        BSFixedString_Release(name);
    }
    crt_atexit(sub_1417b0b40);
}

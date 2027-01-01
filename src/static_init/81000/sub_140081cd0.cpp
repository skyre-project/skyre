// name: `dynamic initializer for 'autoRegBGSPackageDataLocationSelector''  // src: LE_MAP (??__EautoRegBGSPackageDataLocationSelector@@YAXXZ, matched by unique string "LocationSelector")
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_1431e91c8;
extern "C" char vtbl_1418c5078[];
extern "C" char vtbl_1418c5098[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b010();

extern "C" void sub_140081cd0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "LocationSelector");
        DAT_1431e91c8.vftable = vtbl_1418c5078;
        DAT_1431e91c8.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(key);
        DAT_1431e91c8.vftable = vtbl_1418c5098;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_14178b010);
}

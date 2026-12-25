// name: BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataLocation>::GetTypeName  // src: FO4_PDB (vtable slot 1)
// sub_140462720: the name of the package data type that the check accepts: "Location".
#include "crt_static_once.h"
#include "global_names.h"  // global names

extern "C" int DAT_1431ec6f0;  // the guard of the name
extern "C" const char* DAT_1431ec6e8;  // the name, a BSFixedString
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void BSFixedString_Release_On_8b520();  // 14178b520: destroys the name at exit

extern "C" const char** sub_140462720() {
    InitStaticOnce(&BGSPackageDataTypeCheck_GetTypeName_6e930_guard, [] {
        BSFixedString_ctor_b0f90(&BGSPackageDataTypeCheck_GetTypeName_6e930_static_data, "Location");
        crt_atexit(BSFixedString_Release_On_8b520);
    });
    return &BGSPackageDataTypeCheck_GetTypeName_6e930_static_data;
}

// name: BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataLocation>::GetTypeName  // src: FO4_PDB (vtable slot 1)
// sub_140462720: the name of the package data type that the check accepts: "Location".
#include "crt_static_once.h"
#include "static_fixed_name.h"
#include "global_names.h"  // global names

extern "C" const char** sub_140462720() throw(...) {
    static StaticFixedName name("Location");
    return (const char**)&name.data;
}

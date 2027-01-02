// package_data_type_checks.h -- BGSPackageDataTypeCheck<A, B>: says whether an input of an AI package has the type a
// procedure wants. There is one object of each, a static local that the first call makes.
// (our file, GPL-3.0-or-later)
#pragma once
#include "global_names.h"  // global names
#include "function_static.h"

extern "C" char DAT_1418c90e8[];

template <char* kTable> inline const void* PackageDataTypeCheck() {
    static StaticImplementation<kTable, IPackageDataTypeCheck_vftable> check;
    return &check;
}

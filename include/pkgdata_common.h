// pkgdata_common.h -- shared by the BGSPackageData* field-table initialisers.
#pragma once
#include "package_data_type_checks.h"
// Field record (0x18 bytes): type-check object, default-present flag, display name.
struct PkgRec { const void* tc; char flag; const char* name; };

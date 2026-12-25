// name: Papyrus_Package_GetTemplate  // src: EXE (Papyrus native registration "Package"."GetTemplate")
// sub_140a5e930: returns *(T*)(sub_140499c10(a3) + 0x30) if non-null, else the null result.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESPackage.h"
#include "types/TESCustomPackageData.h"

// Opaque_140a5e930_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e930_arg2;

extern "C" void* sub_140a5e930(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a5e930_arg2* arg2 /* src: GUESS (low) */, TESPackage* packageSource /* src: GUESS (low) */) {
    TESCustomPackageData* customData = packageSource->GetCustomPackageData();  // src: GUESS (medium)
    if (customData)
        return customData->templateParent;
    return customData;  // src: GUESS (low)
}

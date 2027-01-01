// PackageList -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/PackageList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1404a2c50;  // classhdr: method type
struct PackageList__IPackageVisitor;  // classhdr: method type
struct PackageList {
    __declspec(noinline) long long Destruct_1404a2620() noexcept;          // sub_1404a2620
    SKD_METHOD void AddPackage(void* value__p);         // sub_1404a2670
    SKD_METHOD Struct_1404a2c50* FreePackageList();     // sub_1404a2c50
    SKD_METHOD Struct_1404a2c50* Copy(Struct_1404a2c50* cursor /* src: GUESS (medium) walks source chain */); // sub_1404a2f10
    SKD_METHOD void VisitPackages(PackageList__IPackageVisitor* visitor); // sub_1404a2ff0
    SKD_METHOD char MovePackage(unsigned long long key /* src: GUESS (medium) */, bool remove /* src: GUESS (medium) */); // sub_1404a2720
};

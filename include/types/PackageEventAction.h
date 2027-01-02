// PackageEventAction -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/PackageEventAction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct Actor;  // classhdr: method type
struct PackageEventAction {
    SKD_METHOD unsigned long long* Construct_1404a2350(); // sub_1404a2350
    __declspec(noinline) unsigned int Destruct_1404a2380() noexcept;       // sub_1404a2380
    SKD_METHOD void Load(TESFile* file);                // sub_1404a23f0
    SKD_METHOD void InitItem(TESForm* form /* src: GUESS (high) */); // sub_1404a24d0
    SKD_METHOD TESTopicInfo* GetTopicInfo(Actor* value /* src: GUESS (low) */); // sub_1404a23c0
    SKD_METHOD char Compare(void* rhs__p);              // sub_1404a2590
    SKD_METHOD unsigned int Copy(void* src__p);         // sub_1404a25c0
};

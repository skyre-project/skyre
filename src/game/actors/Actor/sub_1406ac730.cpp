// name: Actor::InitiateClearMountPosition  // src: LE_MAP (order: between 1406ac260 and 1406acad0, callees or strings agree)
// sub_1406ac730 -- under alloc-tag 0x70, if the handle (+0xf8) exists build a type-0x2b record from stack helper objects
// (sub_1404a3370/36b0 and sub_1404a5820), attach it, release the handle's pending item (sub_140496fb0) and notify
// through virtual +0x6f8(rec, true, true).
#include "types/AIProcess.h"
#include "types/PackageTarget.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "mem_tag_scope_alloc_free.h"
struct AIProcess;
struct PackageLocation;
struct TESObjectREFR;
extern "C" char* TESPackage_CreatePackage(unsigned);  // 140496a80
extern "C" PackageLocation* PackageLocation_ctor_a3370(void*);  // 1404a3370
extern "C" void PackageLocation_SetLocReference(PackageLocation*, TESObjectREFR*);  // 1404a36b0
extern "C" char* PackageLocation_dtor_a3460(void*);  // 1404a3460
extern "C" char* PackageTarget_ctor(void*);  // 1404a5820
extern "C" void PackageTarget_dtor(void*);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(void*, unsigned int);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(void*, TESObjectREFR*);  // 1404a5c40
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess*);  // 1406e8370
namespace {
struct A19 {
    char b[0x18];
    A19() { PackageLocation_ctor_a3370(this); }
    ~A19() { PackageLocation_dtor_a3460(this); }
};
struct B19 {
    char b[0x20];
    B19() { PackageTarget_ctor(this); }
    ~B19() { PackageTarget_dtor(this); }
};
}
extern "C" void sub_1406ac730(Actor* self) {
    AutoMemContext tag(MC_AI_HIGH);  // src: GUESS (low)
    if (self->currentProcess != nullptr) {
        TESPackage* pkg = (TESPackage*)TESPackage_CreatePackage(0x2b);  // src: GUESS (medium)
        pkg->packData.packFlags &= 0xfffffff9u;
        A19 helperA;  // src: GUESS (low)
        PackageLocation_SetLocReference((PackageLocation*)&helperA, self);
        pkg->SetPackageLocation((PackageLocation*)&helperA);
        B19 helperB;  // src: GUESS (low)
        pkg->SetPackageTarget((PackageTarget*)&helperB);
        pkg->procedureType = 0x20;
        PackageTarget_SetTargType(pkg->packTarg, 0);
        PackageTarget_SetTargReference(pkg->packTarg, self);
        AIProcess* process = self->currentProcess;  // src: GUESS (medium)
        if (process->currentPackage.package != nullptr) {
            pkg->CopyAllFlags(process->currentPackage.package);
            process = self->currentProcess;
        }
        AIProcess_ComputeLastTimeProcessed(process);
        self->PutCreatedPackage(pkg, true, true);
    }
}

// PackageLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/PackageLocation/PackageLocation.cpp, src/game/ai/PackageLocation/PackageLocation_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IAIWorldLocationHandle at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAIWorldLocationHandle=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAIWorldLocationHandle.h"

struct IAIWorldLocation;
struct TESObjectREFR;
struct PackageLocation;

struct Struct_1404a3f00;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct PackageLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PackageLocation* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(PackageLocation* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(PackageLocation* self);
    /* 003 */ bool (*IsRefAtLocation)(PackageLocation* self, void* context, TESObjectREFR* ref);
};
static_assert(sizeof(PackageLocation_vtbl) == 0x20, "PackageLocation vtable");

struct TESForm;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct PackageLocation : public IAIWorldLocationHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PackageLocation();                  // slot 000
    virtual IAIWorldLocation* AllocateLocation(void* context) override; // slot 001  retail: sub_1404a3f00
    virtual PackageLocation* GetAsPackageLocation() override; // slot 002  retail: sub_1404a5640
    virtual bool IsRefAtLocation(void* context, TESObjectREFR* ref) override; // slot 003  retail: sub_1404a44f0

    // flat union member was: const PackageLocation_vtbl* vtbl;             // classhdr: vtable access

    uint8_t locType;                          // 08  REX::TEnumSet<Type, std::uint8_t>
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t rad;                             // 0C  std::uint32_t
    unsigned char data[0x8];                          // 10  Data

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char* GetLocReference() throw(...);                 // sub_1404a3550
    SKD_METHOD void SetLocReference(TESObjectREFR* owner /* src: GUESS (medium) */); // sub_1404a36b0
    SKD_METHOD void Copy(PackageLocation* src /* src: GUESS (high) */, char force);   // sub_1404a37a0
    SKD_METHOD void* AllocateLocation(Struct_1404a3f00* context /* src: GUESS (medium) */);           // sub_1404a3f00
    SKD_METHOD unsigned int IsRefAtLocation(char** params /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */);           // sub_1404a44f0
    SKD_METHOD bool IsAtLocation(TESObjectREFR* targetRef /* src: GUESS (medium) */, int radius /* src: GUESS (low) */);   // sub_1404a4fc0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1404a5300
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_1404a5460
    SKD_METHOD PackageLocation* DeletingDtor(unsigned int freeMem /* src: GUESS (high) */);       // sub_1404a5600
    SKD_METHOD PackageLocation* Construct(const char* src /* src: GUESS (medium) */);           // sub_1404a33a0
    SKD_METHOD void InitItem(TESFaction* target /* src: GUESS (low) */);             // sub_1404a3b50
    SKD_METHOD bool IsObjectLocation();                 // sub_1404a3d40
    SKD_METHOD unsigned GetRadius();                    // sub_1404a55e0
    SKD_METHOD int GetLocType();                        // sub_1404a3480
    SKD_METHOD void SetLocType(int type);               // sub_1404a3490
    SKD_METHOD uint32_t GetLocInterruptData();          // sub_1404a3630
    SKD_METHOD bool Compare(void* a2__p);               // sub_1404a39f0
    SKD_METHOD bool GetIsValidLocation(TESForm* form /* src: GUESS (high) */); // sub_1404a3d60
    SKD_METHOD TESObjectCELL* GetCell();                // sub_1404a35f0
    SKD_METHOD void* GetLocObject();                    // sub_1404a3610
    SKD_METHOD uint32_t GetLocObjectType();             // sub_1404a3670
    SKD_METHOD unsigned char SetRadius(char* b);        // sub_1404a3530
};

static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation layout");
static_assert(offsetof(PackageLocation, locType) == 0x08, "PackageLocation layout");
static_assert(offsetof(PackageLocation, pad09) == 0x09, "PackageLocation layout");
static_assert(offsetof(PackageLocation, pad0A) == 0x0A, "PackageLocation layout");
static_assert(offsetof(PackageLocation, rad) == 0x0C, "PackageLocation layout");
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation layout");

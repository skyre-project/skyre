// TESContainer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESContainer/TESContainer.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct ContainerObject;
struct TESContainer;

struct TESBoundObject;  // classhdr: method type
struct Opaque_1401e0f90_scrap__p;  // classhdr: method type
struct TESContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESContainer* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESContainer* self);
    /* 002 */ void (*ClearDataComponent)(TESContainer* self);
    /* 003 */ void (*CopyComponent)(TESContainer* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESContainer_vtbl) == 0x20, "TESContainer vtable");

struct ContainerEntryRecord;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct TESContainer : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESContainer();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401e0040
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e0050
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401e0060

    // flat union member was: const TESContainer_vtbl* vtbl;                // classhdr: vtable access

    ContainerObject** containerObjects;       // 08
    uint32_t numContainerObjects;             // 10  std::uint32_t
    bool blockStolenItems;                    // 14
    unsigned char _pad_15[0x3];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_1401e0000
    SKD_METHOD int CopyComponent_1401e0060(BaseFormComponent* rhs); // sub_1401e0060
    SKD_METHOD TESBoundObject* InitItem(TESBoundObject* ctx /* src: GUESS (low) */);     // sub_1401e01d0
    SKD_METHOD void ClearContainerObjects();            // sub_1401e0360
    SKD_METHOD void* AddObject(unsigned int* record /* src: GUESS (medium) */);     // sub_1401e0610
    SKD_METHOD float GetContainerWeight();              // sub_1401e0a80
    SKD_METHOD void CollectUniqueInventoryObjects(Opaque_1401e0f90_scrap__p* scrap__p /* src: GUESS (medium) */); // sub_1401e0f90
    SKD_METHOD TESContainer* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1401e1160
    SKD_METHOD void* AddObject_1401e0450(char* key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */, ContainerEntryRecord* subKey /* src: GUESS (medium) */); // sub_1401e0450
    SKD_METHOD void AddDuplicateObject(void* initArg__p); // sub_1401e07e0
    static SKD_METHOD bool ContainerCanHoldType(char type); // sub_1401e0bf0
    SKD_METHOD void AddToHead(void* item__p);           // sub_1401e1070
    SKD_METHOD unsigned int GetBlockStolenItems();      // sub_1401e0a00
    SKD_METHOD unsigned int GetObjectCount(const TESBoundObject* key /* src: GUESS (medium) */); // sub_1401e0b10
};

static_assert(sizeof(TESContainer) == 0x18, "TESContainer layout");
static_assert(offsetof(TESContainer, containerObjects) == 0x08, "TESContainer layout");
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer layout");
static_assert(offsetof(TESContainer, blockStolenItems) == 0x14, "TESContainer layout");

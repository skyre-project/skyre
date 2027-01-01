// TESDescription -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESDescription.cpp;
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
struct TESDescription;

struct TESFile;  // classhdr: method type
struct Opaque_1401e1530_owner;  // classhdr: method type
struct Opaque_1401e1530_dataA;  // classhdr: method type
struct Opaque_1401e1530_dataB;  // classhdr: method type
struct Opaque_1401e1380_form;  // classhdr: method type
struct TESDescription_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESDescription* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESDescription* self);
    /* 002 */ void (*ClearDataComponent)(TESDescription* self);
    /* 003 */ void (*CopyComponent)(TESDescription* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESDescription_vtbl) == 0x20, "TESDescription vtable");

struct TESDescription : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESDescription();                   // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401e1240
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e1250
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401e1260

    // flat union member was: const TESDescription_vtbl* vtbl;              // classhdr: vtable access

    uint32_t fileOffset;                      // 08  std::uint32_t
    clib::BGSLocalizedStringDL descriptionText; // 0C  BGSLocalizedStringDL

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESDescription* Construct();             // sub_1401e1200
    SKD_METHOD unsigned long long CopyComponent_1401e1260(BaseFormComponent* rhs); // sub_1401e1260
    __declspec(noinline) void LoadDescriptionData(TESFile* other /* src: GUESS (medium) */); // sub_1401e12f0
    SKD_METHOD void GetDescriptionFormatted(Opaque_1401e1530_owner* owner /* src: GUESS (low) */, Opaque_1401e1530_dataA* dataA /* src: GUESS (low) */, Opaque_1401e1530_dataB* dataB /* src: GUESS (low) */, Opaque_1401e1380_form* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_1401e1530
    SKD_METHOD TESDescription* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1401e1e00
    SKD_METHOD void LoadDescriptionFromFile(void* outStr__p, char* reader /* src: GUESS (medium) */, unsigned subRecordType /* src: GUESS (medium) */); // sub_1401e1590
};

static_assert(sizeof(TESDescription) == 0x10, "TESDescription layout");
static_assert(offsetof(TESDescription, fileOffset) == 0x08, "TESDescription layout");
static_assert(offsetof(TESDescription, descriptionText) == 0x0C, "TESDescription layout");

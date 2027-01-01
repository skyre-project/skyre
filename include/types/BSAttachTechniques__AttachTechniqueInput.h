// BSAttachTechniques::AttachTechniqueInput -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAttachTechniques__AttachTechniqueInput.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;
struct BSAttachTechniques__AttachTechniqueInput;

struct BSAttachTechniques__AttachTechniqueInput_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAttachTechniques__AttachTechniqueInput* self, unsigned int flags);
    /* 001 */ void (*Clear)(BSAttachTechniques__AttachTechniqueInput* self);
};
static_assert(sizeof(BSAttachTechniques__AttachTechniqueInput_vtbl) == 0x10, "BSAttachTechniques__AttachTechniqueInput vtable");

struct BSAttachTechniques__AttachTechniqueInput {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAttachTechniques__AttachTechniqueInput(); // slot 000
    virtual SKD_METHOD __int64 Clear();                 // slot 001  sub_140fe01e0

    // flat union member was: const BSAttachTechniques__AttachTechniqueInput_vtbl* vtbl; // classhdr: vtable access

    NiNode* current3DRoot;                    // 08  NiPointer<NiNode>
    NiNode* attachedArt;                      // 10  NiPointer<NiNode>
    uint32_t attachPoint;                     // 18  std::uint32_t
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetAttachedArt(volatile long* newObj /* src: GUESS (medium) */); // sub_1401f8bc0
    SKD_METHOD BSAttachTechniques__AttachTechniqueInput* Destruct_1405c2a40(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1405c2a40
    __declspec(noinline) void Destruct_140fe0170();               // sub_140fe0170
    SKD_METHOD void SetRoot(NiNode* newRoot /* src: GUESS (medium) */); // sub_1405c3130
};

static_assert(sizeof(BSAttachTechniques__AttachTechniqueInput) == 0x20, "BSAttachTechniques__AttachTechniqueInput layout");
static_assert(offsetof(BSAttachTechniques__AttachTechniqueInput, current3DRoot) == 0x08, "BSAttachTechniques__AttachTechniqueInput layout");
static_assert(offsetof(BSAttachTechniques__AttachTechniqueInput, attachedArt) == 0x10, "BSAttachTechniques__AttachTechniqueInput layout");
static_assert(offsetof(BSAttachTechniques__AttachTechniqueInput, attachPoint) == 0x18, "BSAttachTechniques__AttachTechniqueInput layout");

// ?A0x64c0a5c9::NonDialogSubCategory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSISoundCategory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSISoundCategory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSISoundCategory.h"

struct _A0x64c0a5c9__NonDialogSubCategory;

struct _A0x64c0a5c9__NonDialogSubCategory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x64c0a5c9__NonDialogSubCategory* self, unsigned int flags);
    /* 001 */ bool (*Matches)(_A0x64c0a5c9__NonDialogSubCategory* self, void* category);
    /* 002 */ float (*GetCategoryVolume)(_A0x64c0a5c9__NonDialogSubCategory* self);
    /* 003 */ void (*SetCategoryVolume)(_A0x64c0a5c9__NonDialogSubCategory* self, float value);
    /* 004 */ float (*GetCategoryFrequency)(_A0x64c0a5c9__NonDialogSubCategory* self);
    /* 005 */ void (*SetCategoryFrequency)(_A0x64c0a5c9__NonDialogSubCategory* self, float value);
    /* 006 */ uint16_t (*GetCategoryAttenuation)(_A0x64c0a5c9__NonDialogSubCategory* self);
    /* 007 */ void (*SetCategoryAttenuation)(_A0x64c0a5c9__NonDialogSubCategory* self, uint16_t value);
    /* 008 */ void* CategoryPaused;  // src: LE_MAP
    /* 009 */ void* SetCategoryPaused;  // src: LE_MAP
    /* 00A */ void* CategoryMute;  // src: LE_MAP
    /* 00B */ void* SetCategoryMute;  // src: LE_MAP
};
static_assert(sizeof(_A0x64c0a5c9__NonDialogSubCategory_vtbl) == 0x60, "_A0x64c0a5c9__NonDialogSubCategory vtable");

struct _A0x64c0a5c9__NonDialogSubCategory : public BSISoundCategory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x64c0a5c9__NonDialogSubCategory(); // slot 000
    virtual bool Matches(void* category) override;      // slot 001  retail: sub_1405e83d0
    virtual float GetCategoryVolume() override;         // slot 002  retail: sub_1405e8400
    virtual void SetCategoryVolume(float value) override; // slot 003  retail: sub_1405e8480
    virtual float GetCategoryFrequency() override;      // slot 004  retail: sub_1405e8420
    virtual void SetCategoryFrequency(float value) override; // slot 005  retail: sub_1405e8490
    virtual uint16_t GetCategoryAttenuation() override; // slot 006  retail: sub_1405e84d0
    virtual SKD_METHOD void SetCategoryAttenuation(unsigned short b) override; // slot 007  sub_1405e84c0
    virtual bool CategoryPaused() override;             // slot 008  retail: sub_1405e8440
    virtual void SetCategoryPaused(bool a2) override;   // slot 009  retail: sub_1405e84a0
    virtual bool CategoryMute() override;               // slot 00A  retail: sub_1405e8460
    virtual void SetCategoryMute(bool a2) override;     // slot 00B  retail: sub_1405e84b0

    // flat union member was: const _A0x64c0a5c9__NonDialogSubCategory_vtbl* vtbl; // classhdr: vtable access

    uint16_t attenuation;                     // 08  std::uint16_t  // src: GUESS (confidence: high) (set by SetCategoryAttenuation, added to the parent's in GetCategoryAttenuation)
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(_A0x64c0a5c9__NonDialogSubCategory) == 0x10, "_A0x64c0a5c9__NonDialogSubCategory layout");
static_assert(offsetof(_A0x64c0a5c9__NonDialogSubCategory, attenuation) == 0x08, "_A0x64c0a5c9__NonDialogSubCategory layout");

// BSISoundCategory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSISoundCategory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundCategory;

struct BSISoundCategory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSISoundCategory* self, unsigned int flags);
    /* 001 */ bool (*Matches)(BSISoundCategory* self, void* category);
    /* 002 */ float (*GetCategoryVolume)(BSISoundCategory* self);
    /* 003 */ void (*SetCategoryVolume)(BSISoundCategory* self, float value);
    /* 004 */ float (*GetCategoryFrequency)(BSISoundCategory* self);
    /* 005 */ void (*SetCategoryFrequency)(BSISoundCategory* self, float value);
    /* 006 */ uint16_t (*GetCategoryAttenuation)(BSISoundCategory* self);
    /* 007 */ void (*SetCategoryAttenuation)(BSISoundCategory* self, uint16_t value);
    /* 008 */ void* CategoryPaused;  // src: LE_MAP
    /* 009 */ void* SetCategoryPaused;  // src: LE_MAP
    /* 00A */ void* CategoryMute;  // src: LE_MAP
    /* 00B */ void* SetCategoryMute;  // src: LE_MAP
};
static_assert(sizeof(BSISoundCategory_vtbl) == 0x60, "BSISoundCategory vtable");

struct BSISoundCategory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISoundCategory();                 // slot 000
    virtual bool Matches(void* category);               // slot 001
    virtual float GetCategoryVolume();                  // slot 002
    virtual void SetCategoryVolume(float value);        // slot 003
    virtual float GetCategoryFrequency();               // slot 004
    virtual void SetCategoryFrequency(float value);     // slot 005
    virtual uint16_t GetCategoryAttenuation();          // slot 006
    virtual void SetCategoryAttenuation(uint16_t value); // slot 007
    virtual bool CategoryPaused();                      // slot 008  signature: slot_sigs.csv (LE_MAP: BGSSoundCategory::CategoryPaused)
    virtual void SetCategoryPaused(bool a2);            // slot 009  signature: slot_sigs.csv (LE_MAP: BGSSoundCategory::SetCategoryPaused)
    virtual bool CategoryMute();                        // slot 00A  signature: slot_sigs.csv (LE_MAP: BGSSoundCategory::CategoryMute)
    virtual void SetCategoryMute(bool a2);              // slot 00B  signature: slot_sigs.csv (LE_MAP: BGSSoundCategory::SetCategoryMute)

    // flat union member was: const BSISoundCategory_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSISoundCategory* DeletingDtor(unsigned int flags);       // sub_140329dc0
};

static_assert(sizeof(BSISoundCategory) == 0x8, "BSISoundCategory layout");

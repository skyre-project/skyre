// TESTexture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESTexture/TESTexture.cpp, src/shared/tesforms/TESTexture/TESTexture_p2.cpp, src/shared/tesforms/TESTexture/TESTexture_p3.cpp, src/shared/tesforms/TESTexture/TESTexture_p4.cpp;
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
struct TESTexture;

struct TESFile;  // classhdr: method type
struct TESTexture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESTexture* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESTexture* self);
    /* 002 */ void (*ClearDataComponent)(TESTexture* self);
    /* 003 */ void (*CopyComponent)(TESTexture* self, BaseFormComponent* rhs);
    /* 004 */ uint32_t (*GetMaxAllowedSize)(TESTexture* self);
    /* 005 */ const char* (*GetAsNormalFile)(TESTexture* self, void* out);
    /* 006 */ const char* (*GetDefaultPath)(TESTexture* self);
};
static_assert(sizeof(TESTexture_vtbl) == 0x38, "TESTexture vtable");

struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESTexture : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESTexture();                       // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401f2a60
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401f2b20
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 param a_rhs) */) override; // slot 003  sub_1401f2b30
    virtual uint32_t GetMaxAllowedSize();               // slot 004
    virtual SKD_METHOD const char* GetAsNormalFile(clib::BSString* out /* src: GUESS (high) */); // slot 005  sub_1401f2c80
    virtual const char* GetDefaultPath();               // slot 006

    // flat union member was: const TESTexture_vtbl* vtbl;                  // classhdr: vtable access

    clib::BSFixedString textureName;          // 08  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESTexture* Construct();                 // sub_1401f2950
    SKD_METHOD TESTexture* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1401f33d0
    __declspec(noinline) void* SetTextureName(const char* str /* src: GUESS (medium) */); // sub_1401f3420
    SKD_METHOD void* Destruct();                        // sub_1401f2a20
    SKD_METHOD void LoadTextureChunk(TESFile* rec /* src: GUESS (medium) */); // sub_1401f3100
    static SKD_METHOD const char* GetTextureName(TESForm* self, TESObjectREFR* ctx /* src: GUESS (low) */); // sub_1401f3240
    static SKD_METHOD const char* GetMessageIconName(TESForm* self, TESObjectREFR* arg /* src: GUESS (low) */); // sub_1401f32b0
    SKD_METHOD bool CompareComponent(BaseFormComponent* form /* src: GUESS (medium) */); // sub_1401f2bd0
    static SKD_METHOD int GetAsSkinFile(void* Source__p, char* Str /* src: GUESS (high) */); // sub_1401f3090
    static SKD_METHOD TESTexture* GetTextureNameLength(TESForm* apObj /* name src: FO4_PDB */); // sub_1401f3200
};

static_assert(sizeof(TESTexture) == 0x10, "TESTexture layout");
static_assert(offsetof(TESTexture, textureName) == 0x08, "TESTexture layout");

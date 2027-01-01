// BGSReverbParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSReverbParameters.h
#include "types/TESForm.h"
#include "types/BGSReverbParameters.h"
#include "types/TESFile.h"
#include "form_create_load_mem_field.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140328c10_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140328c10_editorIdBuf;
extern "C" char DAT_141834910[];
extern "C" char DAT_141834af0[];
namespace {
static __forceinline unsigned short rol8(unsigned short v) { return v >> 8 | v << 8; }
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140328ec0: returns 100 * *(signed char*)(this + 0xE)
namespace {
// Struct_140328ec0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140328ec0_a1 {
    unsigned char _pad_0[0xE];
    signed char reflectionLevel;  // 0E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140328ec0_a1) == 0xF, "Struct_140328ec0_a1 layout");
}
// sub_140328ed0: converts byte field at +0x11 to float scaled by 0.0012f.
namespace {
// Struct_140328ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140328ed0_a1 {
    unsigned char _pad_0[0x11];
    unsigned char reflectionDelay;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140328ed0_a1) == 0x18, "Struct_140328ed0_a1 layout");
}
// Reads signed byte at +0xF and returns it multiplied by 100.
namespace {
// Struct_140328ef0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140328ef0_a1 {
    unsigned char _pad_0[0xF];
    signed char reverbLevel;  // 0F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140328ef0_a1) == 0x10, "Struct_140328ef0_a1 layout");
}
namespace {
// Struct_140328f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140328f00_a1 {
    unsigned char _pad_0[0x12];
    unsigned char reverbDelay;  // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_140328f00_a1) == 0x18, "Struct_140328f00_a1 layout");
}
namespace {
// Struct_140328f20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140328f20_p {
    unsigned char _pad_0[0x13];
    unsigned char diffusion;  // 13  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140328f20_p) == 0x18, "Struct_140328f20_p layout");
}
namespace {
// Struct_140328f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140328f60_a1 {
    unsigned char _pad_0[0xA];
    unsigned short highFreqReference;  // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140328f60_a1) == 0x10, "Struct_140328f60_a1 layout");
}

namespace {
// Struct_140328e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140328e80_a1 {
    unsigned char _pad_0[0x8];
    unsigned short decayTime;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140328e80_a1) == 0x10, "Struct_140328e80_a1 layout");
}

// sub_140328b80  name: BGSReverbParameters::BGSReverbParameters  // src: FO4_PDB (BGSReverbParameters::BGSReverbParameters, Diaphora partial match (Same constants, ratio 0.726), agrees with candidate rank 1)
// sub_140328b80: BGSReverbParameters-style ctor; calls base ctor sub_1401e3020, sets vptrs and fields, returns this.
long long BGSReverbParameters::Construct() {
    SKD_FN(140328b80);
    this->TESForm::Construct();
    this->formType = 0x86;
    (*(void**)(this)) = BGSReverbParameters_vftable;
    this->__vftable_BSIReverbType_ = BGSReverbParameters_vftable_BSIReverbType;
    *(unsigned int*)&this->data.decayTime = 0x32004e2;
    *(unsigned int*)&this->data.roomFilter = 0x6464;
    *(unsigned int*)&this->data.decayHFRatio = 0x64000064;
    return ((long long)this);
}

// sub_140328c10  name: BGSReverbParameters::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140328c10 -- BGSReverbParameters::Load (form vtbl[6]). Rejects records whose type is not REVB
// (0x86). Subrecords: VMAD, OBND, EDID (scrap buffer -> SetEditorID under tag 0x65) and DATA (14 bytes at
// +0x28; the two leading u16 fields are byte-swapped for big-endian plugins and clamped to
// [0x64,0x4e20] and [0x14,0x4e20]). Returns the status of the last DATA read (0 if none).
unsigned int BGSReverbParameters::Load_140328c10(TESFile* mod) {
    SKD_FN(140328c10);
    unsigned char ok = 0;  // src: GUESS (medium) (DATA read status returned to caller)
    if (mod->GetTESForm() == 0x86) {
        TESForm_LoadForm(this, mod);
        int tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (subrecord type tag)
        if (tag != 0) {
            do {
                switch (tag) {
                case 0x41544144: {  // DATA
                    // big-endian plugins store the two leading u16 fields swapped
                    if (*(char*)&mod->isBigEndian && mod->actualChunkSize < 0xe) {
                        this->data.decayTime = rol8(this->data.decayTime);
                        this->data.hfReference = rol8(this->data.hfReference);
                    }
                    ok = mod->ReadData(&this->data, 0xe);
                    if (*(char*)&mod->isBigEndian) {
                        this->data.decayTime = rol8(this->data.decayTime);
                        this->data.hfReference = rol8(this->data.hfReference);
                    }
                    unsigned short dataWord0 = this->data.decayTime;  // src: GUESS (low) (first DATA u16)
                    if (dataWord0 > 0x4e20)
                        this->data.decayTime = 0x4e20;
                    else if (dataWord0 < 0x64)
                        this->data.decayTime = 0x64;
                    unsigned short dataWord1 = this->data.hfReference;  // src: GUESS (low) (second DATA u16)
                    if (dataWord1 > 0x4e20)
                        this->data.hfReference = 0x4e20;
                    else if (dataWord1 < 0x14)
                        this->data.hfReference = 0x14;
                    break;
                }
                case 0x44414d56:  // VMAD
                    this->LoadVMData(mod);
                    break;
                case 0x44494445: {  // EDID
                    AutoMemContext scope(MC_GAME_FORMS);
                    ScrapBuf buf(mod->actualChunkSize, 8);
                    Opaque_140328c10_editorIdBuf* editorIdBuf = (Opaque_140328c10_editorIdBuf*)buf.p;  // src: GUESS (medium) (scrap buffer holding the editor ID)
                    mod->ReadData(editorIdBuf, 0x200);
                    this->SetFormEditorID((const char*)editorIdBuf);
                    break;
                }
                case 0x444e424f:  // OBND
                    this->LoadObjectBound(mod);
                    break;
                }
            } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
        }
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140329020  name: BGSReverbParameters::~BGSReverbParameters  // src: COMMONLIB (vtable slot 0x0: ~BGSReverbParameters() override)
// BGSReverbParameters scalar deleting dtor (vtables at +0 and +0x20; base dtor; conditional free 0x38).
BGSReverbParameters* BGSReverbParameters::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140329020);
    // primary vtable at +0, secondary (BSIReverbType) vtable at +0x20
    (*(void**)(this)) = BGSReverbParameters_vftable;
    this->__vftable_BSIReverbType_ = BGSReverbParameters_vftable_BSIReverbType;
    this->Destruct();
    // bit 0 of the flag requests freeing the object (size 0x38)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140328e80  name: BGSReverbParameters::DoGetDecayTime  // src: COMMONLIB (vtable slot 0x2: float DoGetDecayTime() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328e80: returns uint16 field at +0x8 scaled by 0.001f
float BGSReverbParameters::DoGetDecayTime() {
    SKD_FN(140328e80);
    const Struct_140328e80_a1* reverbParams = (const Struct_140328e80_a1*)this;
    return (float)(const uint16_t)reverbParams->decayTime * 0.001f;
}

// sub_140328ea0  name: BGSReverbParameters::DoGetDecayHFRatio  // src: COMMONLIB (vtable slot 0x3: float DoGetDecayHFRatio() const override)
// sub_140328ea0: convert uint8 field at +0x10 to float and scale by 0.01f
float BGSReverbParameters::DoGetDecayHFRatio() {
    SKD_FN(140328ea0);
    return (float)*(unsigned char*)&this->formFlags * 0.01f;
}

// sub_140328f40  name: BGSReverbParameters::DoGetDensity  // src: COMMONLIB (vtable slot 0x9: float DoGetDensity() const override)
// Returns the unsigned byte at +0x14 as a float.
float BGSReverbParameters::DoGetDensity() {
    SKD_FN(140328f40);
    return *(const uint8_t*)&this->formID;
}

// sub_140328e60  name: BGSReverbParameters::DoGetRoomLevel  // src: COMMONLIB (vtable slot 0x0: std::int32_t DoGetRoomLevel() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328e60: returns 100 * *(signed char*)(this + 0xC)
int BGSReverbParameters::DoGetRoomLevel() {
    SKD_FN(140328e60);
    const char* reverbParams = (const char*)this;
    return 100 * reverbParams[0xC];
}

// sub_140328e70  name: BGSReverbParameters::DoGetRoomHFLevel  // src: COMMONLIB (vtable slot 0x1: std::int32_t DoGetRoomHFLevel() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328e70: returns 100 * *(signed char*)(reverbParams + 0xD)
int BGSReverbParameters::DoGetRoomHFLevel() {
    SKD_FN(140328e70);
    const char* reverbParams = (const char*)this;
    return 100 * (signed char)reverbParams[0xD];
}

// sub_140328ec0  name: BGSReverbParameters::DoGetReflectionLevel  // src: COMMONLIB (vtable slot 0x4: std::int32_t DoGetReflectionLevel() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328ec0: returns 100 * *(signed char*)(this + 0xE)
int BGSReverbParameters::DoGetReflectionLevel() {
    SKD_FN(140328ec0);
    Struct_140328ec0_a1* reverbParams = (Struct_140328ec0_a1*)this;
    return 100 * static_cast<int>(reverbParams->reflectionLevel);
}

// sub_140328ed0  name: BGSReverbParameters::DoGetReflectionDelay  // src: COMMONLIB (vtable slot 0x5: float DoGetReflectionDelay() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328ed0: converts byte field at +0x11 to float scaled by 0.0012f.
float BGSReverbParameters::DoGetReflectionDelay() {
    SKD_FN(140328ed0);
    const Struct_140328ed0_a1* reverbParams = (const Struct_140328ed0_a1*)this;
    return (float)(const unsigned char)reverbParams->reflectionDelay * 0.0012000001f;
}

// sub_140328ef0  name: BGSReverbParameters::DoGetReverbLevel  // src: COMMONLIB (vtable slot 0x6: std::int32_t DoGetReverbLevel() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// Reads signed byte at +0xF and returns it multiplied by 100.
int BGSReverbParameters::DoGetReverbLevel() {
    SKD_FN(140328ef0);
    Struct_140328ef0_a1* reverbParams = (Struct_140328ef0_a1*)this;
    return reverbParams->reverbLevel * 100;
}

// sub_140328f00  name: BGSReverbParameters::DoGetReverbDelay  // src: COMMONLIB (vtable slot 0x7: float DoGetReverbDelay() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328f00: scales byte at +0x12 by 0.001f
float BGSReverbParameters::DoGetReverbDelay() {
    SKD_FN(140328f00);
    const Struct_140328f00_a1* reverbParams = (const Struct_140328f00_a1*)this;
    return (float)(const uint8_t)reverbParams->reverbDelay * 0.001f;
}

// sub_140328f20  name: BGSReverbParameters::DoGetDiffusion  // src: COMMONLIB (vtable slot 0x8: float DoGetDiffusion() const override)
// Reads unsigned byte at +0x13 and converts it to float.
float BGSReverbParameters::DoGetDiffusion() {
    SKD_FN(140328f20);
    const Struct_140328f20_p* p = (const Struct_140328f20_p*)this;
    return (float)(const uint8_t)p->diffusion;
}

// sub_140328f60  name: BGSReverbParameters::DoGetHFReference  // src: COMMONLIB (vtable slot 0xa: [[nodiscard]] float DoGetHFReference() const override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140328f60: returns uint16 field at +0xA converted to float
float BGSReverbParameters::DoGetHFReference() {
    SKD_FN(140328f60);
    const Struct_140328f60_a1* reverbParams = (const Struct_140328f60_a1*)this;
    return (float)(const uint16_t)reverbParams->highFreqReference;
}

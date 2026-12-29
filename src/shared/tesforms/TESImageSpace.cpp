// TESImageSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESImageSpace.h
#include "types/TESImageSpace.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1402a62b0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a62b0_p;
extern "C" long long* TESForm_ctor(long long* self /* src: GUESS (medium) */);  // 1401e3020
extern "C" char* ImageSpaceBaseData_ctor(char* self);  // 141536a40
extern "C" char DAT_14181f4f8[];
namespace {
struct BaseCtorGuard {
    char* p;  // src: GUESS (low) base object pointer kept by the guard
    explicit BaseCtorGuard(char* s /* src: GUESS (medium) */) : p(s) { TESForm_ctor((long long*)s); }
    ~BaseCtorGuard() {}
};
}
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void ImageSpaceBaseData_TESImageSpace_ByteSwapData9(void* s);  // 141536e90
extern "C" void ImageSpaceBaseData_ByteSwapTintColor(void* s);  // 141536ec0
extern "C" void sub_141536ef0(void* s);
extern "C" void ImageSpaceBaseData_ByteSwapDWordQuad(void* s);  // 141536f20
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FullData {
    char mnam[0x24];
    char cnam[0x0C];
    char xnam[0x10];
    char dnam[0x10];
};

struct EnamData {
    __m128 v0;
    float f0;
    float f1;
    float f2;
    char cnam[0x0C];
    char xnam[0x10];
};

__forceinline void copy_mem(void* dst, const void* src, size_t n) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return;
    }
    if (n == 0x0C) {
        *(uint64_t*)dst = *(const uint64_t*)src;
        *((uint32_t*)dst + 2) = *((const uint32_t*)src + 2);
    } else if (n == 0x10) {
        *(__m128*)dst = *(const __m128*)src;
    } else if (n == 0x24) {
        *(__m128*)dst = *(const __m128*)src;
        *((__m128*)dst + 1) = *((const __m128*)src + 1);
        *((uint32_t*)dst + 8) = *((const uint32_t*)src + 8);
    }
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1402a61c0  name: TESImageSpace::TESImageSpace  // src: FO4_PDB (TESImageSpace::TESImageSpace, Diaphora partial match (Same constants, ratio 0.730), agrees with candidate rank 1)
// TESImageSpace-like ctor: base ctor, vtable store, member ctor at +0x20, default field init; returns this.
TESImageSpace* TESImageSpace::Construct() {
    SKD_FN(1402a61c0);
    BaseCtorGuard guard((char*)this);  // src: GUESS (medium) base ctor runs first
    *(void**)this = TESImageSpace_vftable;  // vtable store
    ImageSpaceBaseData_ctor((char*)&this->data);  // member ctor at +0x20
    this->formType = 0x59;
    *(unsigned int*)&this->data.hdr.eyeAdaptSpeed = 0x40400000u;
    *(unsigned int*)&this->data.hdr.bloomBlurRadius = 0x40E00000u;
    *(unsigned int*)&this->data.hdr.bloomThreshold = 0x3F19999Au;
    *(unsigned int*)&this->data.hdr.bloomScale = 0x3F000000u;
    *(unsigned int*)&this->data.hdr.receiveBloomThreshold = 0x3E19999Au;
    *(unsigned int*)&this->data.hdr.white = 0x3E19999Au;
    *(unsigned int*)&this->data.hdr.skyScale = 0x3FC00000u;
    *(unsigned int*)&this->data.hdr.sunlightScale = 0x3FE66666u;
    *(unsigned int*)&this->data.hdr.eyeAdaptStrength = 0x40400000u;
    *(unsigned int*)&this->data.cinematic.saturation = 0x3F666666u;
    *(unsigned int*)&this->data.cinematic.brightness = 0x3FC00000u;
    *(unsigned long long*)&this->data.cinematic.contrast = 0x3F8CCCCDull;
    *(unsigned long long*)&this->data.tint.color.red = 0;
    *(unsigned long long*)&this->data.tint.color.blue = 0;
    *(unsigned long long*)&this->data.depthOfField.distance = 0;
    return this;
}

// sub_1402a6270  name: TESImageSpace::~TESImageSpace  // src: GUESS (confidence: high) (sets TESImageSpace vftable, calls nullsub, then tail-calls base dtor sub_1401e3350)
// sub_1402a6270: set TESImageSpace vftable, call nullsub, tail-call base dtor sub_1401e3350.
void** TESImageSpace::Destruct() {
    SKD_FN(1402a6270);
    try {
        *((void**)this) = TESImageSpace_vftable;
        TESForm_ClearData();
    } catch (...) {
        throw;
    }
    return ((void**)this->TESForm::Destruct());
}

// sub_1402a62b0  name: TESImageSpace::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402a62b0: TESImageSpace::Load -- record subrecord loader (EDID/OBND/VMAD/CNAM/DNAM/ENAM/HNAM/TNAM)
bool TESImageSpace::Load(TESFile* mod) {
    SKD_FN(1402a62b0);
    if ((unsigned char)mod->GetTESForm() != 0x59)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    FullData data;  // src: GUESS (medium) scratch buffer for HNAM/CNAM/TNAM/DNAM payloads
    ImageSpaceBaseData_ctor((char*)&data);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) subrecord tag
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);
            ScrapBuf buf(mod->actualChunkSize);
            Opaque_1402a62b0_p* p = (Opaque_1402a62b0_p*)buf.ptr;  // src: GUESS (medium) editor ID text buffer
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4D414E45: {  // 'ENAM'
            EnamData enam;  // src: GUESS (medium) ENAM record payload
            mod->ReadData(&enam, 0x38);
            (*(__m128*)&this->data.hdr.eyeAdaptSpeed) = enam.v0;
            this->data.hdr.skyScale = enam.f2;
            this->data.hdr.sunlightScale = enam.f1;
            float whiteLevel = enam.f0;  // src: GUESS (low) float shared by two fields
            this->data.hdr.white = whiteLevel;
            this->data.hdr.receiveBloomThreshold = whiteLevel;
            copy_mem(&this->data.cinematic, enam.cnam, 0x0C);
            copy_mem(&this->data.tint, enam.xnam, 0x10);
            break;
        }
        case 0x4D414E48:  // 'HNAM' (retail: tag - 'ENAM' == 3)
            if (*(unsigned char*)&mod->isBigEndian)
                ImageSpaceBaseData_TESImageSpace_ByteSwapData9(&data);
            mod->ReadData(data.mnam, 0x24);
            copy_mem(&this->data, data.mnam, 0x24);
            break;
        case 0x4D414E43:  // 'CNAM'
            if (*(unsigned char*)&mod->isBigEndian)
                ImageSpaceBaseData_ByteSwapTintColor(&data);
            mod->ReadData(data.cnam, 0x0C);
            copy_mem(&this->data.cinematic, data.cnam, 0x0C);
            break;
        case 0x4D414E54:  // 'TNAM' (retail: tag - 'ENAM' == 0xF)
            if (*(unsigned char*)&mod->isBigEndian)
                sub_141536ef0(&data);
            mod->ReadData(data.xnam, 0x10);
            copy_mem(&this->data.tint, data.xnam, 0x10);
            break;
        case 0x4D414E44:  // 'DNAM'
            if (*(unsigned char*)&mod->isBigEndian)
                ImageSpaceBaseData_ByteSwapDWordQuad(&data);
            mod->ReadData(data.dnam, 0x10);
            copy_mem(&this->data.depthOfField, data.dnam, 0x10);
            break;
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }

    if (*(unsigned char*)&mod->isBigEndian) {
        ImageSpaceBaseData_TESImageSpace_ByteSwapData9(&this->data);
        ImageSpaceBaseData_ByteSwapTintColor(&this->data);
        sub_141536ef0(&this->data);
        ImageSpaceBaseData_ByteSwapDWordQuad(&this->data);
    }

    TESForm_SetInitialized((char*)this, (char*)1);
    return true;
}

// sub_1402a6650  name: TESImageSpace::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402a6650: initializes default float parameters and zeros fields +0x50..+0x6B.
void TESImageSpace::InitializeData() {
    SKD_FN(1402a6650);
    *(uint32_t*)(((unsigned char*)&this->data) + 0x00) = 0x40400000;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x04) = 0x40E00000;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x08) = 0x3F19999A;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x0C) = 0x3F000000;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x10) = 0x3E19999A;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x14) = 0x3E19999A;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x1C) = 0x3FC00000;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x18) = 0x3FE66666;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x20) = 0x40400000;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x24) = 0x3F666666;
    *(uint32_t*)(((unsigned char*)&this->data) + 0x28) = 0x3FC00000;
    *(uint64_t*)(((unsigned char*)&this->data) + 0x2C) = 0x3F8CCCCDULL;
    *(uint64_t*)(((unsigned char*)&this->data) + 0x34) = 0;
    *(uint64_t*)(((unsigned char*)&this->data) + 0x3C) = 0;
    *(uint64_t*)(((unsigned char*)&this->data) + 0x44) = 0;
}

// sub_1402a67e0  name: TESImageSpace::~TESImageSpace  // src: COMMONLIB (vtable slot 0x0: ~TESImageSpace() override)
// TESImageSpace scalar deleting destructor (sets vptr, base/member dtors, optional sized delete 0x70).
TESImageSpace* TESImageSpace::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402a67e0);
    *((void**)this) = TESImageSpace_vftable;
    ((void (*)(void**))TESForm_ClearData)((void**)this);
    this->TESForm::Destruct();
    // bit 0 of deleteFlags requests the sized operator delete (0x70 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_1402a66c0  name: TESImageSpace::MakeDefaultInterior  // src: FO4_PDB (TESImageSpace::MakeDefaultInterior, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.94; callees same 0, other 0)
// sub_1402a66c0 -- default-form block init used by sub_1401b72e0 (float tuning defaults at +0x20..+0x50, zeroed
// tail +0x50..+0x6c). The 8-byte store at +0x4c writes 1.1f into +0x4c and zero into +0x50. Returns 0.
// Identical body to sub_1402a6730 (a different form type's copy).
unsigned long long TESImageSpace::InitDefaultTuningValues() {
    SKD_FN(1402a66c0);
    this->data.hdr.eyeAdaptSpeed = 3.0f;
    this->data.hdr.bloomBlurRadius = 7.0f;
    this->data.hdr.bloomThreshold = 0.6f;
    this->data.hdr.bloomScale = 0.5f;
    this->data.hdr.receiveBloomThreshold = 0.15f;
    this->data.hdr.white = 0.15f;
    this->data.hdr.skyScale = 1.5f;
    this->data.hdr.sunlightScale = 1.8f;
    this->data.hdr.eyeAdaptStrength = 3.0f;
    this->data.cinematic.saturation = 0.9f;
    this->data.cinematic.brightness = 1.5f;
    *(unsigned long long*)&this->data.cinematic.contrast = 0x3f8ccccd;
    *(unsigned long long*)&this->data.tint.color.red = 0;
    *(unsigned long long*)&this->data.tint.color.blue = 0;
    *(unsigned long long*)&this->data.depthOfField.distance = 0;
    return 0;
}

// sub_1402a6730  name: TESImageSpace::MakeDefaultExterior  // src: FO4_PDB (TESImageSpace::MakeDefaultExterior, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.94; callees same 0, other 0)
// sub_1402a6730 -- default-form block init used by sub_1401b72e0 (float tuning defaults at +0x20..+0x50, zeroed
// tail +0x50..+0x6c). The 8-byte store at +0x4c writes 1.1f into +0x4c and zero into +0x50. Returns 0.
// Identical body to sub_1402a66c0 (a different form type's copy).
unsigned long long TESImageSpace::InitDefaultTuningValues_1402a6730() {
    SKD_FN(1402a6730);
    this->data.hdr.eyeAdaptSpeed = 3.0f;
    this->data.hdr.bloomBlurRadius = 7.0f;
    this->data.hdr.bloomThreshold = 0.6f;
    this->data.hdr.bloomScale = 0.5f;
    this->data.hdr.receiveBloomThreshold = 0.15f;
    this->data.hdr.white = 0.15f;
    this->data.hdr.skyScale = 1.5f;
    this->data.hdr.sunlightScale = 1.8f;
    this->data.hdr.eyeAdaptStrength = 3.0f;
    this->data.cinematic.saturation = 0.9f;
    this->data.cinematic.brightness = 1.5f;
    *(unsigned long long*)&this->data.cinematic.contrast = 0x3f8ccccd;
    *(unsigned long long*)&this->data.tint.color.red = 0;
    *(unsigned long long*)&this->data.tint.color.blue = 0;
    *(unsigned long long*)&this->data.depthOfField.distance = 0;
    return 0;
}

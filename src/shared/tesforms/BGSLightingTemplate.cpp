// BGSLightingTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLightingTemplate.h
#include "types/TESForm.h"
#include "types/BGSLightingTemplate.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140295500_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140295500_this {
    unsigned char _pad_0[0x48];
    unsigned char lightingColors[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140295500_this) == 0x50, "Struct_140295500_this layout");
}

extern "C" char* LightingColors_Init(char* a /* src: GUESS (low) */);  // 140203e90
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" char DAT_14181c2e8[];
namespace {
struct LightingGuard {
    char* p;  // src: GUESS (low)
    LightingGuard(char* s /* src: GUESS (low) */) : p(s) {}
    ~LightingGuard() {}
};
}
extern "C" void TESForm_LoadForm(char* a, char* b) throw(...);  // 1401e6900
extern "C" void* SwapLightingDataByteOrder(char* p) throw(...);  // 140295c30
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align) throw(...);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp) throw(...);  // 140cddfd0
extern "C" void TESForm_LoadData(char* self, TESFile* form, char* p, unsigned n) throw(...);  // 1401e37d0
extern "C" void TESFile_ReadEndianSwappedBlock32(char* self, TESFile* form) throw(...);  // 140203ed0
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagRestore {
    int* p;
    int v;
    __forceinline ~TagRestore() { *p = v; }
};
}
extern "C" float DAT_1420d6ac0;
extern "C" float DAT_1420d6ad8;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140295610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140295610_self {
    unsigned char _pad_0[0x20];
    unsigned int ambientColor;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140295610_self) == 0x24, "Struct_140295610_self layout");
}
namespace {
// Struct_140295690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140295690_self {
    unsigned char _pad_0[0x24];
    unsigned int packed;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140295690_self) == 0x28, "Struct_140295690_self layout");
}
namespace {
// Struct_1402957a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402957a0_self {
    unsigned char _pad_0[0x28];
    unsigned int color;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402957a0_self) == 0x2C, "Struct_1402957a0_self layout");
}

// sub_140295500  name: BGSLightingTemplate::BGSLightingTemplate  // src: LE_MAP (??0BGSLightingTemplate@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSLightingTemplate ctor: base init, vtable store, sub-object ctors, field defaults, returns this.
BGSLightingTemplate* BGSLightingTemplate::Construct() {
    SKD_FN(140295500);
    LightingGuard g((char*)this);  // src: GUESS (low) -- RAII guard, empty destructor
    this->TESForm::Construct();
    *(void**)this = BGSLightingTemplate_vftable;
    LightingColors_Init((char*)((Struct_140295500_this*)this)->lightingColors);
    *(unsigned long long*)&(this->data).ambient.red = 0;
    *(unsigned long long*)&(this->data).fogColorNear.red = 0;
    *(unsigned long long*)&(this->data).fogFar = 0;
    (this->data).directionalZ = 0;
    *(unsigned long long*)&(this->data).directionalFade = 0x3F800000ULL;
    *(unsigned int*)&(this->data).fogPower = 0x3F800000u;
    *(unsigned int*)&(this->data).fogColorFar.red = 0;
    *(unsigned long long*)&(this->data).fogClamp = 0x3F800000ULL;
    *(unsigned long long*)&(this->data).lightingTemplateInheritanceFlags = 0x79FULL;
    *(unsigned int*)&(this->data).lightFadeEnd = 0;
    LightingColors_Init((char*)&this->directionalAmbientLightingColors);
    this->formType = 0x6C;
    crt_memset(&this->data, 0, 0x60u);
    *(unsigned int*)&(this->data).fogClamp = 0x3F800000u;
    return this;
}

// sub_1402955d0  name: BGSLightingTemplate::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402955d0 -- zero 0x60 bytes at +0x20, then set float +0x6c = 1.0f.
void BGSLightingTemplate::InitializeData() {
    SKD_FN(1402955d0);
    memset(&this->data, 0, 0x60);  // data is the 0x60-byte block at +0x20
    (this->data).fogClamp = 1.0f;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // TLS +0x768
namespace {
// sets the memory context of this thread and puts the old one back; src: SHAPE (AutoMemContext)
struct AutoMemContext_140295990 {
    explicit AutoMemContext_140295990(unsigned context) : old(core1_tlsAllocTag) { core1_tlsAllocTag = context; }
    ~AutoMemContext_140295990() { core1_tlsAllocTag = old; }
    unsigned old;
};
// a buffer from the scrap heap for the scope
struct ScrapBuffer_140295990 {
    ScrapBuffer_140295990(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&data, size, align);
    }
    ~ScrapBuffer_140295990() { MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&data); }
    char* data;
};
}

// sub_140295990  name: BGSLightingTemplate::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140295990: dispatch loop over record codes on a2 (type-check 0x6C, handle each code, return 1 on success).
// body: MUDCRAB (unmapped/support/BGSLightingTemplate_295990.cpp)
bool BGSLightingTemplate::Load(TESFile* mod) throw(...) {
    SKD_FN(140295990);
    if ((unsigned)mod->GetTESForm() != 0x6c)
        return false;
    TESForm_LoadForm((char*)this, (char*)mod);
    if (mod->isBigEndian)
        SwapLightingDataByteOrder((char*)&this->data);
    while (const unsigned chunkCode = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) current record/subrecord code
        switch (chunkCode) {
        case 0x444E424F:
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {
            AutoMemContext_140295990 context(0x65);
            ScrapBuffer_140295990 buffer(mod->actualChunkSize, 8);  // temp buffer for editor ID
            char* name = buffer.data;
            mod->ReadData(name, 0x200);
            this->SetFormEditorID(name);
            break;
        }
        case 0x44414D56:
            this->LoadVMData(mod);
            break;
        case 0x434C4144:
            TESFile_ReadEndianSwappedBlock32((char*)&this->directionalAmbientLightingColors, mod);
            break;
        case 0x41544144:
            TESForm_LoadData((char*)this, mod, (char*)&this->data, 0x60);
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    if (mod->isBigEndian)
        SwapLightingDataByteOrder((char*)&this->data);
    if (*(int*)&(this->data).fogColorFar.red == 0)
        *(int*)&(this->data).fogColorFar.red = *(int*)&(this->data).fogColorNear.red;
    return true;
}

// sub_140295b60  name: BGSLightingTemplate::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140295b60: initializes default float fields at +0x70/+0x74 if bit 3 of +0x10 is clear, then calls sub_1401e60b0
void BGSLightingTemplate::InitItemImpl() {
    SKD_FN(140295b60);
    if (((unsigned char)(this->formFlags >> 3) & 1) == 0) {
        if (0.0f == (this->data).lightFadeStart)
            (this->data).lightFadeStart = fLightLODStartFade_Display;
        if (0.0f == (this->data).lightFadeEnd)
            (this->data).lightFadeEnd = fLightLODRange_Display + fLightLODStartFade_Display;
        ((void (*)(char*, bool))TESForm_SetInitialized)((char*)this, true);
    }
}

// sub_140295bf0  name: BGSLightingTemplate::~BGSLightingTemplate  // src: COMMONLIB (vtable slot 0x0: ~BGSLightingTemplate() override)
BGSLightingTemplate* BGSLightingTemplate::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(140295bf0);
    // Vtable pointer is set to the BGSLightingTemplate vtable before the base dtor runs.
    *((void**)this) = BGSLightingTemplate_vftable;
    this->Destruct();
    // Bit 0 of the flags argument selects whether the object's 0xA0-byte block is freed.
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0xa0u);
    return this;
}

// sub_140295980  name: BGSLightingTemplate::GetDataAmbientFresnel  // src: FO4_PDB (order: between 1402955d0 and 140295990; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 9, here 9)
float BGSLightingTemplate::GetDataAmbientFresnel() {
    SKD_FN(140295980);
    return this->directionalAmbientLightingColors.fresnelPower;
}

// sub_140295700  name: BGSLightingTemplate::GetDirectionalXY  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int BGSLightingTemplate::GetDirectionalXY() {
    SKD_FN(140295700);
    return this->data.directionalXY;
}

// sub_140295730  name: BGSLightingTemplate::GetDirectionalZ  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int BGSLightingTemplate::GetDirectionalZ() {
    SKD_FN(140295730);
    return this->data.directionalZ;
}

// sub_140295880  name: BGSLightingTemplate::GetFogNear  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetFogNear() {
    SKD_FN(140295880);
    return this->data.fogNear;
}

// sub_1402958a0  name: BGSLightingTemplate::GetFogFar  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetFogFar() {
    SKD_FN(1402958a0);
    return this->data.fogFar;
}

// sub_1402958c0  name: BGSLightingTemplate::GetFogPower  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetFogPower() {
    SKD_FN(1402958c0);
    return this->data.fogPower;
}

// sub_1402958e0  name: BGSLightingTemplate::GetFogClamp  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetFogClamp() {
    SKD_FN(1402958e0);
    return this->data.fogClamp;
}

// sub_140295920  name: BGSLightingTemplate::GetLightFadeStart  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetLightFadeStart() {
    SKD_FN(140295920);
    return this->data.lightFadeStart;
}

// sub_140295940  name: BGSLightingTemplate::GetLightFadeEnd  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
float BGSLightingTemplate::GetLightFadeEnd() {
    SKD_FN(140295940);
    return this->data.lightFadeEnd;
}

// sub_140295610  name: BGSLightingTemplate::GetDataAmbientColor  // src: FO4_PDB (order: between 140295600 and 140295680; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 83, here 83)
// sub_140295610: unpack 24-bit RGB color at +0x20 into normalized float[3]
void BGSLightingTemplate::GetDataAmbientColor(float* out) {
    SKD_FN(140295610);
    const Struct_140295610_self* self = (const Struct_140295610_self*)this;
    uint32_t c = (const uint32_t)self->ambientColor;
    const float scale = 0.0039215689f;
    out[0] = (float)(uint8_t)c * scale;
    out[1] = (float)(uint8_t)((uint16_t)c >> 8) * scale;
    out[2] = (float)(uint8_t)(c >> 16) * scale;
}

// sub_140295690  name: BGSLightingTemplate::GetDataDirectionalColor  // src: FO4_PDB (order: between 140295680 and 140295780; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 83, here 83)
// sub_140295690: unpack packed RGB color at +0x24 to normalized float[3]
void BGSLightingTemplate::GetDataDirectionalColor(float* out) {
    SKD_FN(140295690);
    const Struct_140295690_self* self = (const Struct_140295690_self*)this;
    uint32_t packed = (const uint32_t)self->packed;
    uint8_t r = (uint8_t)packed;
    uint8_t g = (uint8_t)((uint16_t)packed >> 8);
    uint8_t b = (uint8_t)(packed >> 16);
    out[0] = (float)r * 0.0039215689f;
    out[1] = (float)g * 0.0039215689f;
    out[2] = (float)b * 0.0039215689f;
}

// sub_1402957a0  name: BGSLightingTemplate::UnpackPackedColorRGB  // src: GUESS (confidence: medium) (reads uint32 at +0x28, splits three low bytes, scales each by 1/255 into float[3])
// sub_1402957a0: unpacks 3 byte channels of a packed color at +0x28 into normalized float[3]
void BGSLightingTemplate::BGSLightingTemplate_UnpackPackedColorRGB(float* out) {
    SKD_FN(1402957a0);
    const Struct_1402957a0_self* self = (const Struct_1402957a0_self*)this;
    uint32_t c = (const uint32_t)self->color;
    out[0] = (float)(uint8_t)c * 0.0039215689f;
    out[1] = (float)(uint8_t)((uint16_t)c >> 8) * 0.0039215689f;
    out[2] = (float)(uint8_t)(c >> 16) * 0.0039215689f;
}

// sub_140295800  name: BGSLightingTemplate::UnpackPackedRGBToFloat3  // src: GUESS (confidence: medium) (reads uint32 at self+0x68, splits bytes into three floats scaled by 1/255)
// sub_140295800: unpack packed RGB bytes at +0x68 into normalized float3
void BGSLightingTemplate::BGSLightingTemplate_UnpackPackedRGBToFloat3(float* out) {
    SKD_FN(140295800);  // src: GUESS (confidence: low) (read off the code: this -> BGSLightingTemplate)
    uint32_t packed = *(const uint32_t*)&(*(clib::INTERIOR_DATA*)&this->data).fogColorFar.red;
    out[0] = (float)(uint8_t)packed * (1.0f / 255.0f);
    out[1] = (float)((uint16_t)packed >> 8) * (1.0f / 255.0f);
    out[2] = (float)(uint8_t)(packed >> 16) * (1.0f / 255.0f);
}

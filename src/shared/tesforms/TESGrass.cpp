// TESGrass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESGrass.h
#include "types/TESGrass.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140270520_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140270520_this {
    unsigned char _pad_0[0x6C];
    unsigned int colorRange;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140270520_this) == 0x70, "Struct_140270520_this layout");
}

// Opaque_140270520_editorID: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140270520_editorID;
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" char DAT_141811e20[];
extern "C" char DAT_141812190[];
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&ptr); }
};
}
namespace {
__forceinline bool test_bit3(char* p /* src: GUESS (medium) */) {
    return ((*(unsigned int*)(p + 0x10)) >> 3) & 1;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140270300  name: TESGrass::TESGrass  // src: LE_MAP (??0TESGrass@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESGrass* TESGrass::Construct() {
    SKD_FN(140270300);
    this->TESBoundObject::Construct();
    TESModel_ctor(&(*(void**)&static_cast<TESModel&>(*this)));
    (*(void**)this) = TESGrass_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = TESGrass_vftable_TESModel;
    this->formType = 0x25;
    *(unsigned short*)&this->data.density = 0x1E;
    this->data.maxSlopeDegrees = 0x5A;
    this->data.distanceFromWaterLevel = 0;
    this->data.underwater = 0;
    *(unsigned int*)&this->data.positionRange = 0x42000000u;
    *(unsigned int*)&this->data.heightRange = 0x3E4CCCCDu;
    *(unsigned int*)&this->data.colorRange = 0x3F000000u;
    *(unsigned int*)&this->data.wavePeriod = 0x41200000u;
    this->data.flags = 0;
    return this;
}

// sub_140270390  name: TESGrass::~TESGrass  // src: LE_MAP (??1TESGrass@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140270390: TESGrass-style ctor; sets two vtable ptrs, calls sub_1401ea9e0 on +0x30 subobject, tail-jumps sub_140276980(this).
void TESGrass::Destruct() {
    SKD_FN(140270390);
    (*(void**)this) = TESGrass_vftable;
    void** subobject = &(*(void**)&static_cast<TESModel&>(*this));  // src: GUESS (medium) +0x30 embedded TESModel subobject
    *subobject = TESGrass_vftable_TESModel;
    TESModel_dtor_ea9e0(subobject);
    TESObject_dtor_76980((void**)this);
}

// sub_1402704e0  name: TESGrass::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402704e0: initializes default parameters on object fields (+0x58..+0x74)
void TESGrass::InitializeData() {
    SKD_FN(1402704e0);
    // GRASS_DATA defaults (block at +0x58 is an unsigned char array in the header, so offsets stay)
    *(uint16_t*)&this->data.density = 0x1E;
    this->data.distanceFromWaterLevel = 0;
    this->data.underwater = 0;
    this->data.flags = 0;
    this->data.maxSlopeDegrees = 0x5A;
    this->data.positionRange = 32.0f;
    this->data.heightRange = 0.2f;
    this->data.colorRange = 0.5f;
    this->data.wavePeriod = 10.0f;
}

// sub_140270520  name: TESGrass::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140270520: form record loader (type 0x25)
bool TESGrass::Load(TESFile* mod) {
    SKD_FN(140270520);
    if ((unsigned char)mod->GetTESForm() != 0x25)
        return false;

    *(uint64_t*)&this->data.density = 0;
    *(uint64_t*)&this->data.underwater = 0;
    *(uint64_t*)&this->data.heightRange = 0;
    *(uint64_t*)&this->data.wavePeriod = 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) record sub-tag
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope tagScope(0x65);  // src: GUESS (low) scoped TLS alloc tag
            ScrapBuf edidBuf(mod->actualChunkSize);  // src: GUESS (medium) EDID scratch buffer
            Opaque_140270520_editorID* editorID = (Opaque_140270520_editorID*)edidBuf.ptr;  // src: GUESS (medium) editor ID text
            mod->ReadData(editorID, 0x200u);
            this->SetFormEditorID((const char*)editorID);
            break;
        }
        case 0x44414d56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x41544144:  // 'DATA'
            TESForm_LoadData((char*)this, mod, (char*)&this->data, 0x20);
            if (*(unsigned char*)&mod->isBigEndian) {
                this->data.distanceFromWaterLevel = _rotr16(this->data.distanceFromWaterLevel, 8);
                this->data.underwater = _byteswap_ulong(this->data.underwater);
                *(uint32_t*)&this->data.positionRange = _byteswap_ulong((*(uint32_t*)&this->data.positionRange));
                *(uint32_t*)&this->data.heightRange = _byteswap_ulong((*(uint32_t*)&this->data.heightRange));
                ((Struct_140270520_this*)this)->colorRange = _byteswap_ulong((*(uint32_t*)&this->data.colorRange));
                *(uint32_t*)&this->data.wavePeriod = _byteswap_ulong(*(uint32_t*)((char*)this + offsetof(TESGrass, data.wavePeriod)));
            }
            break;
        case 0x444e424f:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4c444f4d:  // 'MODL'
        case 0x54444f4d: {  // 'MODT'
            TESModel* modelData = this ? &static_cast<TESModel&>(*this) : nullptr;  // src: GUESS (low) model block at +0x30 [retyped modelData -> TESModel: GUESS (confidence: low), read off the code]
            modelData->LoadModelChunk(mod);
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_140270740  name: TESGrass::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140270740: checks bit 3 of [rcx + 0x10] and tail-calls sub_1401e60b0(rcx, true) if clear.
void TESGrass::InitItemImpl() {
    SKD_FN(140270740);
    if (!test_bit3((char*)this)) {
        ((void (*)(char*, bool))&TESForm_SetInitialized)((char*)this, true);
    }
}

// sub_140270890  name: TESGrass::~TESGrass  // src: COMMONLIB (vtable slot 0x0: ~TESGrass() override)
// TESGrass scalar deleting destructor: reset vptrs, run member/base dtors, free (size 0x78) if flag bit0.
TESGrass* TESGrass::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140270890);
    (*(void**)this) = TESGrass_vftable;
    void** tesModelBase = &(*(void**)&static_cast<TESModel&>(*this));  // TESModel base subobject at 0x30 (src: GUESS (low))
    *tesModelBase = TESGrass_vftable_TESModel;
    TESModel_dtor_ea9e0(tesModelBase);  // src: GUESS (low)
    TESObject_dtor_76980((void**)this);
    if (deleteFlags & 1)  // bit0 set: free the object itself
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140270430  name: TESGrass::SetPositionRange  // src: COMMONLIB (vtable slot 0x60: virtual bool SetPositionRange(float a_positionRange))
// sub_140270430: sets float field at +0x64 if value is in [0.0f, 512.0f]
bool TESGrass::SetPositionRange(float val) {
    SKD_FN(140270430);
    if (val >= 0.0f && val <= 512.0f) {
        this->data.positionRange = val;
        return true;
    }
    return false;
}

// sub_140270460  name: TESGrass::SetHeightRange  // src: COMMONLIB (vtable slot 0x62: virtual bool SetHeightRange(float a_heightRange))
// sub_140270460: stores float at +0x68 if within [0.0f, 1.0f], returning true on success.
bool TESGrass::SetHeightRange(float val) {
    SKD_FN(140270460);
    if (val >= 0.0f && val <= 1.0f) {
        this->data.heightRange = val;
        return true;
    }
    return false;
}

// sub_1402704c0  name: TESGrass::SetWavePeriod  // src: COMMONLIB (vtable slot 0x66: virtual bool SetWavePeriod(float a_wavePeriod))
// Sets float at +0x70 if greater than 0.0f.
bool TESGrass::SetWavePeriod(float value) {
    SKD_FN(1402704c0);
    if (value > 0.0f) {
        this->data.wavePeriod = value;
        return true;
    }
    return false;
}

// sub_140270a00  name: TESGrass::SetFitToSlope  // src: COMMONLIB (vtable slot 0x6c: virtual void SetFitToSlope(bool a_set))
// Sets or clears bit 2 (0x04) of the byte flag field at offset +0x74.
void TESGrass::SetFitToSlope(bool enable) {
    SKD_FN(140270a00);
    if (enable)
        *(char*)&this->data.flags |= 0x04;
    else
        *(char*)&this->data.flags &= ~0x04;
}

// sub_140270a40  name: TESGrass::SetUniformScaling  // src: COMMONLIB (vtable slot 0x6a: virtual void SetUniformScaling(bool a_set))
// sub_140270a40: set or clear bit 1 of *(unsigned char*)(self + 0x74)
void TESGrass::SetUniformScaling(bool enable) {
    SKD_FN(140270a40);
    unsigned char flags = this->data.flags;
    this->data.flags = enable ? (flags | 2) : (flags & 0xFD);
}

// sub_140270a70  name: TESGrass::SetVertexLighting  // src: COMMONLIB (vtable slot 0x68: virtual void SetVertexLighting(bool a_set))
// Sets or clears bit 0 of byte at +0x74.
void TESGrass::SetVertexLighting(bool set) {
    SKD_FN(140270a70);
    unsigned char v = (unsigned char)(char)this->data.flags;
    this->data.flags = set ? (v | 1) : (v & 0xFE);
}

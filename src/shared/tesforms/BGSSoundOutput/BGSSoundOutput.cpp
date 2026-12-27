// BGSSoundOutput: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundOutput.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSSoundOutput.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/BGSSoundOutput__DynamicAttenuationCharacteristics.h"
#include "global_names.h"  // global names

namespace {
// Struct_14032afa0_speakerOutputs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032afa0_speakerOutputs {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032afa0_speakerOutputs) == 0x10, "Struct_14032afa0_speakerOutputs layout");
}

// Opaque_14032af30_speakerOutputs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032af30_speakerOutputs;
extern "C" char DAT_1418357f8[];
extern "C" char DAT_1418359d8[];
namespace {
struct Holder {
    char* base;
    char* cur;
    size_t size;
    char pad18;
    bool swap;
    char pad1a[6];
};
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void* sub_14032b910(void* self);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* vtbl_1418357d0[];
extern "C" float DAT_141b5bed4;
extern "C" float DAT_141835a28;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() noexcept {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) noexcept {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() noexcept {
        core1_tlsAllocTag = old;
    }
};

struct DynAtten {
    void* vtbl;
    float minDist;
    float maxDist;
    unsigned char curve[4];
    char flags;
    char pad[3];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline DynAtten()
        : vtbl(vtbl_1418357d0),
          minDist(kFloat_70),
          maxDist(kFloat_4000),
          flags(0) {
        *(unsigned int*)curve = 0x5143264u;
    }
};

struct SpeakerArrays {
    char data[0x18];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SpeakerArrays() {
        sub_14032b910(this);
    }
};

}
extern "C" unsigned int TESForm_SetInitialized(char* a, bool b);  // 1401e60b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" char DAT_141b5bdd0[];
extern "C" unsigned int GetGlobal_5a420();  // 14055a420
extern "C" unsigned int GetGlobal_5a430();  // 14055a430
extern "C" char DAT_141835778[];

// sub_14032aee0  name: BGSSoundOutput::BGSSoundOutput  // src: LE_MAP (??0BGSSoundOutput@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14032aee0: BGSSoundOutput-style ctor; base ctor call, byte flag at +0x1a, vtables at +0 and +0x20, zero +0x28..+0x38, returns this.
long long* BGSSoundOutput::Construct_14032aee0() {
    SKD_FN(14032aee0);
    this->TESForm::Construct();
    this->formType = 0x83;
    // primary vtable at +0x00, BSISoundOutputModel vtable at +0x20
    (*(void**)this) = BGSSoundOutput_vftable;
    (*(void**)&static_cast<BSISoundOutputModel&>(*this)) = BGSSoundOutput_vftable_BSISoundOutputModel;
    *(unsigned long long*)(&((unsigned char*)&this->data)[0]) = 0;
    this->attenuation = nullptr;
    this->speakerOutputs = nullptr;
    return (long long*)this;
}

// sub_14032afa0  name: BGSSoundOutput::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14032afa0: BGSSoundOutput::Load (form type 0x83)
bool BGSSoundOutput::Load(TESFile* mod) {
    SKD_FN(14032afa0);
    DynAtten localAtten;  // src: GUESS (medium) accumulates ANAM attenuation data

    if ((unsigned char)mod->GetTESForm() != 0x83)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned int chunk = mod->GetCurrentSubRecordType();  // src: GUESS (medium) current subrecord type
    while (chunk != 0) {
        if ((int)chunk <= 0x4D414E41) {
            switch (chunk) {
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;

            case 0x44494445: {  // 'EDID'
                TagScope tag(0x65);  // src: GUESS (low) allocator tag scope
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) scratch buffer
                void* p = (void*)buf.ptr;  // src: GUESS (medium) buffer pointer
                mod->ReadData(p, 0x200u);
                this->SetFormEditorID((const char*)p);
                break;
            }

            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;

            case 0x314D414E:  // 'NAM1'
                mod->ReadData(&this->data, 4u);
                if (*(char*)&mod->isBigEndian != 0) {
                    *(unsigned int*)&this->data.flags = _byteswap_ulong(*(unsigned int*)&this->data.flags);
                }
                break;

            case 0x4D414E41: {  // 'ANAM'
                if (this->attenuation == nullptr) {
                    *(DynAtten**)&this->attenuation = new DynAtten();
                }
                Holder h;  // src: GUESS (medium) record read cursor
                TESFileChunkBuffer_ctor(&h, mod);
                char* end = h.base + h.size;  // src: GUESS (high) end of record buffer
                char* cur = h.cur;  // src: GUESS (high) read position

                if (cur + 4 <= end) {
                    unsigned int dummy = *(unsigned int*)cur;  // src: GUESS (low) skipped field
                    if (h.swap)
                        dummy = _byteswap_ulong(dummy);
                    cur += 4;
                    h.cur = cur;
                }
                if (cur + 4 <= end) {
                    localAtten.minDist = *(float*)cur;
                    if (h.swap) {
                        unsigned int v = _byteswap_ulong(*(unsigned int*)&localAtten.minDist);  // src: GUESS (low) byteswap temp
                        localAtten.minDist = *(float*)&v;
                    }
                    cur += 4;
                    h.cur = cur;
                }
                if (cur + 4 <= end) {
                    localAtten.maxDist = *(float*)cur;
                    if (h.swap) {
                        unsigned int v = _byteswap_ulong(*(unsigned int*)&localAtten.maxDist);  // src: GUESS (low) byteswap temp
                        localAtten.maxDist = *(float*)&v;
                    }
                    cur += 4;
                    h.cur = cur;
                }
                if (cur + 1 <= end) {
                    localAtten.curve[0] = *(unsigned char*)cur;
                    cur += 1;
                    h.cur = cur;
                }
                if (cur + 1 <= end) {
                    localAtten.curve[1] = *(unsigned char*)cur;
                    cur += 1;
                    h.cur = cur;
                }
                if (cur + 1 <= end) {
                    localAtten.curve[2] = *(unsigned char*)cur;
                    cur += 1;
                    h.cur = cur;
                }
                if (cur + 1 <= end) {
                    localAtten.curve[3] = *(unsigned char*)cur;
                    cur += 1;
                    h.cur = cur;
                }
                if (cur + 1 <= end) {
                    localAtten.flags = *cur;
                    cur += 1;
                }
                if (cur + 1 <= end)
                    cur += 1;
                if (cur + 1 <= end)
                    cur += 1;
                if (cur + 1 <= end)
                    cur += 1;
                h.cur = cur;

                DynAtten* dst = (DynAtten*)this->attenuation;  // src: GUESS (high) attenuation object
                dst->minDist = localAtten.minDist;
                dst->maxDist = localAtten.maxDist;
                dst->curve[0] = localAtten.curve[0];
                dst->curve[1] = localAtten.curve[1];
                dst->curve[2] = localAtten.curve[2];
                dst->curve[3] = localAtten.curve[3];
                dst->flags = localAtten.flags;

                TESFileChunkBuffer_dtor((void**)&h);
                break;
            }
            }
        } else {
            switch (chunk) {
            case 0x4D414E46:  // 'FNAM'
                mod->ReadData(&this->data, 4u);
                if (*(char*)&mod->isBigEndian != 0) {
                    *(unsigned int*)&this->data.flags = _byteswap_ulong(*(unsigned int*)&this->data.flags);
                }
                this->data.reverbSendPct = 0;
                *(unsigned int*)&this->data.flags |= 0x32000000u;
                break;

            case 0x4D414E4D: {  // 'MNAM'
                unsigned int val = 0;  // src: GUESS (medium) type value read from record
                mod->ReadData(&val, 4u);
                if (*(char*)&mod->isBigEndian != 0) {
                    val = _byteswap_ulong(val);
                }
                this->type = val;
                break;
            }

            case 0x4D414E4F: {  // 'ONAM'
                SpeakerArrays* spk = new SpeakerArrays();  // src: GUESS (medium) speaker output array
                this->speakerOutputs = spk;
                mod->ReadData(spk, 0x18u);
                break;
            }

            case 0x4D414E53: {  // 'SNAM'
                unsigned int sz = mod->actualChunkSize;  // src: GUESS (high) chunk size
                unsigned int count = sz >> 3;  // src: GUESS (medium) number of 8-byte entries
                if (count != 0) {
                    SpeakerArrays* spk = new SpeakerArrays();  // src: GUESS (medium) speaker output array
                    this->speakerOutputs = spk;
                    ScrapBuf buf(sz, 8);  // src: GUESS (medium) scratch buffer
                    void* p = (void*)buf.ptr;  // src: GUESS (medium) buffer pointer
                    mod->ReadData(p, sz);
                    if (count == 1) {
                        crt_memcpy_s_0c240(this->speakerOutputs, 8, p, 8);
                    } else if (count == 2) {
                        crt_memcpy_s_0c240(((Struct_14032afa0_speakerOutputs*)this->speakerOutputs)->unk08, 0x10, p, 0x10);
                    }
                }
                break;
            }
            }
        }

        if (!mod->NextChunk())
            break;
        chunk = mod->GetCurrentSubRecordType();
    }
    return true;
}

// sub_14032b510  name: BGSSoundOutput::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14032b510: check bit 3 at +0x10 and conditionally tail-call sub_1401e60b0
void BGSSoundOutput::InitItemImpl() {
    SKD_FN(14032b510);
    BGSSoundOutput* self = this;
    if (((self->formFlags >> 3) & 1) == 0)
        TESForm_SetInitialized((char*)self, true);
}

// sub_14032b530  name: BGSSoundOutput::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14032b530: release owned object at +0x30 via vtable[0](1), then sized-free +0x38 (size 0x18), clearing both slots.
void BGSSoundOutput::ClearData() {
    SKD_FN(14032b530);
    BGSSoundOutput__DynamicAttenuationCharacteristics* attenuation = this->attenuation;
    if (attenuation)
        ((PolymorphicObject*)attenuation)->DeletingDtor(1);
    Opaque_14032af30_speakerOutputs* speakerOutputs = (Opaque_14032af30_speakerOutputs*)this->speakerOutputs;
    this->attenuation = 0;
    __int64 freeStatus = ((__int64 (*)(void*, unsigned))operator_delete_sized)(speakerOutputs, 0x18);  // src: GUESS (low)
    this->speakerOutputs = 0;
    return;  // src: GUESS (low)
}

// sub_14032b640  name: BGSSoundOutput::DoGetSpeakerBias  // src: COMMONLIB (vtable slot 0x3: bool DoGetSpeakerBias(std::uint32_t a_arg1, std::uint32_t a_arg2, float (&a_arg3)[8]) const override)
// sub_14032b640: unpack a byte table (8-byte rows at this->+0x18; row = a3+1 when a2 == 2, else row 0) into a float
// out-array, scaled by the retail 0.01 constant (DAT_141b5bdd0). a2 > 2 / a4 > 8 / no table: zero a4 floats, return 0.
char BGSSoundOutput::DoGetSpeakerBias_14032b640(unsigned int speakerType /* src: GUESS (low) */, int channel /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, float* outBias /* src: GUESS (medium) */) {
    SKD_FN(14032b640);
    // `this` is the BSISoundOutputModel sub-object at +0x20 (retail: BGSSoundOutput's vtable for BSISoundOutputModel, slot 0x3); the object is `outer`
    BGSSoundOutput* outer = reinterpret_cast<BGSSoundOutput*>(reinterpret_cast<char*>(this) - 0x20);
    // +0x18 is not a typed member in the header (inGameFormFlags), so it is read as a raw pointer
    unsigned char* table = (unsigned char*)outer->speakerOutputs;  // src: GUESS (medium)
    if (table && speakerType <= 2 && count <= 8) {
        int row = channel + 1;  // src: GUESS (medium)
        if (speakerType != 2)
            row = 0;
        unsigned char* src = (unsigned char*)&((unsigned char(*)[8])table)[row];  // src: GUESS (medium)
        float scale = *(float*)kFloat_0p01_copy3;  // src: GUESS (high)
        for (unsigned int i = 0; i < count; ++i)  // src: GUESS (high)
            outBias[i] = (float)(int)src[i] * scale;
        return 1;
    }
    crt_memset(outBias, 0, 4ULL * count);
    return 0;
}

// sub_14032b860  name: BGSSoundOutput::DoGetAudibility  // src: COMMONLIB (vtable slot 0x5: bool DoGetAudibility(float a_distance) const override)
// Returns true if (obj ? obj->vfunc8() : FLT_MAX) > a2, where obj = this->[+0x10].
bool BGSSoundOutput::DoGetAudibility_14032b860(float distance /* src: GUESS (medium) */) {
    SKD_FN(14032b860);
    // `this` is the BSISoundOutputModel sub-object at +0x20 (retail: BGSSoundOutput's vtable for BSISoundOutputModel, slot 0x5); the object is `outer`
    BGSSoundOutput* outer = reinterpret_cast<BGSSoundOutput*>(reinterpret_cast<char*>(this) - 0x20);
    BGSSoundOutput__DynamicAttenuationCharacteristics* obj = outer->attenuation;  // src: GUESS (medium) -- +0x10 is not a pointer in the header; kept as raw access
    if (obj) {
        float audibility = (*(float (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (medium) -- vfunc at +0x8 of obj's vtable
        return audibility > distance;
    }
    unsigned fltMaxBits = 0x7F7FFFFF;  // src: GUESS (high) -- FLT_MAX bit pattern
    float fltMax = *(float*)&fltMaxBits;  // src: GUESS (high)
    return fltMax > distance;
}

// sub_14032b8d0  name: BGSSoundOutput::DoGetSupportsMonitor  // src: COMMONLIB (vtable slot 0x9: [[nodiscard]] bool DoGetSupportsMonitor(std::uint32_t a_arg1) const override)
// sub_14032b8d0: returns true if flags at +8 have bit 1 set, or a2 differs from both sub_14055a430() and sub_14055a420().
bool BGSSoundOutput::DoGetSupportsMonitor_14032b8d0(unsigned int a_arg1 /* src: GUESS (medium) */) {
    SKD_FN(14032b8d0);
    // `this` is the BSISoundOutputModel sub-object at +0x20 (retail: BGSSoundOutput's vtable for BSISoundOutputModel, slot 0x9); the object is `outer`
    BGSSoundOutput* outer = reinterpret_cast<BGSSoundOutput*>(reinterpret_cast<char*>(this) - 0x20);
    BGSSoundOutput* self = this;
    bool result;  // src: GUESS (medium)
    if (((*(unsigned int*)&outer->data.flags) >> 1) & 1) {
        result = true;
    } else if (a_arg1 == GetGlobal_5a430()) {
        result = false;
    } else {
        result = (a_arg1 != GetGlobal_5a420());
    }
    return result;
}

// sub_14032b9e0  name: BGSSoundOutput::~BGSSoundOutput  // src: COMMONLIB (vtable slot 0x0: ~BGSSoundOutput() override)
// BGSSoundOutput / BSISoundOutputModel ctor with optional deleting-free of this (a2&1).
BGSSoundOutput* BGSSoundOutput::DeletingDtor_14032b9e0(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14032b9e0);
    (*(void**)this) = BGSSoundOutput_vftable;
    (*(void**)&static_cast<BSISoundOutputModel&>(*this)) = BGSSoundOutput_vftable_BSISoundOutputModel;
    BGSSoundOutput__DynamicAttenuationCharacteristics* attenuation = this->attenuation;
    if (attenuation)
        ((PolymorphicObject*)attenuation)->DeletingDtor(1);
    Opaque_14032af30_speakerOutputs* speakerOutputs = (Opaque_14032af30_speakerOutputs*)this->speakerOutputs;
    this->attenuation = 0;
    operator_delete_sized(speakerOutputs, 0x18);
    this->speakerOutputs = 0;
    (*(void**)&static_cast<BSISoundOutputModel&>(*this)) = BSISoundOutputModel_vftable;
    this->TESForm::Destruct();
    // freeFlags bit 0 requests freeing this object after the base teardown
    if (freeFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

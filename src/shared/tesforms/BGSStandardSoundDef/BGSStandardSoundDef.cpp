// BGSStandardSoundDef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStandardSoundDef.h
#include "types/_nested.h"
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/BGSSoundCategory.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSStandardSoundDef.h"
#include <stddef.h>
#include "types/TESCondition.h"
#include "types/TESFile.h"
#include "types/BGSSoundDescriptor.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/BGSSoundOutput.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <string.h>
#include "types/BGSSoundOutput__DynamicAttenuationCharacteristics.h"
#include "global_names.h"  // global names

namespace {
// Struct_14032be90_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14032be90_arr_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_14032c330_table: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14032c330_table {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_14032bcc0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032bcc0_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032bcc0_subobj) == 0x18, "Struct_14032bcc0_subobj layout");
}

namespace {
// Struct_14032be90_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032be90_arr {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032be90_arr) == 0x18, "Struct_14032be90_arr layout");
}

namespace {
// Struct_14032c2d0_attenuation: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c2d0_attenuation {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
};
static_assert(sizeof(Struct_14032c2d0_attenuation) == 0x10, "Struct_14032c2d0_attenuation layout");
}

namespace {
// Struct_14032c330_resolution: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032c330_resolution {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char unk30[0x1];           // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_14032c330_resolution) == 0x38, "Struct_14032c330_resolution layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_141835ce0[];
extern "C" char DAT_141835ca8[];
struct Node;
extern "C" char DAT_141835c30[];
extern "C" char DAT_141835358[];
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7da8[];
namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* array;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_Load(void** a1, TESFile* a2);  // 1404a6870
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSResource_PrepareName(char* dst, unsigned long long size, char* a, char* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
namespace {
struct CondObj {
    void* p;
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CondObj() {
        TESCondition_ctor((char*)this);
    }
};

struct ArrayAllocScope : IAllocatorFunctor {
    __forceinline ArrayAllocScope(void* a) {
        vftbl = vtbl_1417e16e8;
        array = a;
    }
    __forceinline ~ArrayAllocScope() {
        vftbl = vtbl_1417e1408;
    }
};
}
extern "C" char DAT_1417ed6a8[];
extern "C" unsigned DAT_1431dfae0;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void TESCondition_IsTrue_a6e20(void* p1, void* p2, void* p3);  // 1404a6e20
extern "C" PlayerCharacter* DAT_143230778;
struct IAllocatorFunctor_14032c330;
extern "C" unsigned int GetGlobal_5a420();  // 14055a420
extern "C" unsigned int GetGlobal_5a430();  // 14055a430
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" void* vtbl_141835d38[];
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct FunctorGuard {
    void* vtbl;
    void* alloc;
    __forceinline FunctorGuard(void* a) : vtbl(vtbl_141835d38), alloc(a) {}
    __forceinline ~FunctorGuard() { _ReadWriteBarrier(); }
};

__forceinline float clamp01(float x) {
    __m128 v = _mm_set_ss(x);
    v = _mm_max_ss(v, _mm_setzero_ps());
    v = _mm_min_ss(v, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(v);
}

__forceinline void push_entry(char* arrArg, unsigned val) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    unsigned idx;
    {
        FunctorGuard fg(arr);
        unsigned cap = *(unsigned*)arr & 0x7FFFFFFFu;
        idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&fg, cap, 4);
    }
    unsigned* data = (*(int*)arr < 0) ? (unsigned*)&arr->capacity : *(unsigned**)&arr->capacity;
    data[idx] = val;
}

}
extern "C" char DAT_141835d18[];

// sub_14032bcc0  name: BGSStandardSoundDef::BGSStandardSoundDef  // src: EXE (RTTI BGSStandardSoundDef; constructor stores vtbl_141835ce0)
// BGSStandardSoundDef::BGSStandardSoundDef (sub_14032bcc0): ctor, sets vtables, inits sub-objects and fields.
BGSStandardSoundDef* BGSStandardSoundDef::Construct() {
    SKD_FN(14032bcc0);
    try {
        BGSStandardSoundDef* self = this;  // src: GUESS (high) (object under construction, returned at end)
        this->category = nullptr;
        this->alternateSoundFormID = 0;
        *(char**)self = BGSStandardSoundDef_vftable;  // primary vtable
        Struct_14032bcc0_subobj* subobj = (Struct_14032bcc0_subobj*)&self->soundFiles;  // src: GUESS (medium) (embedded sub-object at +0x18)
        BSTArrayHeapAllocator_ctor((char*)subobj);
        BSTArrayBase_ctor((char*)&subobj->unk10);
        this->soundCharacteristics.__vftable = BGSStandardSoundDef_SoundPlaybackCharacteristics_vftable;  // secondary vtable
        *(uint16_t*)&self->soundCharacteristics.frequencyShift = 0;
        *(uint32_t*)&self->soundCharacteristics.priority = 0x80;
        this->conditions = nullptr;
        this->outputModel = nullptr;
        *(uint32_t*)&self->lengthCharacteristics.unk0 = 0;
        this->lastResolvedTo = 0xFFFFFFFFu;  // -1 sentinel
        return self;
    } catch (...) {
        throw;
    }
}

// sub_14032bd50  name: BGSStandardSoundDef::~BGSStandardSoundDef  // src: FO4_PDB (BGSStandardSoundDef::~BGSStandardSoundDef, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// BGSStandardSoundDef-style destructor body (sub_14032bd50), vtable stores plus member releases.
void** BGSStandardSoundDef::Destruct() {
    SKD_FN(14032bd50);
    *(void***)this = (void**)BGSStandardSoundDef_vftable;
    TESCondition* nodeList = this->conditions;  // src: GUESS (medium)
    if (nodeList) {
        TESCondition_dtor((Node**)nodeList);
        operator_delete_sized(nodeList, 8);
    }
    this->conditions = nullptr;
    this->soundCharacteristics.__vftable = BSISoundDescriptor_BSIPlaybackCharacteristics_vftable;
    if (this->soundFiles.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->soundFiles);
        this->soundFiles.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->soundFiles.size);
    }
    BSTArrayHeapAllocator_dtor(&this->soundFiles);
    *(void***)this = (void**)BSISoundDescriptor_vftable;
    return (void**)BSISoundDescriptor_vftable;
}

// sub_14032bdf0  name: BGSStandardSoundDef::InitSound  // src: COMMONLIB (vtable slot 0x3: void InitSound(TESForm* a_src) override)
// sub_14032bdf0: cache-resolve form at a1+0x48 to BGSSoundOutput via RTTI cast, then forward to sub_1404a6940 if a1+0x40 set.
long long BGSStandardSoundDef::InitSound(TESForm* src) {
    SKD_FN(14032bdf0);
    BGSSoundOutput* outputModel;  // src: GUESS (medium) (cached BGSSoundOutput pointer at +0x48) [retyped outputModel -> BGSSoundOutput: GUESS (confidence: low), read off the code]
    uint32_t uiformID /* name src: FO4_PDB */;  // name was: formID (GUESS medium) (FormID resolved from the output model)
    this->BGSSoundDescriptor::InitSound(src);
    outputModel = this->outputModel;
    uiformID = 0;
    if (outputModel) {
        uiformID = (uint32_t)outputModel;
        if (uiformID) {
            if (src) {
                TESFile* file = TESForm_GetFile(src, -1);  // src: GUESS (medium) (file lookup for the source form)
                TESForm_AddCompileIndex(&uiformID, file);
                TESForm* form = TESForm_GetFormByNumericID(uiformID);  // src: GUESS (medium) (form resolved from the updated FormID)
                outputModel = (BGSSoundOutput*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSSoundOutput_TypeDescriptor, 0);
                this->outputModel = outputModel;
            }
        }
    }
    {
        TESCondition* conditions = (TESCondition*)(*(long long*)&this->conditions);  // src: GUESS (medium) (conditions pointer at +0x40)
        if (conditions)
            return conditions->InitItem(src);
    }
    return (long long)outputModel;
}

// sub_14032be90  name: BGSStandardSoundDef::Load  // src: LE_MAP (?Load@BGSStandardSoundDef@@UAEXPAVTESFile@@@Z, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: BGSStandardSoundDef::LoadSound)
// sub_14032be90: loads subrecords (CTDA, ANAM, BNAM, FNAM, GNAM/SNAM, LNAM, ONAM) into form at self
bool BGSStandardSoundDef::Load(TESFile* mod) {
    SKD_FN(14032be90);
    char source[0x104];  // src: GUESS (medium)
    char dest[0x104];  // src: GUESS (medium)
    long long descStorage[3];  // src: GUESS (low)

    uint32_t tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (!tag)
        return false;

    do {
        switch (tag) {
        case 0x41445443u: {
            void** cond = (void**)this->conditions;  // src: GUESS (medium)
            if (!cond) {
                cond = (void**)new CondObj();
                *(void***)&this->conditions = cond;
            }
            TESCondition_Load(cond, mod);
            break;
        }
        case 0x4D414E41u: {
            if (mod->ReadData(source, 0x104u)) {
                const char* path = BSResource_PrepareName(dest, 0x104u, source, "sound\\");  // src: GUESS (medium)
                uint32_t* desc = (uint32_t*)BSResource_ID_ctor(descStorage, path);  // src: GUESS (medium)
                Struct_14032be90_arr* arr = (Struct_14032be90_arr*)&this->soundFiles;  // src: GUESS (medium)
                unsigned idx;  // src: GUESS (low)
                {
                    ArrayAllocScope functor(((char*)arr));  // src: GUESS (low)
                    idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, &functor, arr->unk08, 0xCu);
                }
                uint32_t* elem = (uint32_t*)&((Struct_14032be90_arr_el*)(*(char**)arr))[(size_t)idx];  // src: GUESS (medium)
                elem[0] = desc[0];
                elem[1] = desc[1];
                elem[2] = desc[2];
            }
            break;
        }
        case 0x4D414E42u: {
            if (*(uint8_t*)&mod->isBigEndian && mod->actualChunkSize < 6u)
                this->soundCharacteristics.staticAttenuation = _rotr16(this->soundCharacteristics.staticAttenuation, 8);
            mod->ReadData(&this->soundCharacteristics.frequencyShift, 6u);
            if (*(uint8_t*)&mod->isBigEndian)
                this->soundCharacteristics.staticAttenuation = _rotr16(this->soundCharacteristics.staticAttenuation, 8);
            break;
        }
        case 0x4D414E46u: {
            mod->ReadData(&this->lengthCharacteristics, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                *(uint32_t*)&this->lengthCharacteristics.unk0 = _byteswap_ulong(*(uint32_t*)&this->lengthCharacteristics.unk0);
            uint32_t flags = *(uint32_t*)&this->lengthCharacteristics.unk0;  // src: GUESS (medium)
            if (flags & 0x10u) {
                flags = (flags ^ 0x10u) | 0x800u;
                *(uint32_t*)&this->lengthCharacteristics.unk0 = flags;
            }
            if (flags & 0x2000000u) {
                flags = (flags ^ 0x2000000u) | 0x1000u;
                *(uint32_t*)&this->lengthCharacteristics.unk0 = flags;
            }
            if (flags & 0x4000000u) {
                flags = (flags ^ 0x4000000u) | 0x2000u;
                *(uint32_t*)&this->lengthCharacteristics.unk0 = flags;
            }
            break;
        }
        case 0x4D414E47u:
        case 0x4D414E53u: {
            this->BGSSoundDescriptor::LoadSound(mod);
            break;
        }
        case 0x4D414E4Cu: {
            mod->ReadData(&this->lengthCharacteristics, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                *(uint32_t*)&this->lengthCharacteristics.unk0 = _byteswap_ulong(*(uint32_t*)&this->lengthCharacteristics.unk0);
            break;
        }
        case 0x4D414E4Fu: {
            uint32_t uioutputID /* name src: FO4_PDB */ = 0;  // name was: val (GUESS medium)
            mod->ReadData(&uioutputID, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                uioutputID = _byteswap_ulong(uioutputID);
            *(uint64_t*)&this->outputModel = uioutputID;
            break;
        }
        default:
            break;
        }

        if (!mod->NextChunk())
            return false;
        tag = mod->GetCurrentSubRecordType();
    } while (tag);

    return false;
}

// sub_14032c260  name: BGSStandardSoundDef::GetMaxAudibleDistance  // src: COMMONLIB (vtable slot 0x6: float GetMaxAudibleDistance() override)
// sub_14032c260: if the descriptor at +0x48 has flag 1 (+0x28) and a sound at +0x30, return its vfunc slot 1; else the retail default constant
float BGSStandardSoundDef::GetMaxAudibleDistance() {
    SKD_FN(14032c260);
    BGSSoundOutput* outputModel = this->outputModel;
    float defaultValue = *(float*)kFloat_Max;  // src: GUESS (medium) (retail default constant)
    if (outputModel && (((unsigned char*)&outputModel->data)[0] & 1)) {  // flag 1 gates the attenuation lookup
        BGSSoundOutput__DynamicAttenuationCharacteristics* attenuation = outputModel->attenuation;  // src: GUESS (medium) (sound object at +0x30)
        if (attenuation) {
            typedef float (*fn_t)(void*);
            return ((float (*)(void*))(*(const BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl**)attenuation)->GetMaxDistance)(attenuation);
        }
    }
    return defaultValue;  // src: GUESS (low)
}

// sub_14032c290  name: BGSStandardSoundDef::GetType  // src: COMMONLIB (vtable slot 0x5: std::uint32_t GetType() const override)
// sub_14032c290: lazy-init getter for the BGSStandardSoundDef type id (dword global).
unsigned BGSStandardSoundDef::GetType() {
    SKD_FN(14032c290);
    unsigned v = uiStandardSoundDefKey;
    if (!v) {
        BSCRC32_GenerateCRC_e2240(&uiStandardSoundDefKey, "BGSStandardSoundDef", 0);
        return uiStandardSoundDefKey;
    }
    return v;
}

// sub_14032c2d0  name: BGSStandardSoundDef::DoAudibilityTest  // src: LE_MAP (?DoAudibilityTest@BGSStandardSoundDef@@MBE_NM@Z, matched by vtable slot 0x2 of BGSStandardSoundDef)
// sub_14032c2d0: gated check on this+0x48 (flag/threshold) then calls sub_1404a6e20(this+0x40, g, g).
bool BGSStandardSoundDef::DoAudibilityTest(float distance /* src: GUESS (medium) */) {
    SKD_FN(14032c2d0);
    BGSSoundOutput* outputModel = this->outputModel;
    if (!outputModel)
        return false;
    Struct_14032c2d0_attenuation* attenuation = 0;  // src: GUESS (medium)
    // Passes when the output has no attenuation flag, or the distance is inside the attenuation range.
    if ((((unsigned char*)&outputModel->data)[0] & 1) == 0 ||
        ((attenuation = (Struct_14032c2d0_attenuation*)outputModel->attenuation) != 0 && distance < attenuation->unk0C)) {
        TESCondition* conditions = this->conditions;
        if (!conditions || (unsigned char)conditions->TESCondition::IsTrue(g_pPlayer, g_pPlayer))
            return true;
    }
    return false;
}

// sub_14032c330  name: BGSStandardSoundDef::DoResolve  // src: COMMONLIB (vtable slot 0x1: bool DoResolve(Resolution& a_resolution) override)
// sub_14032c330: populates a sound/effect descriptor from a random entry and pushes two optional parameter entries into its small array.
bool BGSStandardSoundDef::DoResolve(void* resolution__p /* src: GUESS (high) */) {
    SKD_FN(14032c330);
    Struct_14032c330_resolution* resolution = (Struct_14032c330_resolution*)resolution__p;
    if (this->soundFiles.size == 0)
        return false;

    TESCondition* cond = this->conditions;
    if (cond) {
        PlayerCharacter* g = g_pPlayer;
        if (!((bool (*)(TESCondition* p1, TESObjectREFR* p2, TESObjectREFR* p3))TESCondition_IsTrue_a6e20)(cond, g, g))
            return false;
    }

    unsigned count = this->soundFiles.size;
    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }

    unsigned rngValue = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, count);  // src: GUESS (medium)
    unsigned idx = rngValue;
    unsigned total = this->soundFiles.size;
    if (total > 1 && rngValue == (unsigned)this->lastResolvedTo)
        idx = (rngValue + 1) % total;

    this->lastResolvedTo = idx;
    resolution->unk10 = this->alternateSoundFormID;

    char* table = (char*)this->soundFiles.data;
    size_t off = (size_t)idx * 3;
    resolution->unk08 = ((Struct_14032c330_table*)(&((unsigned int*)table)[off]))->unk08;
    uint64_t pair = ((uint64_t)((Struct_14032c330_table*)(&((unsigned int*)table)[off]))->unk04 << 32) | ((Struct_14032c330_table*)(&((unsigned int*)table)[off]))->unk00;
    resolution->unk00 = pair;
    resolution->unk04 = pair >> 32;

    BGSSoundOutput* outputModel = this->outputModel;
    unsigned flags = 2;
    if (outputModel && (outputModel->data.flags & 1) != 0) {
        flags = (outputModel->type == 0) ? 1u : 4u;
    }
    resolution->unk14 = *(unsigned int*)&this->lengthCharacteristics.unk0 | flags;
    resolution->unk18 = &this->soundCharacteristics;

    BGSSoundOutput* outputBase = this->outputModel;  // src: GUESS (low)
    resolution->unk20 = outputBase ? (char*)&static_cast<BSISoundOutputModel&>(*outputBase) : nullptr;

    BGSSoundCategory* categoryBase = this->category;  // src: GUESS (low)
    resolution->unk28 = categoryBase ? (char*)&static_cast<BSISoundCategory&>(*categoryBase) : nullptr;

    unsigned lengthBits = *(unsigned int*)&this->lengthCharacteristics.unk0;  // src: GUESS (medium)
    unsigned char chance1 = (unsigned char)(lengthBits >> 24) & 0xF;  // src: GUESS (low)
    if (chance1 != 0) {
        float f = clamp01((float)chance1 * 0.01f);
        uint16_t lo = GetGlobal_5a420();
        uint16_t hi = (uint16_t)(int)(clamp01(f) * 65535.0f);
        unsigned packed = (unsigned)lo | ((unsigned)hi << 16);
        push_entry((char*)&resolution->unk30, packed);
        lengthBits = *(unsigned int*)&this->lengthCharacteristics.unk0;
    }

    unsigned chance2 = lengthBits >> 28;  // src: GUESS (low)
    if ((uint8_t)chance2 != 0) {
        float f = clamp01((float)(int)chance2 * 0.01f);
        uint16_t lo = GetGlobal_5a430();
        uint16_t hi = (uint16_t)(int)(clamp01(f) * 65535.0f);
        unsigned packed = (unsigned)lo | ((unsigned)hi << 16);
        push_entry((char*)&resolution->unk30, packed);
    }

    return true;
}

// sub_14032c8d0  name: BGSStandardSoundDef::~BGSStandardSoundDef  // src: COMMONLIB (vtable slot 0x0: ~BGSStandardSoundDef() override)
// sub_14032c8d0: scalar deleting dtor for sound-def object (vtbl reset, free +0x40, optional free(this) on flag bit 0).
BGSStandardSoundDef* BGSStandardSoundDef::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14032c8d0);
    try {
        // vtbl is set to the base-class table first, so member teardown runs under it
        (*(void**)this) = BGSStandardSoundDef_vftable;
        TESCondition* conditions = this->conditions;  // src: GUESS (medium) owned list at +0x40
        if (conditions) {
            TESCondition_dtor((Node**)conditions);
            operator_delete_sized(conditions, 8u);
        }
        this->conditions = 0;
        this->soundCharacteristics.__vftable = BSISoundDescriptor_BSIPlaybackCharacteristics_vftable;
        if (this->soundFiles.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->soundFiles);
            this->soundFiles.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->soundFiles.size);
        BSTArrayHeapAllocator_dtor(&this->soundFiles);
        (*(void**)this) = BSISoundDescriptor_vftable;
        // flag bit 0 = scalar deleting dtor: free the object itself
        if (flags & 1)
            operator_delete_sized(this, 0x58u);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14032c1d0  name: BGSStandardSoundDef::GetTypeS  // src: FO4_PDB (order: between 14032be90 and 14032c210; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 50, here 47)
// sub_14032c1d0: lazy-init getter for the BGSStandardSoundDef form-type id (global dword).
// static
unsigned int BGSStandardSoundDef::GetTypeS() {
    SKD_FN(14032c1d0);
    unsigned int cachedId = uiStandardSoundDefKey;  // src: GUESS (medium) (value of the cached form-type global)
    if (!uiStandardSoundDefKey) {
        // First call: resolve the id once and cache it in the global.
        BSCRC32_GenerateCRC_e2240(&uiStandardSoundDefKey, str_BGSStandardSoundDef, 0);
        return uiStandardSoundDefKey;
    }
    return cachedId;  // src: GUESS (low)
}

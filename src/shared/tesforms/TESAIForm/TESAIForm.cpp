// TESAIForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAIForm.h
#include "types/BGSLoadFormBuffer.h"
#include "types/TESForm.h"
#include "types/TESAIForm.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <windows.h>
#include <stdint.h>
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names
#include <xmmintrin.h>

namespace {
// Struct_1401de750_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401de750_this {
    unsigned char _pad_0[0x8];
    unsigned int aiFlags;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401de830_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401de830_self {
    unsigned char _pad_0[0x8];
    unsigned char aiData[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESAIForm)
    unsigned char aiPackages[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESAIForm)
};
static_assert(sizeof(Struct_1401de830_self) == 0x20, "Struct_1401de830_self layout");
}

namespace {
// Struct_1401def00_apSaveGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401def00_apSaveGameBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_1401def00_apSaveGameBuffer) == 0x20, "Struct_1401def00_apSaveGameBuffer layout");
}

namespace {
// Struct_1401de830_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401de830_payload {
    double unk00;                       // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401de830_payload) == 0x10, "Struct_1401de830_payload layout");
}

namespace {
// Struct_1401de830_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401de830_dst {
    double unk00;                       // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401de830_dst) == 0x10, "Struct_1401de830_dst layout");
}
extern "C" void sub_1404a2600(void* p);
extern "C" char vtbl_1417f8f80[];
extern "C" char DAT_1417f8f80[];
extern "C" char DAT_1417df548[];
extern "C" void PackageList_FreePackageList(void* p);  // 1404a2c50
extern "C" void PackageList_dtor(void* p);  // 1404a2620
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* PackageList_Copy(void*, void*);  // 1404a2f10
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1420dfec0[];
extern "C" char DAT_1420db9a8[];
namespace {
inline void notify8(char* obj /* src: GUESS (medium) */) {
    typedef void (*fn_t)(void*, unsigned long long);
    if (obj != 0) ((fn_t)(*(const TESForm_vtbl**)obj)->AddChange)(obj, 8);  // class: GUESS (confidence: low) (read, not recorded)
}
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float* DAT_1420781e8[];

// sub_1401de750  name: TESAIForm::TESAIForm  // src: FO4_PDB (TESAIForm::TESAIForm, vtref sim 0.84)
// sub_1401de750 -- TESAIForm ctor
void* TESAIForm::Construct() {
    SKD_FN(1401de750);
    *((long long*)this) = (long long)vtbl_1417f8f80;
    sub_1404a2600((long long*)&this->aiPackages);  // src: GUESS (low)
    // keep the reserved bits of the flags word, set bits 0x6010
    ((Struct_1401de750_this*)((long long*)this))->aiFlags = (((Struct_1401de750_this*)((long long*)this))->aiFlags & 0xffe06010u) | 0x6010;
    *(unsigned*)&this->aiData.aggroRadius[0] = 0;
    this->aiData.aggroRadius[2] = 0;
    return this;  // src: GUESS (low)
}

// sub_1401de7b0  name: TESAIForm::~TESAIForm  // src: EXE (stores the vtables TESAIForm -> BaseFormComponent into its object in this order (RTTI))
void** TESAIForm::Destruct() {
    SKD_FN(1401de7b0);
    // Base vtable first, then member at +0x18 is torn down, then the final vtable is installed.
    *((void**)this) = TESAIForm_vftable;
    PackageList_FreePackageList((char*)&this->aiPackages);
    PackageList_dtor((char*)&this->aiPackages);
    *((void**)this) = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401de800  name: TESAIForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401de800: resets flags at +0x8, zeroes fields at +0xC and +0x10, and returns 0
void TESAIForm::InitializeDataComponent() {
    SKD_FN(1401de800);
    // Keep the high flag bits, clear the low/mid flag bits, then set the 0x6010 defaults.
    *(uint32_t*)&this->aiData.aggression1 = (*(uint32_t*)&this->aiData.aggression1 & 0xFFE06010u) | 0x6010u;
    *(uint32_t*)&this->aiData.aggroRadius[0] = 0;
    this->aiData.aggroRadius[2] = 0;
    return;
}

// sub_1401de830  name: TESAIForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401de830: dynamic-cast src to TESAIForm, copy 12-byte payload into a1+8 (or zero/errno on failure), then sub_1404a2f10 on a1+0x18 / result+0x18.
TESAIForm* TESAIForm::CopyComponent_1401de830(BaseFormComponent* rhs) {
    SKD_FN(1401de830);
    BaseFormComponent* self /* src: GUESS (high) */ = this;
    // RTDynamicCast of rhs to TESAIForm; null result exits early.
    TESAIForm* aiForm = (TESAIForm*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESAIForm_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!aiForm)
        return aiForm;  // src: GUESS (low)
    Struct_1401de830_dst* dst = (Struct_1401de830_dst*)((Struct_1401de830_self*)self)->aiData;  // src: GUESS (medium)
    if (dst) {
        Struct_1401de830_payload* payload = (Struct_1401de830_payload*)&aiForm->aiData;  // src: GUESS (medium)
        if (payload) {
            dst->unk00 = payload->unk00;
            dst->unk08 = payload->unk08;
            return (TESAIForm*)(PackageList_Copy(((Struct_1401de830_self*)self)->aiPackages, &aiForm->aiPackages));  // src: GUESS (low)
        }
        *(unsigned long long*)dst = 0;
        dst->unk08 = 0;
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return (TESAIForm*)(PackageList_Copy(((Struct_1401de830_self*)self)->aiPackages, &aiForm->aiPackages));  // src: GUESS (low)
}

// sub_1401dec00  name: TESAIForm::SetAIData  // src: FO4_PDB (TESAIForm::SetAIData, grow rv6 G1)
// sub_1401dec00 (SkyrimSE.exe 1.7.104.0): unpack a 0x??-byte settings record p2 into self: bitfield merges into self+8, u16 array into self+0xc (3 slots), each store followed by a notify (vtbl[10] on self-0xb0 with arg 8) when that object exists
void TESAIForm::SetAIData(unsigned char* pAIData /* name src: FO4_PDB */) {
    SKD_FN(1401dec00);
    if (pAIData == 0) return;
    unsigned int* flags = (unsigned int*)&this->aiData;  // src: GUESS (medium) bitfield at this+8
    *flags = *flags ^ ((((unsigned int)pAIData[0]) ^ *flags) & 3u);
    char* notifyTarget = (char*)this - 0xb0;  // src: GUESS (medium) object notified after each store
    unsigned int bits = *flags;  // src: GUESS (low) cached copy of flags
    if (notifyTarget != 0) {
        notify8(notifyTarget);
        bits = *flags;
    }
    bits = ((((unsigned int)pAIData[5]) << 0x12) ^ bits) & 0xc0000u ^ bits;
    *flags = bits;
    if (notifyTarget != 0) {
        notify8(notifyTarget);
        bits = *flags;
    }
    bits = ((((unsigned int)pAIData[1]) << 2) ^ bits) & 0x1cu ^ bits;
    *flags = bits;
    if (notifyTarget != 0) {
        notify8(notifyTarget);
        bits = *flags;
    }
    bits = (((unsigned int)pAIData[2]) << 5) | (bits & 0xffffe01fu);
    *flags = bits;
    if (notifyTarget != 0) {
        notify8(notifyTarget);
        bits = *flags;
    }
    if (pAIData[3] < 4) {
        bits = ((((unsigned int)pAIData[3]) << 0xd) ^ bits) & 0x6000u ^ bits;
        *flags = bits;
        if (notifyTarget != 0) {
            notify8(notifyTarget);
            bits = *flags;
        }
    }
    if (pAIData[4] < 8) {
        bits = ((((unsigned int)pAIData[4]) << 0xf) ^ bits) & 0x38000u ^ bits;
        *flags = bits;
        if (notifyTarget != 0) {
            notify8(notifyTarget);
            bits = *flags;
        }
    }
    *flags = ((((unsigned int)pAIData[6]) << 0x14) ^ bits) & 0x100000u ^ bits;
    if (notifyTarget != 0) notify8(notifyTarget);
    unsigned short* dst = &this->aiData.aggroRadius[0];  // src: GUESS (medium) u16 array, 3 slots
    unsigned int* srcVal = (unsigned int*)(pAIData + 8);  // src: GUESS (medium) u32 inputs
    int remaining = 3;  // src: GUESS (high) loop count of 3 slots
    do {
        unsigned short value = 0xffff;  // src: GUESS (medium) clamped to 0xffff
        if (*srcVal < 0xffffu) value = *srcVal;
        *dst = value;
        if (notifyTarget != 0) notify8(notifyTarget);
        srcVal = srcVal + 1;
        dst = dst + 1;
        remaining--;
    } while (remaining != 0);
    if (0x13 < (unsigned char)((*flags) & 0x1cu)) {
        *flags = *flags & 0xffffffe3u;
    }
}

// sub_1401def00  name: TESAIForm::SaveGame  // src: FO4_PDB (TESAIForm::SaveGame, Diaphora partial match (Same low complexity and names, ratio 0.788), agrees with candidate rank 1)
// sub_1401def00: if bit 3 of *(u32*)(a2+0x1B) is set, pack a1's fields into a 20-byte record and call sub_140639f00; else return *(u32*)(a2+0x1B) >> 3.
__int64 TESAIForm::SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1401def00);
    unsigned int bits = *(unsigned int*)((Struct_1401def00_apSaveGameBuffer*)apSaveGameBuffer)->headerChangeFlags >> 3;  // src: GUESS (medium)
    if ((unsigned char)bits & 1) {
        unsigned int packed = *(unsigned int*)&this->aiData.aggression1;  // src: GUESS (medium)
        // record layout: 8 packed bytes, then three 32-bit words, filled from this
        struct {
            char bytes[8];  // src: GUESS (low)
            int word0;  // src: GUESS (low)
            int word1;  // src: GUESS (low)
            int word2;  // src: GUESS (low)
        } rec;  // src: GUESS (medium)
        rec.bytes[0] = *(unsigned char*)&this->aiData.aggression1 & 3;
        rec.bytes[1] = (packed >> 2) & 7;
        rec.bytes[2] = packed >> 5;
        rec.bytes[3] = (packed >> 0xD) & 3;
        rec.bytes[4] = (packed >> 0xF) & 7;
        rec.bytes[5] = (packed >> 0x12) & 3;
        rec.word0 = this->aiData.aggroRadius[0];
        rec.word1 = this->aiData.aggroRadius[1];
        rec.word2 = this->aiData.aggroRadius[2];
        rec.bytes[6] = (packed & 0x100000) != 0;
        // BGSSaveGameBuffer::SaveDataEndian called with a 20-byte record
        return ((__int64 (*)(char*, void*, unsigned, int, int))BGSSaveGameBuffer_SaveDataEndian)(apSaveGameBuffer, &rec, 20, 1, 0);
    }
    return bits;
}

// sub_1401defb0  name: TESAIForm::LoadGame  // src: FO4_PDB (TESAIForm::LoadGame, Diaphora partial match (Local affinity, ratio 0.876), agrees with candidate rank 1)
// sub_1401defb0: if (a2->flags40 & 8) { sub_140637e70(a2, buf, 0x14); sub_1401dec00(a1, buf); }
void TESAIForm::LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */) {
    BGSLoadFormBuffer* loader = (BGSLoadFormBuffer*)apLoadGameBuffer;
    SKD_FN(1401defb0);
    // Only read the 0x14-byte record when flag bit 8 at +0x40 is set.
    if ((loader->changeFlags >> 3) & 1) {
        unsigned char data[40];  // src: GUESS (medium)
        loader->LoadDataEndian(data, 0x14);
        this->SetAIData(data);
    }
}

// sub_1401df010  name: TESAIForm::~TESAIForm  // src: COMMONLIB (vtable slot 0x0: ~TESAIForm() override)
// sub_1401df010: TESAIForm ctor -> BaseFormComponent vtbl, member +0x18 ctor/dtor, optional delete (size 0x28).
TESAIForm* TESAIForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401df010);
    *(void**)this = TESAIForm_vftable;
    PackageList_FreePackageList(&this->aiPackages);  // src: GUESS (low)
    PackageList_dtor(&this->aiPackages);  // src: GUESS (low)
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 set: free the object after destruction (size 0x28)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1401dea40  name: TESAIForm::GetConfidenceLevel  // src: FO4_PDB (?GetConfidenceLevel@TESAIForm@@SAMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 11.1)
// sub_1401dea40 -- linear interpolation over the 5-entry table DAT_1420781e8 (float at +0x8 of each entry, as read
// by sub_1401dea10): x clamped to [0, 4], lerp between entries floor(x) and ceil(x).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
// static
// body: MUDCRAB (skyrim_shared/forms/TESAIForm.cpp)
float TESAIForm::GetConfidenceLevel(float a) {
    SKD_FN(1401dea40);
    float value = a > 0.0f ? a : 0.0f;
    if (!(value < 4.0f)) value = 4.0f;
    const float truncated = (float)(int)value;
    float lower = truncated;
    if (!(value - truncated >= 0.0f)) lower = truncated - 1.0f;
    const unsigned lowerIndex = (unsigned)(long long)lower;
    float upper = (float)(int)value;
    if (!(upper - value >= 0.0f)) upper += 1.0f;
    const unsigned upperIndex = (unsigned)(long long)upper;
    const float base = g_pSettingT_2[lowerIndex][2];
    return (g_pSettingT_2[upperIndex][2] - base) * (value - (float)(unsigned long long)lowerIndex) + base;
}

// sub_1401de970  name: TESAIForm::SetAggression  // src: FO4_PDB (TESAIForm::SetAggression; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned int TESAIForm::SetAggression(char* b, char* c) {
    SKD_FN(1401de970);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x8) &= 0xfffffffcu;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u);
    if ((unsigned char)(unsigned long long)(c) == 0) {
        return (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u);
    }
    if ((unsigned long long)(unsigned long long)((a - 0xb0)) == 0) {
        return (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u);
    }
    char* owner = *(char**)((a - 0xb0));
    return ((unsigned int (*)(char*, unsigned long long))((const TESForm_vtbl*)owner)->AddChange)((a - 0xb0), (unsigned long long)(0x8u));
    // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1401dead0  name: TESAIForm::GetConfidence  // src: FO4_PDB (TESAIForm::GetConfidence; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned char TESAIForm::GetConfidence() {
    SKD_FN(1401dead0);
    char* a = (char*)this;
    unsigned int flagWord = *(unsigned int*)(a + 0x8);
    return (unsigned char)((unsigned char)((unsigned int)(flagWord >> 2)) & 0x7u);
}

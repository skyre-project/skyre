// TESObjectWEAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectWEAP.h
#include "types/PlayerCharacter.h"
#include "polymorphic_object.h"
#include "types/BGSEquipType.h"
#include "types/BGSPreloadable.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSQueuedResourceCollection.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/_nested.h"
#include "types/Struct_140289810.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESModel.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/TESFile.h"
#include <string.h>
#include "types/QueuedFile.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/Struct_14028be50.h"
#include "types/Struct_140261400.h"
#include "types/BGSImpactDataSet.h"
#include <math.h>
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/TESAttackDamageForm.h"
#include "global_names.h"  // global names
#include "types/TESValueForm.h"

namespace {
// Struct_14028c330_refForm: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14028c330_refForm {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_14028b110_scopeArt: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14028b110_scopeArt {
    unsigned char _pad_0[0x28];
    void* effectShader;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14028b110_scopeArt) == 0x30, "Struct_14028b110_scopeArt layout");
}

namespace {
// Struct_14028d7f0_dispatchObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028d7f0_dispatchObj {
    unsigned char _pad_0[0x20];
    unsigned char preloadable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14028d7f0_dispatchObj) == 0x28, "Struct_14028d7f0_dispatchObj layout");
}

namespace {
// Struct_14028d7f0_oldResource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028d7f0_oldResource {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14028d7f0_oldResource) == 0x10, "Struct_14028d7f0_oldResource layout");
}

namespace {
// Struct_14028d7f0_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028d7f0_payload {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14028d7f0_payload) == 0x18, "Struct_14028d7f0_payload layout");
}

// BSQueuedResourceCollection in sub_14028d7f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// Opaque_14028d7f0_payload__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14028d7f0_payload__p;

// Opaque_140289810_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140289810_r;

// Opaque_14028b110_s: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14028b6c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14028b6c0_arg;

namespace {
// Struct_140288f40_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288f40_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140288f40_tls) == 0x770, "Struct_140288f40_tls layout");
}

namespace {
// Struct_14028b6c0_srcArt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028b6c0_srcArt {
    unsigned char _pad_0[0x28];
    void* effectShader;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14028b6c0_srcArt) == 0x30, "Struct_14028b6c0_srcArt layout");
}

namespace {
// Struct_140289810_rangeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140289810_rangeData {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140289810_rangeData) == 0x38, "Struct_140289810_rangeData layout");
}

namespace {
// Struct_14028d7f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14028d7f0_self {
    unsigned char _pad_0[0xAE];
    char weaponFlags;  // AE  src: GUESS (medium)
    unsigned char _pad_AF[0x19];
    void* model;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x38];
    void* dispatchObj;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_14028d7f0_self) == 0x110, "Struct_14028d7f0_self layout");
}
extern "C" char DAT_1417e1430[];
extern "C" char DAT_14180c3b8[];
extern "C" char DAT_14181a620[];
extern "C" char DAT_14181a8c0[];
extern "C" char DAT_14181a8f8[];
extern "C" char DAT_14181a938[];
extern "C" char DAT_14181a978[];
extern "C" char DAT_14181a9a8[];
extern "C" char DAT_14181a9d0[];
extern "C" char DAT_14181a9f8[];
extern "C" char DAT_14181aa28[];
extern "C" char DAT_14181aa50[];
extern "C" char DAT_14181aa88[];
extern "C" char DAT_14181aab8[];
extern "C" char DAT_14181aae0[];
extern "C" char DAT_14181ab08[];
extern "C" char DAT_14181ab30[];
extern "C" char DAT_14181ab68[];
extern "C" unsigned int DAT_14369a278;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* BGSBlockBashData_ctor(char* a);  // 1401d2220
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" char* TESAttackDamageForm_ctor(char* a);  // 1401df080
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESEnchantableForm_ctor(char* a);  // 1401e1e30
extern "C" void TESDescription_ctor(char* a);  // 1401e1200
extern "C" void BGSMessageIcon_ctor(char* a);  // 1401d9150
namespace {
struct Home {
    ~Home() {}
};

__forceinline void initStats(char* aArg) {
    TESObjectWEAP* a = (TESObjectWEAP*)aArg;
    a->weaponData.rangedData = nullptr;
    *(uint64_t*)&a->weaponData.speed = 0;
    a->weaponData.minRange = 5e+02f;
    *(uint64_t*)&a->weaponData.maxRange = 0x44FA0000ull;
    a->weaponData.damageToWeaponMult = 1.0f;
    *(uint64_t*)&a->weaponData.staggerValue = 0x3F800000ull;
    *(uint64_t*)&a->weaponData.skill = 0xFFFFFFFFFFFFFFFFull;
    *(uint32_t*)&a->weaponData.flags2 = 0xFF050000u;
    *(uint32_t*)&a->weaponData.embeddedWeaponAV = 0;
    a->criticalData.prcntMult = 1.0f;
    a->criticalData.effect = nullptr;
    a->criticalData.damage = 0;
    a->criticalData.flags = 1;
}
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" uint32_t DAT_14207b160;
extern "C" uint32_t DAT_14207b164;
extern "C" uint32_t DAT_14207b168;
extern "C" uint32_t DAT_14207b16c;
extern "C" uint8_t DAT_14207b170;
extern "C" uint32_t DAT_1431a56a0;
extern "C" uint32_t DAT_1431a56a4;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Holder {  // scratch subrecord reader (sub_1401ceac0 / sub_1401cec10), 0x20 bytes
    char* base;
    char* cur;
    unsigned long long size;
    char owns;
    char swap;  // +0x19
};

struct ScrapArray {  // BSScrapArrayAllocator part of BSScrapArray<char>
    void* allocator;
    char* data;
    uint32_t capacity;
};

struct ScrapStr {  // BSScrapArray<char>: allocator (+0) then BSTArrayBase size (+0x18)
    ScrapArray arr;
    uint32_t size;
};

struct Functor {
    void* vtbl;
    void* arr;
};

#pragma pack(push, 1)
struct DnamNew {  // 0x70
    uint8_t f00;
    uint8_t pad01[3];
    uint32_t f04;
    uint32_t f08;
    uint8_t f0c;
    uint8_t f0d;
    uint8_t pad0e[2];
    uint32_t f10;
    uint32_t pad14;
    uint64_t f18;
    uint8_t f20;
    uint8_t f21;
    uint8_t f22;
    uint8_t f23;
    uint32_t w24[18];  // 0x24..0x68
    uint32_t pad6c;
};

struct DnamOld {  // 0x90
    uint8_t f00;
    uint8_t pad01[3];
    uint32_t f04;
    uint32_t f08;
    uint8_t f0c;
    uint8_t f0d;
    uint8_t f0e;
    uint8_t f0f;
    uint32_t w10[4];  // 0x10..0x1c
    uint8_t f20;
    uint8_t pad21[7];
    uint64_t f28;
    uint8_t f30;
    uint8_t f31;
    uint8_t f32;
    uint8_t f33;
    uint32_t w34[23];  // 0x34..0x8c
};

struct Crdt {  // 0x18
    uint16_t f00;
    uint16_t pad02;
    uint32_t f04;
    uint8_t f08;
    uint8_t pad09[7];
    uint64_t f10;
};
#pragma pack(pop)

static_assert(sizeof(Holder) == 0x20, "holder");
static_assert(sizeof(DnamNew) == 0x70, "dnam new");
static_assert(sizeof(DnamOld) == 0x90, "dnam old");
static_assert(sizeof(Crdt) == 0x18, "crdt");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, char* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" unsigned* BGSKeywordForm_Load(char* self, TESFile* s);  // 1401d87b0
extern "C" void BGSMessageIcon_LoadMessageIcon(char* a, char* rec);  // 1401d9240
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* other);  // 1401e12f0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" long long TESModel_LoadModelChildDataChunk(TESModel* a1, long long a2);  // 1401eaf00
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void** TESObjectWEAP_ctor_8d970(void** self);  // 14028d970
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSFixedString_MoveAssign(char** dst, char** src);  // 140eb1250
namespace {
__forceinline void Rd8(Holder& h, char* end, uint8_t& out) {
    char* p = h.cur;
    if (p + 1 <= end) {
        out = *p;
        h.cur = p + 1;
    }
}

__forceinline void Skip1(Holder& h, char* end) {
    char* p = h.cur;
    if (p + 1 <= end) h.cur = p + 1;
}

__forceinline void Rd32(Holder& h, char* end, uint32_t& out) {
    char* p = h.cur;
    if (p + 4 <= end) {
        out = *(uint32_t*)p;
        if (h.swap) out = _byteswap_ulong(out);
        h.cur = p + 4;
    }
}

__forceinline void RdF(Holder& h, char* end, float& out) {
    char* p = h.cur;
    if (p + 4 <= end) {
        out = *(float*)p;
        if (h.swap) *(uint32_t*)&out = _byteswap_ulong(*(uint32_t*)&out);
        h.cur = p + 4;
    }
}

struct TagScope {
    unsigned saved;
    __forceinline TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x65; }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};

struct TempBuf {  // sub_140cddf40 / sub_140cddfd0 scratch block
    unsigned long long p;
    __forceinline TempBuf(unsigned long long size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    __forceinline ~TempBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};

struct HolderGuard {
    Holder h;
    __forceinline explicit HolderGuard(char* rec) { TESFileChunkBuffer_ctor(&h, rec); }
    __forceinline ~HolderGuard() { TESFileChunkBuffer_dtor((void**)&h); }
};

struct FixedStr {
    char* s;
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&s); }
};

struct ScrapStrGuard {
    ScrapStr v;
    __forceinline ScrapStrGuard() {
        v.arr.allocator = 0;
        v.arr.data = 0;
        v.arr.capacity = 0;
        BSTArrayBase_ctor((char*)&v.size);
    }
    __forceinline ~ScrapStrGuard() {
        if (v.arr.data) {
            BSScrapArrayAllocator_Deallocate(&v.arr);
            v.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&v.size);
    }
};

__forceinline void Rd32to64(Holder& h, char* end, uint64_t& out) {
    char* p = h.cur;
    if (p + 4 <= end) {
        uint32_t v = *(uint32_t*)p;
        if (h.swap) v = _byteswap_ulong(v);
        out = v;
        h.cur = p + 4;
    }
}

// u32 form id read with the shared out slot (retail rbp+0x188), stored only when the read succeeded
__forceinline void ReadIdTo(char* rec, uint32_t& slot, char* dst) {
    bool ok = TESFile_ReadData(rec, &slot, 4);
    if ((char)((TESFile*)rec)->isBigEndian) slot = _byteswap_ulong(slot);
    if (ok) *(uint64_t*)dst = slot;
}

// u32 read into a fresh zeroed local, stored unconditionally (zero-extended)
__forceinline void ReadIdAlways(char* rec, char* dst) {
    uint32_t v = 0;
    TESFile_ReadData(rec, &v, 4);
    if (((TESFile*)rec)->isBigEndian) v = _byteswap_ulong(v);
    *(uint64_t*)dst = v;
}

__forceinline char* Mod3Obj(char* selfArg) {
    TESObjectWEAP* self = (TESObjectWEAP*)selfArg;
    char* obj = (char*)self->scopeArt;
    if (!obj) {
        void* mem = MemoryManager_Allocate_0b9f0(0x30);
        obj = mem ? (char*)TESObjectWEAP_ctor_8d970((void**)mem) : 0;
        self->scopeArt = obj;
    }
    return obj;
}
}
extern "C" void BGSBlockBashData_InitComponent(char* self, char* a2);  // 1401d2270
extern "C" void* BGSBlockBashData_CopyComponent(void* self, void* rhs);  // 1401d2340
extern "C" void BGSDestructibleObjectForm_CopyComponent(char* self, void* rhs);  // 1401d2af0
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" TESForm* BGSEquipType_InitComponent(char* self, char* form);  // 1401d7240
extern "C" void* BGSEquipType_CopyComponent(void* self, void* apCopyFC);  // 1401d72b0
extern "C" unsigned long long BGSKeywordForm_CopyComponent(char* self, char* rhs);  // 1401d86b0
extern "C" void BGSKeywordForm_InitComponent(char* a1, char* a2);  // 1401d89d0
extern "C" void* BGSMessageIcon_CopyComponent(void* self, void* rhs);  // 1401d9250
extern "C" long long BGSPickupPutdownSounds_CopyComponent(void* self, void* apCopyFC);  // 1401db720
extern "C" long long BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" __int64 TESAttackDamageForm_CopyComponent(void* self, void* apCopyFC);  // 1401df0e0
extern "C" unsigned long long TESDescription_CopyComponent(char* self, void* rhs);  // 1401e1260
extern "C" char TESEnchantableForm_InitComponent(char* self, TESForm* form);  // 1401e1e90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void TESModelTextureSwap_InitItem(char* self, void* file);  // 1401ed110
extern "C" void TESModelTextureSwap_CopyComponent(void* self, void* rhs);  // 1401ed240
extern "C" char** TESTexture_CopyComponent(char** self, void* rhs);  // 1401f2b30
extern "C" long long TESWeightForm_CopyComponent(void* a1, void* on);  // 1401f3760
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned a1);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int cv);  // 1415a97da
extern "C" char DAT_14207b328;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420dbd08[];
extern "C" char desc_1420dbd58[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420df6e0[];
extern "C" void OBJ_WEAP_SetupBowData(long long* self, float* a2);  // 140288df0
namespace {
struct TagScope_14028b6c0 {
    unsigned old;
    __forceinline TagScope_14028b6c0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14028b6c0() { core1_tlsAllocTag = old; }
};

struct Obj1B8 {
    void* pad[6];
    __forceinline Obj1B8() { TESObjectWEAP_ctor_8d970((void**)this); }
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};
}
extern "C" long long BSUtilities_GetObjectByName(void*, void*, char);  // 140fddac0
extern "C" char DAT_1431a56b0[];
extern "C" char DAT_1431a56b8[];
extern "C" __int64 TESValueForm_SaveGame(void* self, __int64 a2);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self);  // 140fc8380
namespace {
struct Arg {
    unsigned lo;
    unsigned hi;
    int v;
    ~Arg() {}
};
}
namespace {
struct TagScope_14028bb50 {
    unsigned old;
    __forceinline TagScope_14028bb50(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14028bb50() { core1_tlsAllocTag = old; }
};
}
struct TESObjectWEAP;
namespace {
struct TagScope_14028bcb0 {
    unsigned old;
    __forceinline TagScope_14028bcb0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14028bcb0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_14028bd80_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028bd80_object {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14028bd80_object) == 0xC, "Struct_14028bd80_object layout");
}
namespace {
struct TagScope_14028bd80 {
    char* p;
    unsigned old;
    TagScope_14028bd80(char* tp) : p(tp), old(*(unsigned*)(tp + 0x768)) { *(unsigned*)(tp + 0x768) = 0x65; }
    ~TagScope_14028bd80() { *(unsigned*)(p + 0x768) = old; }
};
}
namespace {
struct TagScope_14028be50 {
    unsigned* slot;
    unsigned old;
    TagScope_14028be50(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14028be50() { *slot = old; }
};
}
extern "C" float CombatFormulas_CalcWeaponDamagePerSecond(int a, void* p, int b);  // 14041ec50
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_1420aab20;
extern "C" float DAT_1420aab08;
extern "C" float DAT_1420aab38;
extern "C" float DAT_1420aaaf0;
namespace {
// Struct_14028c330_outTriple: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028c330_outTriple {
    unsigned char _pad_0[0x8];
    float outZ;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14028c330_outTriple) == 0xC, "Struct_14028c330_outTriple layout");
}
// Opaque_14028c330_linkedRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14028c330_linkedRec;
extern "C" NiNode* AIProcess_GetWeaponBone_21400(void*, void*);  // 140721400
extern "C" long long** DAT_143230778;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a7928;
extern "C" float DAT_1420a78e0;
extern "C" float* DAT_14207b2a0[];
struct TESModel;
extern "C" TESModel* TESModel_ctor(TESModel* self);  // 1401ea8e0

// sub_140288f40  name: TESObjectWEAP::TESObjectWEAP  // src: LE_MAP (??0TESObjectWEAP@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESObjectWEAP* TESObjectWEAP::Construct() {
    SKD_FN(140288f40);
    Home home;
    this->TESBoundObject::Construct();
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    TESIcon_ctor((void**)&static_cast<TESIcon&>(*this));
    TESEnchantableForm_ctor((char*)&static_cast<TESEnchantableForm&>(*this));
    TESValueForm_ctor((char*)&static_cast<TESValueForm&>(*this));
    TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*this));
    TESAttackDamageForm_ctor((char*)&static_cast<TESAttackDamageForm&>(*this));
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*this));
    BGSEquipType_ctor((char*)&static_cast<BGSEquipType&>(*this));
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = BGSPreloadable_vftable;
    ::BGSMessageIcon_ctor((char*)&static_cast<BGSMessageIcon&>(*this));
    BGSPickupPutdownSounds_ctor((char*)&static_cast<BGSPickupPutdownSounds&>(*this));
    BGSBlockBashData_ctor((char*)&static_cast<BGSBlockBashData&>(*this));
    BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*this));
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));

    (*(void**)this) = TESObjectWEAP_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectWEAP_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectWEAP_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<TESIcon&>(*this)) = TESObjectWEAP_vftable_TESIcon;
    (*(void**)&static_cast<TESEnchantableForm&>(*this)) = TESObjectWEAP_vftable_TESEnchantableForm;
    (*(void**)&static_cast<TESValueForm&>(*this)) = TESObjectWEAP_vftable_TESValueForm;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESObjectWEAP_vftable_TESWeightForm;
    (*(void**)&static_cast<TESAttackDamageForm&>(*this)) = TESObjectWEAP_vftable_TESAttackDamageForm;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESObjectWEAP_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSEquipType&>(*this)) = TESObjectWEAP_vftable_BGSEquipType;
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = TESObjectWEAP_vftable_BGSPreloadable;
    (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESObjectWEAP_vftable_BGSMessageIcon;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESObjectWEAP_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<BGSBlockBashData&>(*this)) = TESObjectWEAP_vftable_BGSBlockBashData;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESObjectWEAP_vftable_BGSKeywordForm;
    (*(void**)&static_cast<TESDescription&>(*this)) = TESObjectWEAP_vftable_TESDescription;

    initStats((char*)this);
    this->scopeArt = nullptr;
    this->embeddedNode.data = nullptr;
    this->formType = 0x29;

    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140288f40_tls* tls = (Struct_140288f40_tls*)arr[g_tls_index];  // src: GUESS (medium)
    unsigned int saved = tls->memContext;  // src: GUESS (medium)
    tls->memContext = 0x65;
    ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(this->weaponData.rangedData, 0x1C);
    tls->memContext = saved;

    initStats((char*)this);
    saved = tls->memContext;
    tls->memContext = 0x65;
    TESModel* scopeArt = (TESModel*)(this->scopeArt);  // src: GUESS (medium)
    if (scopeArt) {
        scopeArt->Destruct();
        ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(scopeArt, 0x30);
    }
    this->scopeArt = nullptr;
    this->attackSound = nullptr;
    this->attackSound2D = nullptr;
    this->attackLoopSound = nullptr;
    this->attackFailSound = nullptr;
    this->idleSound = nullptr;
    this->equipSound = nullptr;
    this->unequipSound = nullptr;
    this->impactDataSet = nullptr;
    this->firstPersonModelObject = nullptr;
    this->templateWeapon = nullptr;
    this->soundLevel = 1;
    this->equipSlot = (BGSEquipSlot*)BGSDefaultObjectManager_GetDefaultObject(0x14);
    tls->memContext = saved;
    return this;
}

// sub_1402895c0  name: TESObjectWEAP::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402895c0: reset actor-state block at a1 (+0x168..+0x1b2), release +0x1b8, alloc 0x14 into +0xe8.
void TESObjectWEAP::InitializeData() {
    SKD_FN(1402895c0);
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (low)
    core1_tlsAllocTag = 0x65;
    operator_delete_sized(this->weaponData.rangedData, 0x1c);
    core1_tlsAllocTag = savedTlsTag;
    this->weaponData.rangedData = 0;
    *(void**)&this->weaponData.speed = 0;
    this->weaponData.minRange = 500.0f;
    *(unsigned long long*)&this->weaponData.maxRange = 0x44FA0000ULL;
    this->weaponData.damageToWeaponMult = 1.0f;
    *(unsigned long long*)&this->weaponData.staggerValue = 0x3F800000ULL;
    *(long long*)&this->weaponData.skill = -1;
    *(unsigned int*)&this->weaponData.flags2 = 0xFF050000;
    *(unsigned int*)&this->weaponData.embeddedWeaponAV = 0;
    this->criticalData.prcntMult = 1.0f;
    this->criticalData.effect = nullptr;
    this->criticalData.damage = 0;
    this->criticalData.flags = 1;
    unsigned savedTlsTagEnd = core1_tlsAllocTag;  // src: GUESS (low)
    core1_tlsAllocTag = 0x65;
    TESModel* scopeArt = (TESModel*)(this->scopeArt);
    if (scopeArt) {
        scopeArt->Destruct();
        operator_delete_sized(scopeArt, 0x30);
    }
    this->scopeArt = 0;
    this->attackSound = nullptr;
    this->attackSound2D = nullptr;
    this->attackLoopSound = nullptr;
    this->attackFailSound = nullptr;
    this->idleSound = nullptr;
    this->equipSound = nullptr;
    this->unequipSound = nullptr;
    this->impactDataSet = nullptr;
    this->firstPersonModelObject = nullptr;
    this->templateWeapon = nullptr;
    this->soundLevel = 1;
    TESForm* allocated = BGSDefaultObjectManager_GetDefaultObject(0x14);  // src: GUESS (medium) (result stored into equipSlot)
    *(void**)&this->equipSlot = allocated;
    core1_tlsAllocTag = savedTlsTagEnd;
    return (void)(((void*)allocated));  // src: GUESS (low)
}

// sub_140289750  name: TESObjectWEAP::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140289750: destroys the owned object at this+0x1b8 (vfunc 0x10, member dtor sub_1401ea9e0, sized delete 0x30)
// under allocation tag 0x65, then assigns the empty string to the BSFixedString at this+0x210 (tail call).
void TESObjectWEAP::ClearData() {
    SKD_FN(140289750);
    if (this->scopeArt) {
        unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (high) saved allocation tag, restored at end
        core1_tlsAllocTag = 0x65;
        BaseFormComponent* artPtr = (BaseFormComponent*)this->scopeArt;  // src: GUESS (medium) object loaded before the virtual call
        artPtr->ClearDataComponent();
        TESModel* artPtrReload = (TESModel*)(this->scopeArt);  // src: GUESS (medium) re-read in case the vcall changed it
        if (artPtrReload) {
            artPtrReload->Destruct();
            operator_delete_sized(artPtrReload, 0x30);
        }
        this->scopeArt = 0;
        core1_tlsAllocTag = prevTag;
    }
    return (void)(BSFixedString_assign_b11e0((char**)&this->embeddedNode, (char**)InputEvent_QUserEvent_7eed0()));
}

// sub_140289810  name: TESObjectWEAP::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140289810 -- TESObjectWEAP::Load (form type 0x29). Walks the record's subrecords: EDID, OBND,
// FULL, model/texture-swap (MODL/MODT/MODS/MOD3/MO3T), ICON/MICO, DEST/DSTD, ETYP, BIDS/BAMT, KSIZ, DESC,
// VMAD, DATA, DNAM (two layouts: form version >= 0x11 -> 0x70-byte block via sub_14028dba0, older ->
// 0x90-byte block via sub_14028dff0, both read field by field through a scratch reader), CRDT, the
// sound/impact form ids (INAM..ZNAM, NAM7..NAM9, CNAM, EITM/ENAM, EAMT/ANAM, EFSD, VNAM, NNAM) and finally
// makes sure the DNAM range sub-struct (+0x168) exists with its "set" flag.
bool TESObjectWEAP::Load(TESFile* mod) {
    SKD_FN(140289810);
    uint32_t id = 0;
    if ((uint8_t)mod->GetTESForm() != 0x29) return 0;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x384d414e:  // NAM8
            ReadIdTo((char*)mod, id, (char*)&this->unequipSound);
            break;
        case 0x374d414e:  // NAM7
            ReadIdTo((char*)mod, id, (char*)&this->attackLoopSound);
            break;
        case 0x394d414e:  // NAM9
            ReadIdTo((char*)mod, id, (char*)&this->equipSound);
            break;
        case 0x33444f4d:  // MOD3
            if (mod->actualChunkSize) {
                TagScope tag;
                Mod3Obj((char*)this);
                TempBuf buf(mod->actualChunkSize);
                char* p = (char*)buf.p;
                TESFile_GetChunkData((char*)mod, p);
                char* obj = (char*)this->scopeArt;
                ((BGSEquipType*)obj)->SetEquipSlot((BGSEquipSlot*)p);
            }
            break;
        case 0x44414d56:  // VMAD
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x43534544:  // DESC
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : 0, mod);
            break;
        case 0x41544144:  // DATA
            TESForm_LoadData((char*)this, mod, 0, 0);
            break;
        case 0x44534645: {  // EFSD
            bool ok = mod->ReadData(&id, 4);
            if (mod->isBigEndian) id = _byteswap_ulong(id);
            if (ok) this->GetOrCreateScopeArt((Opaque_14028c040_payload*)id);
            break;
        }
        case 0x444e424f:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {  // EDID
            TagScope tag;
            TempBuf buf(mod->actualChunkSize);
            char* p = (char*)buf.p;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID(p);
            break;
        }
        case 0x4c4c5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
            break;
        case 0x44444f4d:  // MODD
        case 0x44534f4d:  // MOSD
        case 0x4c444f4d:  // MODL
        case 0x54444f4d:  // MODT
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : 0, mod);
            break;
        case 0x44545344:  // DSTD
        case 0x54534544:  // DEST
            BGSDestructibleObjectForm_LoadChunk(this ? (char*)&static_cast<BGSDestructibleObjectForm&>(*this) : 0, mod);
            break;
        case 0x4d414e41:  // ANAM
        case 0x544d4145: {  // EAMT
            uint16_t v = 0;
            mod->ReadData(&v, 2);
            if (mod->isBigEndian) v = _rotr16(v, 8);
            this->amountofEnchantment = v;
            break;
        }
        case 0x4d544945:  // EITM
        case 0x4d414e45:  // ENAM
            ReadIdAlways((char*)mod, (char*)&this->formEnchanting);
            break;
        case 0x4d414e43:  // CNAM
            ReadIdAlways((char*)mod, (char*)&this->templateWeapon);
            break;
        case 0x4d414e44: {  // DNAM
            // DNAM range sub-struct at +0x168, zeroed before the version-dependent parse
            Struct_140289810_rangeData* rangeData = (Struct_140289810_rangeData*)&this->weaponData;  // src: GUESS (low)
            rangeData->unk00 = 0;
            rangeData->unk08 = 0;
            rangeData->unk10 = 0;
            rangeData->unk18 = 0;
            rangeData->unk20 = 0;
            rangeData->unk28 = 0;
            rangeData->unk30 = 0;
            if (mod->currentform.formVersion >= 0x11) {
                DnamNew n;
                n.f00 = 0;
                *(uint64_t*)&n.f04 = 0;
                *(uint16_t*)&n.f0c = 0;
                n.f10 = g_TESFile_LoadDNAMData_float_4;
                n.f18 = 0;
                *(uint32_t*)&n.f20 = 0xff05;
                n.w24[0] = 0x43fa0000;               // 500.0f
                *(uint64_t*)&n.w24[1] = 0x44fa0000;  // 2000.0f, 0
                *(uint64_t*)&n.w24[3] = 0;
                n.w24[5] = g_TESFile_LoadDNAMData_float;
                n.w24[6] = g_TESFile_LoadDNAMData_float_2;
                n.w24[7] = g_TESFile_LoadDNAMData_float_3;
                n.w24[8] = g_TESObjectWEAP_Fire_float;
                n.w24[9] = 0x3f800000;
                n.w24[10] = g_TESFile_LoadDNAMData_float_5;
                n.w24[11] = 0;
                n.w24[12] = 0xffffffff;
                *(uint64_t*)&n.w24[13] = 0;
                n.w24[15] = 0xffffffff;
                n.w24[16] = 0;
                n.w24[17] = 0x3f800000;
                HolderGuard g((char*)mod);
                Holder& h = g.h;
                char* end = h.base + h.size;
                Rd8(h, end, n.f00);
                Skip1(h, end);
                Skip1(h, end);
                Skip1(h, end);
                RdF(h, end, *(float*)&n.f04);
                RdF(h, end, *(float*)&n.f08);
                Rd8(h, end, n.f0c);
                Rd8(h, end, n.f0d);
                Skip1(h, end);
                Skip1(h, end);
                RdF(h, end, *(float*)&n.f10);
                Rd32to64(h, end, n.f18);
                Rd8(h, end, n.f20);
                Rd8(h, end, n.f21);
                Rd8(h, end, n.f22);
                Rd8(h, end, n.f23);
                RdF(h, end, *(float*)&n.w24[0]);
                RdF(h, end, *(float*)&n.w24[1]);
                Rd32(h, end, n.w24[2]);
                Rd32(h, end, n.w24[3]);
                RdF(h, end, *(float*)&n.w24[4]);
                RdF(h, end, *(float*)&n.w24[5]);
                RdF(h, end, *(float*)&n.w24[6]);
                RdF(h, end, *(float*)&n.w24[7]);
                RdF(h, end, *(float*)&n.w24[8]);
                RdF(h, end, *(float*)&n.w24[9]);
                RdF(h, end, *(float*)&n.w24[10]);
                RdF(h, end, *(float*)&n.w24[11]);
                Rd32(h, end, n.w24[12]);
                Rd32(h, end, n.w24[13]);
                RdF(h, end, *(float*)&n.w24[14]);
                Rd32(h, end, n.w24[15]);
                RdF(h, end, *(float*)&n.w24[16]);
                RdF(h, end, *(float*)&n.w24[17]);
                mod->LoadDNAMData(&this->weaponData, &n);
            } else {
                DnamOld o;
                HolderGuard g((char*)mod);
                Holder& h = g.h;
                char* end = h.base + h.size;
                Rd8(h, end, o.f00);
                Skip1(h, end);
                Skip1(h, end);
                Skip1(h, end);
                RdF(h, end, *(float*)&o.f04);
                RdF(h, end, *(float*)&o.f08);
                Rd8(h, end, o.f0c);
                Rd8(h, end, o.f0d);
                Rd8(h, end, o.f0e);
                Rd8(h, end, o.f0f);
                RdF(h, end, *(float*)&o.w10[0]);
                RdF(h, end, *(float*)&o.w10[1]);
                RdF(h, end, *(float*)&o.w10[2]);
                RdF(h, end, *(float*)&o.w10[3]);
                Rd8(h, end, o.f20);
                Skip1(h, end);
                Skip1(h, end);
                Skip1(h, end);
                Rd32to64(h, end, o.f28);
                Rd8(h, end, o.f30);
                Rd8(h, end, o.f31);
                Rd8(h, end, o.f32);
                Rd8(h, end, o.f33);
                RdF(h, end, *(float*)&o.w34[0]);
                RdF(h, end, *(float*)&o.w34[1]);
                Rd32(h, end, o.w34[2]);
                Rd32(h, end, o.w34[3]);
                RdF(h, end, *(float*)&o.w34[4]);
                RdF(h, end, *(float*)&o.w34[5]);
                RdF(h, end, *(float*)&o.w34[6]);
                RdF(h, end, *(float*)&o.w34[7]);
                RdF(h, end, *(float*)&o.w34[8]);
                RdF(h, end, *(float*)&o.w34[9]);
                RdF(h, end, *(float*)&o.w34[10]);
                RdF(h, end, *(float*)&o.w34[11]);
                RdF(h, end, *(float*)&o.w34[12]);
                RdF(h, end, *(float*)&o.w34[13]);
                RdF(h, end, *(float*)&o.w34[14]);
                Rd32(h, end, o.w34[15]);
                Rd32(h, end, o.w34[16]);
                RdF(h, end, *(float*)&o.w34[17]);
                RdF(h, end, *(float*)&o.w34[18]);
                Rd32(h, end, o.w34[19]);
                RdF(h, end, *(float*)&o.w34[20]);
                RdF(h, end, *(float*)&o.w34[21]);
                RdF(h, end, *(float*)&o.w34[22]);
                mod->ReadDNAM(&this->weaponData, (uint8_t*)&o);
            }
            if ((uint32_t)((int32_t)this->weaponData.skill - 6) > 0x11) this->weaponData.skill = -1;
            int32_t skill = this->weaponData.resistance;
            if ((uint32_t)(skill - 0x27) > 6 && skill != -1) this->weaponData.resistance = -1;
            break;
        }
        case 0x4d414e49:  // INAM
            ReadIdTo((char*)mod, id, (char*)&this->impactDataSet);
            break;
        case 0x4d414e4e: {  // NNAM
            uint32_t len = mod->actualChunkSize;
            ScrapStrGuard s;
            Functor f;
            f.vtbl = vtbl_1417efb40;
            f.arr = &s.v.arr;
            BSTArrayBase_InitialReserve(&s.v.size, &f, len, 1);
            f.vtbl = vtbl_1417e1408;
            TESFile_GetChunkData((char*)mod, s.v.arr.data);
            FixedStr fs;
            Opaque_140289810_r* r = (Opaque_140289810_r*)BSFixedString_ctor_b0f90(&fs.s, s.v.arr.data);
            BSFixedString_MoveAssign((char**)&this->embeddedNode, (char**)r);
            break;
        }
        case 0x4d414e53:  // SNAM
            ReadIdTo((char*)mod, id, (char*)&this->attackSound);
            break;
        case 0x4d414e54:  // TNAM
            ReadIdTo((char*)mod, id, (char*)&this->attackFailSound);
            break;
        case 0x4d414e55:  // UNAM
            ReadIdTo((char*)mod, id, (char*)&this->idleSound);
            break;
        case 0x4d414e56: {  // VNAM
            uint32_t v;
            mod->ReadData(&v, 4);
            if (mod->isBigEndian) v = _byteswap_ulong(v);
            if (v > 4) v = 1;
            this->soundLevel = v;
            break;
        }
        case 0x4d414e57:  // WNAM
            ReadIdTo((char*)mod, id, (char*)&this->firstPersonModelObject);
            break;
        case 0x4d414e58:  // XNAM
            ReadIdTo((char*)mod, id, (char*)&this->attackSound2D);
            break;
        case 0x4d414e59:  // YNAM
            ReadIdAlways((char*)mod, (char*)&this->pickupSound);
            break;
        case 0x4d414e5a:  // ZNAM
            ReadIdAlways((char*)mod, (char*)&this->putdownSound);
            break;
        case 0x53444942:  // BIDS
            ReadIdAlways((char*)mod, (char*)&this->blockBashImpactDataSet);
            break;
        case 0x4e4f4349:  // ICON
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : 0, mod);
            break;
        case 0x4f43494d:  // MICO
            BGSMessageIcon_LoadMessageIcon(this ? (char*)&static_cast<BGSMessageIcon&>(*this) : 0, (char*)mod);
            break;
        case 0x50595445: {  // ETYP
            uint32_t v = 0;
            mod->ReadData(&v, 4);
            if (mod->isBigEndian) v = _byteswap_ulong(v);
            ((void (*)(char*, unsigned int))(*(const BGSEquipType_vtbl**)&static_cast<BGSEquipType&>(*this))->SetEquipSlot)((char*)&static_cast<BGSEquipType&>(*this), v);
            break;
        }
        case 0x53444f4d: {  // MODS
            uint32_t n = mod->actualChunkSize;
            TempBuf buf(n);
            unsigned* p = (unsigned*)buf.p;
            mod->ReadData(p, n);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, p, n, mod->currentform.formVersion);
            break;
        }
        case 0x54334f4d: {  // MO3T
            TagScope tag;
            TESModel* obj = (TESModel*)Mod3Obj((char*)this);
            TESModel_LoadModelChildDataChunk(obj, (long long)mod);
            break;
        }
        case 0x54445243: {  // CRDT
            Crdt c;
            c.f00 = 0;
            c.f04 = 0x3f800000;
            c.f08 = 1;
            c.f10 = 0;
            if (mod->isBigEndian && mod->actualChunkSize < 0x18) {
                c.f00 = _rotr16(c.f00, 8);
                c.f04 = _byteswap_ulong(c.f04);
            }
            mod->ReadData(&c, 0x18);
            if (mod->isBigEndian) {
                c.f00 = _rotr16(c.f00, 8);
                c.f04 = _byteswap_ulong(c.f04);
            }
            *(uint64_t*)&this->criticalData.effect = c.f10;
            *(uint32_t*)&this->criticalData.prcntMult = c.f04;
            this->criticalData.damage = c.f00;
            this->criticalData.flags = c.f08;
            break;
        }
        case 0x544d4142:  // BAMT
            ReadIdAlways((char*)mod, (char*)&this->altBlockMaterialType);
            break;
        case 0x5a49534b:  // KSIZ (reads the KWDA that follows)
            BGSKeywordForm_Load((char*)&static_cast<BGSKeywordForm&>(*this), mod);
            break;
        default:
            break;
        }
        if (!mod->NextChunk()) break;
    }

    // ensure the DNAM range sub-struct exists and carries its "set" flag
    Struct_140289810* rangeSub = (Struct_140289810*)this->weaponData.rangedData;  // src: GUESS (medium)
    uint8_t defaultSet = g_BGSProjectile_GetPreCloneCount_flag;  // src: GUESS (low)
    uint8_t rangeSet = rangeSub ? rangeSub->projectileCount : defaultSet;  // src: GUESS (medium)
    if (!rangeSet) {
        if (defaultSet != 1 && !rangeSub) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            this->weaponData.rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);
        }
        Struct_140289810* rangeAfter = (Struct_140289810*)this->weaponData.rangedData;  // src: GUESS (medium)
        if (rangeAfter) rangeAfter->projectileCount = 1;
    }
    if (*(int8_t*)&this->weaponData.animationType >= 10) this->weaponData.animationType = 0;
    return 1;
}

namespace {

// Until all forms are loaded, a pointer to another form holds the form's ID, as the plugin file has it.
__forceinline unsigned RealID(TESForm* self, unsigned idInFile) {
    TESForm_AddCompileIndex(&idInFile, (long long)TESForm_GetFile(self, -1));
    return idInFile;
}
template <class Form>
__forceinline void FindForm(TESForm* self, Form*& pointer, char* typeDescriptor) {
    const unsigned id = (unsigned)(size_t)pointer;
    if (id) pointer = (Form*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(RealID(self, id)), 0, desc_1420db9f8, typeDescriptor, 0);
}
template <class Sound>
__forceinline void FindSound(TESForm* self, Sound*& pointer) {
    const unsigned id = (unsigned)(size_t)pointer;
    if (id) pointer = (Sound*)BGSAudio_GetSoundDescriptor_59a10(RealID(self, id));
}

__forceinline bool IsInitialized(const TESForm* form) {
    const unsigned kInitialized = 1 << 3;  // src: COMMONLIB (TESForm::RecordFlags)
    return (*(const volatile unsigned*)&form->formFlags & kInitialized) != 0;
}

__forceinline void OneIfNot(float& factor) {
    if (factor <= 0.0f) factor = 1.0f;
}

// The part of the template that has this base class; null without a template.
template <class Part>
__forceinline Part* PartOf(TESObjectWEAP* weapon) {
    return static_cast<Part*>(weapon);
}

}  // namespace

// sub_14028b110  name: TESObjectWEAP::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// All plugin files are read: the weapon finds the forms that it refers to. One that is made after another weapon takes over nearly everything from it.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectWEAP::InitItemImpl() {
    SKD_FN(14028b110);
    if (IsInitialized(this)) return;
    TESEnchantableForm_InitComponent((char*)static_cast<TESEnchantableForm*>(this), this);
    TESObjectWEAP* const& from = this->templateWeapon;
    FindForm(this, this->templateWeapon, desc_1420df648);
    if (from && !IsInitialized(from)) from->InitItemImpl();
    if (from) {
        TESModelTextureSwap_CopyComponent(static_cast<TESModelTextureSwap*>(this), PartOf<TESModelTextureSwap>(from));
        TESTexture_CopyComponent((char**)static_cast<TESIcon*>(this), PartOf<TESIcon>(from));
        TESWeightForm_CopyComponent(static_cast<TESWeightForm*>(this), PartOf<TESWeightForm>(from));
        TESAttackDamageForm_CopyComponent(static_cast<TESAttackDamageForm*>(this), PartOf<TESAttackDamageForm>(from));
        BGSDestructibleObjectForm_CopyComponent((char*)static_cast<BGSDestructibleObjectForm*>(this), PartOf<BGSDestructibleObjectForm>(from));
        BGSEquipType_CopyComponent(static_cast<BGSEquipType*>(this), PartOf<BGSEquipType>(from));
        BGSMessageIcon_CopyComponent(static_cast<BGSMessageIcon*>(this), PartOf<BGSMessageIcon>(from));
        BGSPickupPutdownSounds_CopyComponent(static_cast<BGSPickupPutdownSounds*>(this), PartOf<BGSPickupPutdownSounds>(from));
        BGSBlockBashData_CopyComponent(static_cast<BGSBlockBashData*>(this), PartOf<BGSBlockBashData>(from));
        BGSKeywordForm_CopyComponent((char*)static_cast<BGSKeywordForm*>(this), (char*)PartOf<BGSKeywordForm>(from));
        TESDescription_CopyComponent((char*)static_cast<TESDescription*>(this), PartOf<TESDescription>(from));
        this->CopyHelper(from);
    } else {
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)static_cast<BGSDestructibleObjectForm*>(this), (char*)this);
        TESModelTextureSwap_InitItem((char*)static_cast<TESModelTextureSwap*>(this), (char*)this);
        BGSPickupPutdownSounds_InitComponent((char*)static_cast<BGSPickupPutdownSounds*>(this), (char*)this);
        BGSEquipType_InitComponent((char*)static_cast<BGSEquipType*>(this), (char*)this);
        ::BGSBlockBashData_InitComponent((char*)static_cast<BGSBlockBashData*>(this), (char*)this);
        BGSKeywordForm_InitComponent((char*)static_cast<BGSKeywordForm*>(this), (char*)this);

        void* scopeEffect = this->scopeArt ? ((Struct_14028b110_scopeArt*)this->scopeArt)->effectShader : nullptr;  // a TESEffectShader
        if ((unsigned)(size_t)scopeEffect) {
            FindForm(this, scopeEffect, desc_1420dbd58);
            this->GetOrCreateScopeArt((Opaque_14028c040_payload*)scopeEffect);
        }
        FindForm(this, *(void**)&this->criticalData.effect, desc_1420dba18);  // a SpellItem
        FindSound(this, *(void**)&this->attackSound);
        FindSound(this, *(void**)&this->attackSound2D);
        FindSound(this, *(void**)&this->attackLoopSound);
        FindSound(this, *(void**)&this->attackFailSound);
        FindSound(this, *(void**)&this->idleSound);
        FindSound(this, *(void**)&this->equipSound);
        FindSound(this, *(void**)&this->unequipSound);
        FindForm(this, *(void**)&this->impactDataSet, desc_1420dbd08);  // a BGSImpactDataSet
        FindForm(this, *(void**)&this->firstPersonModelObject, desc_1420df6e0);  // a TESObjectSTAT
        OneIfNot(this->weaponData.speed);
        OneIfNot(this->weaponData.animationAttackMult);
        OneIfNot(this->weaponData.reach);
        const unsigned kNPCsUseAmmo = 1 << 1;  // src: COMMONLIB (TESObjectWEAP::Data::Flag2)
        if (bForceNPCsUseAmmo_Combat) this->weaponData.flags2 |= kNPCsUseAmmo;
    }
    ((unsigned int (*)(char*, bool))TESForm_SetInitialized)((char*)this, true);
}

// sub_14028b6c0  name: TESObjectWEAP::CopyHelper  // src: LE_MAP (?CopyHelper@TESObjectWEAP@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14028b6c0: copies state and sub-structures from a2 into a1
void TESObjectWEAP::CopyHelper(TESObjectWEAP* srcForm /* src: GUESS (medium) */) {
    SKD_FN(14028b6c0);
    BSFixedString_assign_b11e0((char**)&this->embeddedNode, (char**)&srcForm->embeddedNode);
    if (srcForm->scopeArt) {
        TagScope_14028b6c0 scope(0x65);
        void* scopeArt = this->scopeArt;  // src: GUESS (high) read back from the field
        if (!scopeArt) {
            scopeArt = new Obj1B8();
            this->scopeArt = scopeArt;
        }
        ((void (*)(void*, void*))(*(TESModel_vtbl**)scopeArt)->CopyComponent)(scopeArt, srcForm->scopeArt);
        Struct_14028b6c0_srcArt* srcArt = (Struct_14028b6c0_srcArt*)*(char**)&srcForm->scopeArt;  // src: GUESS (medium) source ScopeArt pointer
        Opaque_14028b6c0_arg* arg = (Opaque_14028b6c0_arg*)(srcArt ? srcArt->effectShader : nullptr);  // src: GUESS (low) sub-object handed to sub_14028c040
        this->GetOrCreateScopeArt((Opaque_14028c040_payload*)arg);
    }
    this->impactDataSet = srcForm->impactDataSet;
    this->firstPersonModelObject = srcForm->firstPersonModelObject;

    char* srcBlock = (char*)&srcForm->weaponData;  // src: GUESS (medium) source weapon data block
    char* dstBlock = (char*)&this->weaponData;  // src: GUESS (medium) destination weapon data block
    memcpy_s(dstBlock, 0x38, srcBlock, 0x38);
    if (*(float**)srcBlock) {
        *(long long*)dstBlock = 0;
        OBJ_WEAP_SetupBowData((long long*)dstBlock, *(float**)srcBlock);
    }

    memcpy_s(&this->criticalData, 0x18, &srcForm->criticalData, 0x18);  // critical data block

    this->attackSound = srcForm->attackSound;
    this->attackSound2D = srcForm->attackSound2D;
    this->attackLoopSound = srcForm->attackLoopSound;
    this->attackFailSound = srcForm->attackFailSound;
    this->idleSound = srcForm->idleSound;
    this->equipSound = srcForm->equipSound;
    this->unequipSound = srcForm->unequipSound;
    this->soundLevel = srcForm->soundLevel;
}

// sub_14028c260  name: TESObjectWEAP::GetCombatWeaponType  // src: LE_MAP (matched by reading the code, confidence: high: maps weapon type byte to the class GetBestWeapon filters by; LE map and FO4 PDB have this name)
unsigned TESObjectWEAP::GetEquipType() {
    SKD_FN(14028c260);
    int stepped = *(signed char*)&((unsigned char*)&this->weaponData)[0x35];  // src: GUESS (low)
    stepped++;
    unsigned inRange = (unsigned)stepped <= 7u;  // src: GUESS (medium)
    return inRange + 1;
}

// sub_14028c2c0  name: TESObjectWEAP::GetFireNode  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14028c2c0 -- pick a key slot (this+0x210 when flag 0x20 is set at +0x19e and it differs from the default from sub_14017eed0,
// else a global default) and look it up in x with sub_140fddac0(x, slot, 1), falling back to the second global default.
long long TESObjectWEAP::GetFireNode(TESObjectREFR* table /* src: GUESS (medium) */) {
    SKD_FN(14028c2c0);
    void* keySlot;  // src: GUESS (medium)
    if (this->weaponData.flags & 0x20) {
        s64* defaultKey = (s64*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        keySlot = &this->embeddedNode;
        if (*(long long*)keySlot != *defaultKey) goto look;
    }
    keySlot = g_strProjectileNode;
look:
    long long lookupResult = BSUtilities_GetObjectByName(table, keySlot, 1);  // src: GUESS (high)
    if (lookupResult == 0) return BSUtilities_GetObjectByName(table, g_strProjectileNode_2, 1);  // src: GUESS (low)
    return lookupResult;  // src: GUESS (low)
}

// sub_14028d770  name: TESObjectWEAP::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14028d770: call sub_1401e5700((TESForm*)this, a2), then tail-call sub_1401f3660(this + 0xa0, a2).
void TESObjectWEAP::SaveGame(BGSSaveFormBuffer* saveBuf__p /* src: GUESS (medium) */) {
    SKD_FN(14028d770);
    BGSSaveFormBuffer* saveBuf = saveBuf__p;
    ((TESForm*)this)->TESForm::SaveGame(saveBuf);
    // 0xA0 is the TESValueForm secondary-base subobject; pass its address
    return (void)(TESValueForm_SaveGame(&(*(void**)&static_cast<TESValueForm&>(*this)), (__int64)saveBuf));
}

// sub_14028d7b0  name: TESObjectWEAP::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14028d7b0: calls sub_1401e5770(a1,a2), then tail-calls sub_1401f36a0(a1+0xA0,a2).
void TESObjectWEAP::LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(14028d7b0);
    BGSLoadFormBuffer* buf = buf__p;
    // Base TESForm load first; the 0xA0 subobject (TESValueForm block) is loaded after.
    ((TESForm*)this)->TESForm::LoadGame(buf);
    return (void)(TESValueForm_LoadGame((char*)&static_cast<TESValueForm&>(*this), (char*)buf));
}

// sub_14028d7f0  name: TESObjectWEAP::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@TESObjectWEAP@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of TESObjectWEAP (+0xf0))
// sub_14028d7f0: optionally create/attach a queued-resource object on a2, then forward to a1's dispatch sub-object.
void TESObjectWEAP::QueueModelsImpl(Opaque_14028d7f0_payload__p* payload__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, QueuedFile* ctx /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* payload = (clib::BSScrapArray<void>*)payload__p;
    SKD_FN(14028d7f0);
    Struct_14028d7f0_self* self /* src: GUESS (low) */ = (Struct_14028d7f0_self*)this;
    if ((self->weaponFlags & 4) != 0 && self->model) {
        Arg arg = {0u, 3u, 0x1010001};  // src: GUESS (low)
        if (payload->data == 0) {
            BSQueuedResourceCollection* resource;  // src: GUESS (medium)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &(*(int*)&MemoryManager_Instance_uiinitFence));
            BSQueuedResourceCollection* mem = (BSQueuedResourceCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
            resource = mem;
            if (mem) {
                ((void* (*)(char*, unsigned, char*))BSQueuedResourceCollectionBase_ctor_c8380)((char*)mem, payload->size, ((Struct_14028d7f0_payload*)payload)->unk10);
                *(void**)resource = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
                ((BSQueuedResourceCollection*)resource)->__vftable_BSResource__IEntryDB__PostFlushNotify_ = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
                char* statePtr = (char*)&resource->entryCapacity;  // src: GUESS (low)
                resource->entryCapacity = 0x80000000u;
                BSTArrayBase_ctor((char*)&resource->entryCount);
                *(void**)resource = TESModelDB_TESQueuedHandles_vftable;
                ((BSQueuedResourceCollection*)resource)->__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
            } else {
                resource = 0;
            }
            Struct_14028d7f0_oldResource* oldResource = (Struct_14028d7f0_oldResource*)payload->data;  // src: GUESS (medium)
            if ((char*)resource != (char*)oldResource) {
                if (resource)
                    _InterlockedIncrement((long*)&resource->refCount);
                payload->data = resource;
                if (oldResource && _InterlockedExchangeAdd((long*)&oldResource->refCount, -1) == 1)
                    ((PolymorphicObject*)oldResource)->DeletingDtor(1);
            }
        }
        TESModelDB_TESQueuedHandles_AddRequest(payload->data, self->model, &arg);
    }
    Struct_14028d7f0_dispatchObj* dispatchObj = (Struct_14028d7f0_dispatchObj*)self->dispatchObj;  // src: GUESS (medium)
    if (dispatchObj) {
        BGSPreloadable* dispatchSub = (BGSPreloadable*)&dispatchObj->preloadable;  // src: GUESS (medium) [retyped dispatchSub -> BGSPreloadable: GUESS (confidence: medium), read off the code]
        ((void (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)dispatchSub)->QueueModelsImpl)(dispatchSub, payload, flags, ctx);
    }
}

// sub_14028e500  name: TESObjectWEAP::~TESObjectWEAP  // src: COMMONLIB (vtable slot 0x0: ~TESObjectWEAP() override)
// sub_14028e500: scalar deleting destructor (base dtor, optional sized operator delete of 0x220 bytes), returns this
TESObjectWEAP* TESObjectWEAP::DeletingDtor(unsigned int flags) {
    SKD_FN(14028e500);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x220u);
    return this;
}

// sub_14028bb50  name: TESObjectWEAP::SetLazyBlockFloat  // src: GUESS (confidence: low) (lazily allocates 0x1c block at +0x168 via MemoryManager, then writes float at offset 4)
// sub_14028bb50: lazily allocates +0x168 sub-block and sets float at +4
void TESObjectWEAP::SetLazyBlockFloat(float value /* src: GUESS (low) */) {
    SKD_FN(14028bb50);
    // 0x168 falls inside the raw weaponData block, so it is addressed by offset.
    if (value != (*(float*)&g_TESFile_LoadDNAMData_float) && !this->weaponData.rangedData) {
        TagScope_14028bb50 scope(0x65);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        this->weaponData.rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);
    }
    float* subBlock = (float*)this->weaponData.rangedData;  // src: GUESS (medium)
    if (subBlock)
        subBlock[1] = value;
}

// sub_14028bc20  name: TESObjectWEAP::GetOrCreateSubRecord  // src: GUESS (confidence: low) (lazily allocates 0x1c-byte record into this+0x168, stores flag at record+0x18, returns it)
// sub_14028bc20: lazily allocate 0x1c-byte record into this+0x168 (if flag differs), then store flag byte at record+0x18.
void* TESObjectWEAP::GetOrCreateSubRecord(char flag /* src: GUESS (medium) */) {
    SKD_FN(14028bc20);
    Struct_14028be50* record;  // src: GUESS (medium)
    // The record pointer lives in the weaponData block at 0x168, which has no pointer member, so it is accessed by offset.
    if (flag != (*(char*)&g_BGSProjectile_GetPreCloneCount_flag) && !this->weaponData.rangedData) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        this->weaponData.rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1C, 0, false);
    }
    record = (Struct_14028be50*)this->weaponData.rangedData;
    if (record)
        record->unk18 = flag;
    return record;  // src: GUESS (low)
}

// sub_14028bcb0  name: TESObjectWEAP::SetLazyFloatBlockValue  // src: GUESS (confidence: low) (lazily allocates a 0x1c block at +0x168 via MemoryManager, then stores the float into it)
// sub_14028bcb0: lazy float block allocation and store at +0x168
void TESObjectWEAP::SetLazyFloatBlockValue(float value /* src: GUESS (low) */) {
    SKD_FN(14028bcb0);
    // Block at +0x168 is allocated once, on first non-default store
    if (value != (*(float*)&g_TESFile_LoadDNAMData_float_4) && this->weaponData.rangedData == nullptr) {
        TagScope_14028bcb0 scope(0x65);
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        this->weaponData.rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);
    }
    float* block = (float*)this->weaponData.rangedData;  // src: GUESS (medium)
    if (block) {
        *block = value;
    }
}

// sub_14028bd80  name: TESObjectWEAP::SetWeaponSubDataValue  // src: GUESS (confidence: low) (lazily allocates 0x1C object at self+0x168 via memory manager, then stores float at +8)
// sub_14028bd80: lazily allocates object at self+0x168 (size 0x1C) under TLS tag guard, then stores float v at +8.
char* TESObjectWEAP::SetWeaponSubDataValue(float value /* src: GUESS (medium) */) {
    SKD_FN(14028bd80);
    // 0x168 holds the lazily created sub-data object (not a header member of matching type)
    if (value != (*(float*)&g_TESFile_LoadDNAMData_float_2) && this->weaponData.rangedData == nullptr) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (g_tls_index));  // src: GUESS (medium)
        TagScope_14028bd80 scope((char*)tls);  // src: GUESS (medium)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        this->weaponData.rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1C, 0, 0);
    }
    Struct_14028bd80_object* object = (Struct_14028bd80_object*)*(char**)&this->weaponData.rangedData;  // src: GUESS (medium)
    if (object)
        object->unk08 = value;
    return (char*)object;  // src: GUESS (low)
}

// sub_14028be50  name: TESObjectWEAP::SetWeaponDataValue  // src: GUESS (confidence: low) (lazily allocates 0x1C object at self+0x168, then stores float at +0xC)
// Lazily allocates a 0x1C-byte object into self+0x168 (if unset and v != 0), then stores v at result+0xC.
void* TESObjectWEAP::SetWeaponDataValue(float value /* src: GUESS (medium) */) {
    SKD_FN(14028be50);
    if (value != (*(float*)&g_TESFile_LoadDNAMData_float_3) && this->weaponData.rangedData == 0) {
        Struct_14028be50* allocated;  // src: GUESS (medium)
        {
            ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
            TagScope_14028be50 slotGuard((unsigned*)&tls->memContext, 0x65);  // src: GUESS (low)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            allocated = (Struct_14028be50*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, 0);
        }
        this->weaponData.rangedData = allocated;
    }
    Struct_14028be50* result = (Struct_14028be50*)this->weaponData.rangedData;  // src: GUESS (medium)
    if (result)
        result->unk0C = value;
    return result;
}

// sub_14028bff0  name: TESObjectWEAP::SetNumProjectiles  // src: LE_MAP (?SetNumProjectiles@TESObjectWEAP@@QAEXE@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.0 above the next one)
// sub_14028bff0: returns qword [sub_14031e710([a1+0x1f8]) + 0x60], or 0 if either pointer is null.
long long TESObjectWEAP::SetNumProjectiles(unsigned int key /* src: GUESS (low) */) {
    SKD_FN(14028bff0);
    BGSImpactDataSet* impactDataSet = this->impactDataSet;
    if (impactDataSet) {
        Struct_140261400* subRecord = (Struct_140261400*)impactDataSet->GetImpactData(key);  // src: GUESS (low)
        if (subRecord)
            return (long long)subRecord->decalTextureSet;
    }
    return 0;
}

// sub_14028c120  name: TESObjectWEAP::GetOwnerScaledWeightInt  // src: GUESS (confidence: low) (thin wrapper over GetOwnerScaledWeight; folder TESObjectWEAP; no vtable or caller names)
// sub_14028c120 -- return (int)sub_14041ec50(0, p, 0) (float result truncated).
int TESObjectWEAP::GetOwnerScaledWeightInt() {
    SKD_FN(14028c120);
    float f = CombatFormulas_CalcWeaponDamagePerSecond(0, this, 0);
    return f;
}

// sub_14028c280  name: TESObjectWEAP::GetEmbeddedNodeIfValid  // src: GUESS (confidence: low) (Returns this+0x210 only when flag 0x20 at +0x19e is set and it differs from a global sentinel, else )
// sub_14028c280: returns this+0x210 if flag 0x20 at +0x19e is set and *(this+0x210) != *sub_14017eed0(), else &DAT_1431a56b0
void* TESObjectWEAP::GetEmbeddedNodeIfValid() {
    SKD_FN(14028c280);
    // 0x19e lies inside weaponData, which has no member at that offset
    if (!(((char*)this)[0x19e] & 0x20))
        return g_strProjectileNode;
    long long expected = *(long long*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    if (*(long long*)&this->embeddedNode == expected)
        return g_strProjectileNode;
    return &this->embeddedNode;
}

// sub_140421960  name: TESForm::GetTemperedFormSkillAdvanceAmount  // src: COMMUNITY (CrashLogger; the code agrees: skill advance from tempered form value using fTemperingSkillUse settings)
// Computes a scaled power curve: max(1, sub_1401f3560(a1))^DAT_1420aab20 * DAT_1420aab08 + DAT_1420aab38, times (a2 - a3) * DAT_1420aaaf0.
float TESObjectWEAP::GetTemperedFormSkillAdvanceAmount_21960(float valueHi /* src: GUESS (low) */, float valueLo /* src: GUESS (low) */) {
    SKD_FN(140421960);
    int base = TESValueForm::GetFormValue(this);  // src: GUESS (medium)
    if (base < 1)
        base = 1;  // clamp so the power base is never below 1
    float curve = crt_powf(base, fTemperingSkillUseItemValExp);  // src: GUESS (medium)
    curve = curve * fTemperingSkillUseItemValMult + fTemperingSkillUseItemValConst;
    float span = (valueHi - valueLo);  // src: GUESS (medium)
    span = span * fTemperingSkillUseMult;
    return curve * span;
}

// sub_14028c330  name: TESObjectWEAP::GetLinkedRefPosition  // src: GUESS (confidence: low) (reads linked record at +0x1f, else falls back to refObj's own position fields at +0x54..0x5c)
// sub_14028c330 -- fetch a 3-float position/rotation triple for a reference: from a looked-up record if found, else from the object itself.
void TESObjectWEAP::GetLinkedRefPosition(void* outTriple__p, TESObjectREFR* refObj /* src: GUESS (medium) */) {
    SKD_FN(14028c330);
    Struct_14028c330_outTriple* outTriple /* src: GUESS (medium) */ = (Struct_14028c330_outTriple*)outTriple__p;
    Opaque_14028c330_linkedRec* linkedRec = 0;  // src: GUESS (medium)
    long long* refForm = 0;  // src: GUESS (medium)
    if (refObj != 0) {
        // form type 0x3E marks a reference; only then is the linked record read
        if ((char)refObj->formType == 0x3e) refForm = (long long*)refObj;
        if (refForm != 0) linkedRec = (Opaque_14028c330_linkedRec*)((Struct_14028c330_refForm*)refForm)->currentProcess;
    }
    NiNode* lookupRec;  // src: GUESS (medium)
    TESObjectREFR* key;  // src: GUESS (low)
    if (linkedRec == 0) {
        if ((long long**)refForm == g_pPlayer) {
            key = (TESObjectREFR*)((PlayerCharacter*)g_pPlayer)->GetCurrent3D();  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            key = (TESObjectREFR*)refObj->Get3D2();
        }
        lookupRec = (NiNode*)this->GetFireNode(key);
    } else {
        key = (TESObjectREFR*)refObj->GetCurrentBiped();
        lookupRec = AIProcess_GetWeaponBone_21400(linkedRec, key);
    }
    float outZ;  // src: GUESS (medium)
    if (lookupRec == 0) {
        ((unsigned*)outTriple)[0] = *(unsigned int*)&refObj->data.location.x;
        ((unsigned*)outTriple)[1] = *(unsigned int*)&refObj->data.location.y;
        outZ = refObj->data.location.z;
    } else {
        ((unsigned*)outTriple)[0] = *(unsigned int*)&lookupRec->world.translate.x;
        ((unsigned*)outTriple)[1] = *(unsigned int*)&lookupRec->world.translate.y;
        outZ = lookupRec->world.translate.z;
    }
    outTriple->outZ = outZ;
}

// sub_140241120  name: TESObjectWEAP::IsStateEight  // src: GUESS (confidence: low) (reads byte at +0x19D, returns true only when it equals 8; owner class unclear)
// sub_140241120: true when the byte at +0x19D is 8.
bool TESObjectWEAP::IsStateEight() {
    SKD_FN(140241120);
    unsigned char state = this->weaponData.animationType;  // src: GUESS (low)
    return (unsigned char)(state - 7) <= 2u && ((state - 7) & 0xFD) != 0;
}

// sub_14028c410  name: TESObjectWEAP::GetSneakAttackMultiplier  // src: FO4_PDB (?GetSneakAttackMultiplier@TESObjectWEAP@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.4)
// sub_14028c410: returns a float from table DAT_14207b2a0 indexed by byte at +0x19D, or 1.0f if out of range.
float TESObjectWEAP::GetSneakAttackMultiplier() {
    SKD_FN(14028c410);
    signed char idx = (signed char)this->weaponData.animationType;
    if ((unsigned char)idx <= 9u)
        return g_TESObjectWEAP_GetSneakAttackMultiplier_data[idx][2];
    return 1.0f;
}

// sub_14028d970  name: TESObjectWEAP::TESObjectWEAP  // src: GUESS (confidence: high) (calls base ctor on self, zeroes field +0x28, dispatches a vfunc, returns this)
// sub_14028d970: call base ctor, zero this+0x28, invoke vfunc +0x28(this,0), return this
void** TESObjectWEAP::Construct_14028d970() {
    SKD_FN(14028d970);
    void** self = (void**)this;
    try {
        // base ctor (TESModel::TESModel) runs first
        TESModel_ctor((TESModel*)self);
        // +0x28 is inside boundData; cleared before the virtual call
        self[5] = 0;
        // vtbl slot 05 called with an int 0 argument, so the typed vtbl wrapper is not used
        (*(void (**)(void*, int))(*(char**)self + 0x28))(self, 0);
    } catch (...) {
        throw;
    }
    return self;
}

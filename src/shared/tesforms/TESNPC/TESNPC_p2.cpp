// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/TESModel.h"
#include "types/Struct_140528cd0.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESFile.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/TESActorBase.h"
#include "types/TESRace.h"
#include <stddef.h>
#include <new>
#include "types/Struct_1403c36c0.h"
#include "types/BSFaceGenModelMeshData.h"
#include "types/NiRefObject.h"
#include "types/BSFaceGenModel.h"
#include "types/BSFaceGenBaseMorphExtraData.h"
#include "types/BGSHeadPart.h"
#include "types/NiExtraData.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Actor.h"
#include "types/BGSListForm.h"
#include "types/Struct_140be0b90.h"
#include "global_names.h"  // global names
#include "types/MenuOpenCloseEvent.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSFadeNode.h"
#include "skd.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_14043d490.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/TESDataHandler.h"
#include "types/Struct_1403be3c0.h"
#include "types/NiFile.h"
#include "types/ActorValueOwner.h"
#include "polymorphic_object.h"
#include "types/Struct_1403c90c0.h"
#include "types/Struct_1403c86b0.h"
#include "types/UI.h"
namespace {
// Struct_TESNPC_p2_morphs: the fields this code uses; src: SHAPE (class not known)
struct Struct_TESNPC_p2_morphs {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C[4];  // 4C
};
}

namespace {
// Struct_BaseExtraData_a_modelData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BaseExtraData_a_modelData {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1403beed0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403beed0_self {
    long long unk00;                    // 00
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_1403bc130_NewMorphs_p: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403bc130_NewMorphs_p {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned char unk4C[0x8];           // 4C
    unsigned char unk54[0x8];           // 54
};
static_assert(sizeof(Struct_1403bc130_NewMorphs_p) == 0x5C, "Struct_1403bc130_NewMorphs_p layout");
}

namespace {
// Struct_1403bc130_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bc130_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bc130_arr) == 0x14, "Struct_1403bc130_arr layout");
}

namespace {
// Struct_1403bc130_DAT_1431e0590: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bc130_DAT_1431e0590 {
    unsigned char _pad_0[0x10];
    char* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bc130_DAT_1431e0590) == 0x18, "Struct_1403bc130_DAT_1431e0590 layout");
}

namespace {
// Struct_1403bc130_actorEffects: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bc130_actorEffects {
    unsigned char _pad_0[0x18];
    unsigned int spellCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bc130_actorEffects) == 0x1C, "Struct_1403bc130_actorEffects layout");
}

namespace {
// Struct_1403c7b10_faceData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c7b10_faceData {
    unsigned char _pad_0[0x4C];
    unsigned char presets[0x4];  // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c7b10_faceData) == 0x50, "Struct_1403c7b10_faceData layout");
}

namespace {
// Struct_1403c7b10_newRace: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c7b10_newRace {
    unsigned char _pad_0[0x90];
    void* attackDataMap;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x70];
    unsigned int raceFlags;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1403c7b10_newRace) == 0x110, "Struct_1403c7b10_newRace layout");
}

// Opaque_1403c7b10_oldColor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c7b10_oldColor;

// Opaque_1403c7b10_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c7b10_val;

namespace {
// Struct_1403bc130_layer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403bc130_layer {
    unsigned int color;                 // 00  src: GUESS (low)
    unsigned short index;               // 04  src: GUESS (low)
    unsigned short presetIndex;               // 06  src: GUESS (low)
    char intensity;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403bc130_layer) == 0x10, "Struct_1403bc130_layer layout");
}

namespace {
// Struct_1403bc130_sp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403bc130_sp {
    void* spells;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long spellCount;           // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403bc130_sp) == 0x28, "Struct_1403bc130_sp layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_14209c9d0[];
extern "C" unsigned char DAT_1420b06b8;
extern "C" char* DAT_1431e0590;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bf6c;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" unsigned* BGSKeywordForm_Load(char* self, TESFile* s);  // 1401d87b0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESActorBaseData_SetFactionRank(char* self, void* key, unsigned char val);  // 1401dd700
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, TESFile* file);  // 140155d30
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" long long sub_1403c61a0(TESNPC* self, void* ptr);
extern "C" void TESAIForm_Append_AiPackages(char* a, unsigned long long id);  // 1401dee90
extern "C" void* sub_1403bb6e0(char* dst, const char* src);
extern "C" char CreatureSounds_LoadCreatureSound(char* self, TESFile* stream, unsigned a3);  // 1403aeea0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long long TESFile_ReadUInt32_46260(TESFile* file, unsigned* out);  // 140146260
extern "C" void* TESContainer_AddObject(char* self, unsigned int* record);  // 1401e0610
extern "C" long long BGSLocalizedString_LoadChunk(char* out, TESFile* file);  // 14020d450
extern "C" long long BGSAttackDataForm_Load(long long self, TESForm* apOwner, TESFile* apFile);  // 1401d1b50
extern "C" char TESSpellList_AddSpell_f1ab0(void* self, void* form);  // 1401f1ab0
extern "C" char BGSPerkRankArray_Load(char* self, TESFile* file);  // 1401db1d0
extern "C" void TESAIForm_SetAIData(char* self, unsigned char* pAIData);  // 1401dec00
extern "C" unsigned long long BGSOverridePackCollection_LoadOverridePack(unsigned long long* self, char* a2);  // 1401dab60
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
namespace {
struct Holder {  // scratch subrecord reader (sub_1401ceac0 / sub_1401cec10), 0x20 bytes
    char* base;
    char* cur;
    unsigned long long size;
    char owns;
    char swap;
};
}
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, char* rec);  // 1401ceac0
namespace {
struct TagScope {
    unsigned saved;
    __forceinline TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x65; }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};

struct TempBuf {
    unsigned long long p;
    __forceinline explicit TempBuf(unsigned long long size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    __forceinline ~TempBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};

struct HolderGuard {
    Holder h;
    __forceinline explicit HolderGuard(char* rec) { TESFileChunkBuffer_ctor(&h, rec); }
    __forceinline ~HolderGuard() { TESFileChunkBuffer_dtor((void**)&h); }
};

struct Functor {
    void* vtbl;
    void* arr;
};

struct ScrapIds {  // BSScrapArray<u64>: allocator (+0), data (+8), capacity (+0x10), size (+0x18)
    void* allocator;
    unsigned long long* data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
    __forceinline ScrapIds() {
        allocator = 0;
        data = 0;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
        Functor f;
        f.vtbl = vtbl_1417efb40;
        f.arr = this;
        BSTArrayBase_InitialReserve(&size, (void***)&f, 8, 8);
        f.vtbl = vtbl_1417e1408;
    }
    __forceinline ~ScrapIds() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Push(unsigned v) {
        Functor f;
        f.vtbl = vtbl_1417efb40;
        f.arr = this;
        unsigned i = BSTArrayBase_AddUninitialized(&size, &f, capacity, 8);
        f.vtbl = vtbl_1417e1408;
        data[i] = v;
    }
};

#pragma pack(push, 1)
struct AcbsOld {  // 0x1c
    unsigned flags;
    unsigned short w[11];  // +4..+0x18
    unsigned short pad;
};
struct Aidt {  // 0x14
    unsigned char b[8];
    unsigned d8;
    unsigned dc;
    unsigned d10;
};
struct AidtOld {  // 0x14
    unsigned char b[8];
    unsigned d8;
    unsigned char c[4];
    unsigned d10;
};
struct Skills {  // DNAM, 0x34
    unsigned char b[0x24];
    unsigned short w24;
    unsigned short w26;
    unsigned short w28;
    unsigned short w2a;
    unsigned d2c;
    unsigned char b30;
    unsigned char pad[3];
};
#pragma pack(pop)
static_assert(sizeof(AcbsOld) == 0x1c, "acbs");
static_assert(sizeof(Aidt) == 0x14, "aidt");
static_assert(sizeof(AidtOld) == 0x14, "aidt old");
static_assert(sizeof(Skills) == 0x34, "dnam");

__forceinline unsigned ReadU32(char* rec, unsigned& v) {
    TESFile_ReadData(rec, &v, 4);
    if (((TESFile*)rec)->isBigEndian) v = _byteswap_ulong(v);
    return v;
}
__forceinline unsigned ReadU32Zero(char* rec) {
    unsigned v = 0;
    TESFile_ReadData(rec, &v, 4);
    if (((TESFile*)rec)->isBigEndian) v = _byteswap_ulong(v);
    return v;
}

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

// default face-morph block (0x5c): 19 floats FLT_MAX, then 4 ints -1
__forceinline char* NewMorphs() {
    Struct_1403bc130_NewMorphs_p* p = (Struct_1403bc130_NewMorphs_p*)MemoryManager_Allocate_0b9f0(0x5c);
    if (p) {
        for (int i = 0; i < 9; ++i) ((unsigned long long*)p)[i] = 0x7f7fffff7f7fffffull;
        p->unk48 = 0x7f7fffff;
        *(unsigned long long*)&p->unk4C[0] = 0xffffffffffffffffull;
        *(unsigned long long*)&p->unk54[0] = 0xffffffffffffffffull;
    } else {
        p = 0;
    }
    return (char*)p;
}

__forceinline void SwapN(unsigned* p, int n) {
    for (int i = 0; i < n; ++i) p[i] = _byteswap_ulong(p[i]);
}

__forceinline bool TintsAllowed(char* npc) { return ((unsigned)((TESNPC*)npc)->actorData.actorBaseFlags & 4) || !bUseFaceGenPreprocessedHeads_General; }

__forceinline char* LastTint(char* npc) {  // BSTArray<TintLayer*> at +0x260: data, capacity(+8), size(+0x10)
    char* arr = *(char**)(npc + 0x260);
    if (!arr) return 0;
    unsigned n = *(unsigned*)(arr + 0x10);
    if (!n) return 0;
    return (*(char***)arr)[n - 1];
}

__forceinline void SetPair(char* npcArg, unsigned v, int slot) {  // HCLF / FTST: u64 pair at +0x1c8
    TESNPC* npc = (TESNPC*)npcArg;
    if (v && !(unsigned long long*)npc->headRelatedData) {
        unsigned long long* p = (unsigned long long*)MemoryManager_Allocate_0b9f0(0x10);
        if (p) {
            p[0] = 0;
            p[1] = 0;
        } else {
            p = 0;
        }
        npc->headRelatedData = p;
    }
    unsigned long long* p = (unsigned long long*)npc->headRelatedData;
    if (p) p[slot] = v;
}
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArr {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad;
};
using ScrapArray = ScrapArr;
}
extern "C" void BGSAttackDataForm_SetAttackDataMap(void* self, void* next);  // 1401d1d50
extern "C" void TESActorBaseData_SetFlagBit(char* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long TESActorBase_Reset3DForLoadedActors(TESNPC* self, unsigned char a2);  // 1403b06b0
extern "C" void TESNPC_SwitchRace(void* self, void* newRace);  // 1403be3c0
extern "C" void TESNPC_ClearHead(TESNPC* key);  // 1403c14a0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420e0550[];
extern "C" char desc_1420e2e70[];
extern "C" char desc_1420e6a98[];
extern "C" char desc_1420e9480[];
extern "C" char desc_1420e9f50[];
namespace {

static __forceinline void* MMAlloc_1403c7b10(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct HeadData {
    void* color;
    void* texSet;
    __forceinline HeadData() : color(nullptr), texSet(nullptr) {}
    static void* operator new(size_t s) { return MMAlloc_1403c7b10(s); }
    static void operator delete(void*, size_t) noexcept {}
};

struct FaceMorphs {
    uint64_t m[9];
    uint32_t m9;
    uint32_t p0, p1, p2, p3;
    __forceinline FaceMorphs() {
        uint64_t f = 0x7f7fffff7f7fffffULL;
        m[0] = f;
        m[1] = f;
        m[2] = f;
        m[3] = f;
        m[4] = f;
        m[5] = f;
        m[6] = f;
        m[7] = f;
        m[8] = f;
        m9 = f;
        *(uint64_t*)&p0 = ~0ULL;
        *(uint64_t*)&p2 = ~0ULL;
    }
    static void* operator new(size_t s) { return MMAlloc_1403c7b10(s); }
    static void operator delete(void*, size_t) noexcept {}
};

struct PtrAllocHelper {
    void* p;
    static void* operator new[](size_t s) { return MMAlloc_1403c7b10(s); }
};

struct FunctorScope {
    IAllocatorFunctor f;
    __forceinline FunctorScope(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapVector {
    ScrapArr alloc;
    unsigned int size;
    unsigned int pad;

    __forceinline ScrapVector() {
        alloc.unk0 = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapVector() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void reserve(unsigned int n) {
        FunctorScope fs(&alloc);
        BSTArrayBase_InitialReserve(&size, (void***)&fs.f, n, 8);
    }
    __forceinline void push_back(void* val) {
        FunctorScope fs(&alloc);
        unsigned int idx = BSTArrayBase_AddUninitialized(&size, &fs.f, alloc.cap, 8);
        if (idx != 0xFFFFFFFF)
            alloc.data[idx] = val;
    }
    __forceinline void resize_uninit(unsigned int n) {
        if (n == 0 || n == size || n <= alloc.cap) {
            size = n;
            return;
        }
        bool ok;
        if (alloc.cap == 0)
            ok = BSScrapArrayAllocator_Allocate(&alloc, n, 8);
        else
            ok = BSScrapArrayAllocator_Reallocate(&alloc, n, size, 0, 0, 8);
        if (ok)
            size = n;
    }
};

struct TempBuf54 {
    unsigned char bytes[0x30];
    char b30;
    char pad[3];
};

}
namespace {
// Struct_1403c36c0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c36c0_owner {
    unsigned char _pad_0[0xB8];
    unsigned char morphModel[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c36c0_owner) == 0xC0, "Struct_1403c36c0_owner layout");
}
namespace {
// Struct_1403c36c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c36c0_unk18 {
    unsigned char _pad_0[0x28];
    char* geometryData;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c36c0_unk18) == 0x30, "Struct_1403c36c0_unk18 layout");
}
namespace {
// Struct_1403c36c0_geomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c36c0_geomData {
    unsigned char _pad_0[0x58];
    void* morphData;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c36c0_geomData) == 0x60, "Struct_1403c36c0_geomData layout");
}
// Opaque_1403c36c0_typeInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c36c0_typeInfo;
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" char* BSFaceGenModelMeshData_ctor(char* a);  // 140434e70
extern "C" void BSFaceGenModelMeshData_dtor(char* self);  // 140434e90
extern "C" char* BSFaceGenModel_ctor_34f80(BSFaceGenModel* a);  // 140434f80
extern "C" void BSFaceGenUtils_LoadFaceGenMorphData(BSFaceGenModelMeshData* self, const char* name, char flag);  // 14043b210
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned long long NiObjectNET_AddExtraData_ead40(long long self, long long* node);  // 140eead40
extern "C" NiExtraData* NiExtraData_ctor_f9aa0(char* self, void* name);  // 140ef9aa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_14185f170[];
extern "C" char DAT_1431e7650[];
extern "C" char DAT_1433d49d8[];
namespace {

__forceinline void* MMAlloc_1403c36c0(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct BaseExtraData {
    void* vftbl;
    void* next;
    uint16_t extraType;
    uint16_t pad12;
    uint32_t pad14;

    __forceinline BaseExtraData() {
        NiExtraData_ctor_f9aa0((char*)this, BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);
    }
    __forceinline ~BaseExtraData() {
    }
};

struct FaceGenModelExtraData : BaseExtraData {
    char* modelData;
    char bones[0x40];

    static void* operator new(size_t size) {
        return MMAlloc_1403c36c0(size);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x60);
    }

    __forceinline explicit FaceGenModelExtraData(char* a_modelData) : BaseExtraData() {
        vftbl = vtbl_14185f170;
        modelData = a_modelData;
        if (a_modelData)
            _InterlockedIncrement((volatile long*)&((Struct_BaseExtraData_a_modelData*)a_modelData)->unk08[0]);
        EHVectorConstructorIterator(
            bones,
            8,
            8,
            (void(__cdecl*)(void*))BSFixedString_ctor_9a7d0,
            (void(__cdecl*)(void*))BSFixedString_Release);
    }
};

}
namespace {
// Struct_1403c8870_alloc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c8870_alloc_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403c8870_alloc_2) == 0x10, "Struct_1403c8870_alloc_2 layout");
}
namespace {
struct Struct_1403c8870_entry;
struct Struct_1403c8870_info;
}
namespace {
// Struct_1403c8870_entry_1403c8870: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8870_entry_1403c8870 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x7C];
    Struct_1403c8870_entry_1403c8870* tintData;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c8870_entry_1403c8870) == 0x98, "Struct_1403c8870_entry layout");
}
namespace {
// Struct_1403c8870_info_1403c8870: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8870_info_1403c8870 {
    unsigned char _pad_0[0x30];
    unsigned int level;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403c8870_info_1403c8870) == 0x38, "Struct_1403c8870_info layout");
}
namespace {
// Struct_1403c8870_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8870_slotEntry {
    unsigned char _pad_0[0x90];
    void* entryTable;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c8870_slotEntry) == 0x98, "Struct_1403c8870_slotEntry layout");
}
namespace {
// Struct_1403c8870_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8870_src {
    unsigned short tintIndex;               // 00  src: GUESS (medium)
    char layerType;                         // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
    unsigned char texture[0x10];               // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1403c8870_info_1403c8870* info;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c8870_src) == 0x20, "Struct_1403c8870_src layout");
}
namespace {
// Struct_1403c8870_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8870_alloc {
    void* texture;                        // 00  src: GUESS (low)
    int level;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403c8870_alloc) == 0x10, "Struct_1403c8870_alloc layout");
}
namespace {
// Struct_1403c8870_entryTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8870_entryTable {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c8870_entryTable) == 0x18, "Struct_1403c8870_entryTable layout");
}
namespace {
// Struct_1403c8870_layer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8870_layer {
    unsigned int color;                 // 00  src: GUESS (low)
    unsigned short tintIndex;               // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    char intensity;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403c8870_layer) == 0x10, "Struct_1403c8870_layer layout");
}
namespace {
// Struct_1403c8870_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8870_rec {
    void* texture;                        // 00  src: GUESS (low)
    unsigned int level;                 // 08  src: GUESS (low)
    float magnitude;                        // 0C  src: GUESS (low)
    unsigned int layerType;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c8870_rec) == 0x18, "Struct_1403c8870_rec layout");
}
struct IAllocatorFunctor_1403c8870;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b5bdd0[];
extern "C" int TESActorBase_GetSex(char* a);  // 1403afeb0
extern "C" float RaceTintingTemplateEntry_GetDefaultTintingValue(char* t);  // 1403cc660
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BGSSaveLoadGame_GetChange(void* g, void* obj, unsigned mask);  // 140616dc0
// = BGSSaveLoadGame::GetChange
namespace {
struct Glob {
    char pad[0x340];
    unsigned f;
    bool b1() const { return (f >> 1) & 1; }
};
struct Obj {
    char pad[0x10];
    unsigned flags;
    bool b21() const { return (flags >> 0x15) & 1; }
};
}
extern "C" Glob* DAT_143223e18;
namespace {
// Struct_1403c62f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c62f0_node {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x1C4];
    char* sounds;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c62f0_node) == 0x208, "Struct_1403c62f0_node layout");
}
extern "C" long long sub_1403af760(char* table, BSAnimationGraphEvent* typeKey);
extern "C" unsigned char TESPackage_QualifyAsCurrentPackage(void*, Actor*);  // 14049d800
extern "C" void BGSPerkRankArray_dtor_db0c0(void*);  // 1401db0c0
extern "C" void BGSAttackDataForm_dtor_d1a10(void*);  // 1401d1a10
extern "C" void BGSKeywordForm_dtor_d8600(void*);  // 1401d8600
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void TESAIForm_dtor_de7b0(void*);  // 1401de7b0
extern "C" void TESSpellList_dtor_f0a90(void*);  // 1401f0a90
extern "C" void TESContainer_dtor_e0000(void*);  // 1401e0000
extern "C" void TESActorBaseData_dtor_dc550(void*);  // 1401dc550
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
extern "C" char DAT_1417df548[];
extern "C" char DAT_14185e6d0[];
extern "C" char DAT_1417e1430[];
struct SStr;
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" const char* TESModel_GetModel_eb3f0(TESForm* form);  // 1401eb3f0
extern "C" Struct_140be0b90* BSString_Append_bacf0(char* self, const char* src);  // 1403bacf0
extern "C" void TESNPC_GetBehaviorGraphName(TESNPC* self, char** out);  // 1403be2e0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" bool SplitPathExtension(const char* path, SStr* out1, SStr* out2);  // 140ec10e0
namespace {
struct Buf {
    char v8[264];
    volatile long long v9;
    volatile int v10;
};
}
struct TESDataHandler;
extern "C" void* DAT_1431e0458;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" TESNPC* TESNPC_ctor(TESNPC* self);  // 1403bb820
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* self, unsigned char id, int flag);  // 1401ba840
namespace {
}
namespace {
struct Child {
    char pad00[0x40];
    uint8_t flags;
};

struct Elem {
    char pad00[0x30];
    Child* child;
};

struct Array {
    Elem** data;
    uint64_t unk08;
    uint32_t size;
};
}
struct BGSSoundDescriptorForm;
struct NiAVObject;
namespace {
// Struct_1403beed0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403beed0_owner {
    unsigned char _pad_0[0x308];
    long long ownerSub;  // 308  src: GUESS (low)
};
static_assert(sizeof(Struct_1403beed0_owner) == 0x310, "Struct_1403beed0_owner layout");
}
extern "C" void BGSAudio_PlayOneShot_598c0(const BGSSoundDescriptorForm*, unsigned int, void*, NiAVObject*);  // 1405598c0
extern "C" void BSTEventSource_UnregisterSink(void*, void*);  // 1403cd9e0
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_14219e5c0;
struct BGSHeadPart;
namespace {
// Struct_1403bf7f0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf7f0_v11 {
    void* headPart;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bf7f0_v11) == 0x8, "Struct_1403bf7f0_v11 layout");
}
struct TESNPC;
struct IAllocatorFunctor_1403bf7f0;
struct ScrapArray;
extern "C" bool BGSHeadPart_GetMustHeadPartBeUnique(int a1);  // 140390a50
extern "C" void TESNPC_ClearHeadParts_c5850(TESNPC* self);  // 1403c5850
extern "C" void TESNPC_CopyHeadPartsFrom(TESNPC* self, void* srcEntries, unsigned long long count, void* arrayData, void* arrayCount);  // 1403c5960
extern "C" bool TESRace_GetHasDefaultHeadPart(void* self, int sex, const BGSHeadPart* headPart);  // 1403e6c80
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
namespace {

struct ScrapAlloc {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad;
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
};

struct ScrapVec {
    ScrapAlloc alloc;
    ArrayBase base;

    __forceinline ScrapVec() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&base);
    }

    __forceinline ~ScrapVec() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct FunctorReset {
    void* vtbl;
    ScrapAlloc* alloc;

    __forceinline FunctorReset(ScrapAlloc* a) : vtbl(((void**)vtbl_1417efb40)), alloc(a) {}
    __forceinline ~FunctorReset() { vtbl = ((void**)vtbl_1417e1408); }
};

}
// Opaque_1403bfa30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403bfa30_a2;
namespace {
// Struct_1403bfa30_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bfa30_elem {
    void* headPart;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bfa30_elem) == 0x8, "Struct_1403bfa30_elem layout");
}
struct IAllocatorFunctor_1403bfa30;
namespace {

struct ScrapAllocBase {
    void* allocator;
    void** data;
    unsigned int cap;
    unsigned int pad;

    __forceinline ScrapAllocBase() : allocator(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAllocBase() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct ArrayBase_1403bfa30 {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase_1403bfa30() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(this);
    }
    __forceinline ~ArrayBase_1403bfa30() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct Functor_1403bfa30 {
    void** vtbl;
    void* alloc;

    __forceinline Functor_1403bfa30(void* a) : vtbl(((void**)vtbl_1417efb40)), alloc(a) {}
    __forceinline ~Functor_1403bfa30() {
        vtbl = ((void**)vtbl_1417e1408);
    }
};

struct LocalScrapArray : ScrapAllocBase {
    ArrayBase_1403bfa30 base;

    __forceinline LocalScrapArray(unsigned int reserveCount) : ScrapAllocBase(), base() {
        Functor_1403bfa30 f(static_cast<ScrapAllocBase*>(this));
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&base, &f, reserveCount, 8);
    }

    __forceinline void push_back_1403bfa30(void* const& val) {
        Functor_1403bfa30 f(static_cast<ScrapAllocBase*>(this));
        unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&base.size, &f, cap, 8);
        if (idx != 0xFFFFFFFFu) {
            data[idx] = val;
        }
    }

    __forceinline ~LocalScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
        data = nullptr;
    }
};

}
// Opaque_1403c58e0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c58e0_obj;
// Opaque_1403c58e0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c58e0_unusedCtx;
namespace {
// Struct_1403c58e0_formSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c58e0_formSlot {
    void* headParts;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c58e0_formSlot) == 0x8, "Struct_1403c58e0_formSlot layout");
}
namespace {
// Struct_1403c6420_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c6420_ref {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x11C];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_1403c6420_ref) == 0x160, "Struct_1403c6420_ref layout");
}
extern "C" char DAT_1417efb40[];
extern "C" void sub_1403c9400();
struct IAllocatorFunctor_1403c6420;
extern "C" long long QuickSortArray_c99e0(void* self, void (*fn)(), unsigned start, unsigned count);  // 1403c99e0
// 1403c99e0
namespace {
struct ScrapFunctor {
    void* vt;
    char* src;
    ~ScrapFunctor() {}
};
}
namespace {
// Struct_1403c6bd0_comp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c6bd0_comp {
    unsigned char _pad_0[0x14];
    unsigned char formID[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c6bd0_comp) == 0x18, "Struct_1403c6bd0_comp layout");
}
namespace {
// Struct_1403c6bd0_race: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c6bd0_race {
    unsigned char _pad_0[0x14];
    unsigned char formID[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRace)
};
static_assert(sizeof(Struct_1403c6bd0_race) == 0x18, "Struct_1403c6bd0_race layout");
}
namespace {
// Struct_1403c6bd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c6bd0_entry {
    unsigned char _pad_0[0x8];
    unsigned int tintVal;                 // 08  src: GUESS (low)
    float alpha;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c6bd0_entry) == 0x10, "Struct_1403c6bd0_entry layout");
}
namespace {
// Struct_1403c6bd0_part: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c6bd0_part {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of BGSHeadPart)
    unsigned char _pad_18[0x50];
    unsigned char flags;  // 68  src: GUESS (low) (field of BGSHeadPart)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1403c6bd0_part) == 0x70, "Struct_1403c6bd0_part layout");
}
struct BSFile;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" Struct_1403be3c0* GetActiveTintingTextureArray(char* self);  // 14073f650
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" BSFile* BSFile_ctor_be730(BSFile* self, const char* name, int mode, unsigned long long a4, char a5);  // 140ebe730
extern "C" NiFile* BSFile_Close_beb50(char* self);  // 140ebeb50
extern "C" void BSFile_Close_bebb0(NiFile* self);  // 140ebebb0
extern "C" unsigned char BSFile_Open(char* self, void*, char textMode);  // 140ebece0
extern "C" unsigned BSFile_WriteF(char* self, char* dst, unsigned n);  // 140ebf780
extern "C" unsigned int DAT_14209c8c4;
extern "C" void* DAT_14209c8d0;
extern "C" char* DAT_14209c8e0;
namespace {

struct BSFileScope {
    void* vftable;
    char pad[0x178];

    __forceinline BSFileScope(const char* name) {
        BSFile_ctor_be730(reinterpret_cast<BSFile*>(this), name, 1, 0x2800, 0);
    }
    __forceinline ~BSFileScope() {
        BSFile_Close_beb50(reinterpret_cast<char*>(this));
    }
};

struct ScatterEntry {
    char* key;
    char* val;
    ScatterEntry* next;
};

}
struct TESForm;
namespace {
// Struct_1403c7640_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c7640_a1 {
    unsigned char _pad_0[0x1BA];
    unsigned char farAwayModelDistance[0x6];  // 1BA  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c7640_a1) == 0x1C0, "Struct_1403c7640_a1 layout");
}
struct BGSSaveGameBuffer;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* self, unsigned int v, void* a3, void* a4);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
// 140639f00
namespace {

struct NPCSkillsSaveData {
    uint8_t values[18];
    uint8_t offsets[18];
    uint16_t health;
    uint16_t magicka;
    uint16_t stamina;
    float farAwayModelDistance;
    uint8_t gearedUpWeapons;
};

__forceinline void SaveData(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned count, unsigned flags = 0) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)(
        buf, src, size, count, flags);
}

__forceinline void SaveFormID(BGSSaveGameBuffer* buf, unsigned long long form, unsigned unk = 0) {
    reinterpret_cast<unsigned long long (*)(BGSSaveGameBuffer*, unsigned long long, unsigned)>(&BGSSaveGameBuffer_SaveFormID_39b00)(
        buf, form, unk);
}

__forceinline void SaveVarInt(BGSSaveGameBuffer* buf, unsigned v) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, unsigned)>(&BGSSaveGameBuffer_SaveVariableSizedValue)(buf, v);
}

__forceinline bool TestChangeFlag(BGSSaveGameBuffer* buf, unsigned bit) {
    unsigned flags = *reinterpret_cast<const unsigned*>(reinterpret_cast<const char*>(buf) + 0x1B);
    return ((flags >> bit) & 1) != 0;
}

}
extern "C" void* DAT_1431e0460;
namespace {
// Struct_1403c86b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c86b0_e {
    unsigned char _pad_0[0x4];
    unsigned short layerID;  // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1403c86b0_e) == 0x8, "Struct_1403c86b0_e layout");
}

// sub_1403bc130  name: TESNPC::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403bc130 -- TESNPC::Load (form type 0x2b). Walks the record's subrecords: EDID, OBND, FULL, VMAD,
// ACBS (old layouts converted, new ones via sub_1403ca480), AIDT (old 0x14-byte layouts converted per form
// version), DATA, DNAM (skills, sub_1403bb6e0), the template/race/class/voice/faction ids, inventory
// (COCT/CNTO/COED), spells/perks/keywords/packages, head parts (HEAD/PNAM/ENAM collected in a scrap array
// and copied to +0x238/+0x240 at the end), face data (NAM9/NAMA morphs, QNAM colour, TINI/TINC/TIAS/TINV
// tint layers), sounds (CSDT/CSDI/CSCR) and the NAM6/NAM7/NAM8 scalars; then finalises with
// sub_1403c5850 and notifies the player-character singleton for form-id class 7.
char TESNPC::Load_1403bc130(TESFile* mod) {
    SKD_FN(1403bc130);
    if ((unsigned char)mod->GetTESForm() != 0x2b) return 0;
    this->fileOffset = mod->fileOffset;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    char sawLegacyNam = 0;
    unsigned csdt = 0xffffffffu;
    ScrapIds heads;

    unsigned tag = mod->GetCurrentSubRecordType();
    while (tag) {
        bool advance = true;
        switch (tag) {
        case 0x4d414e41:  // ANAM
            *(unsigned long long*)&this->farSkin = ReadU32Zero((char*)mod);
            break;
        case 0x44414d56:  // VMAD
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x384d414e: {  // NAM8
            unsigned v;
            ReadU32((char*)mod, v);
            if (v > 4) v = 1;
            this->soundLevel = (char)v;
            break;
        }
        case 0x364d414e:  // NAM6
            mod->ReadBigEndianU32((unsigned*)&this->height);
            if (this->height == 0.0f) this->height = 1.0f;
            break;
        case 0x374d414e:  // NAM7
            mod->ReadBigEndianU32((unsigned*)&this->weight);
            break;
        case 0x304d414e:  // NAM0..NAM3
        case 0x314d414e:
        case 0x324d414e:
        case 0x334d414e:
            if (!sawLegacyNam) sawLegacyNam = 1;
            break;
        case 0x394d414e: {  // NAM9 face morphs (19 floats)
            unsigned* cur = (unsigned*)this->faceData;
            if (cur == (unsigned*)g_TESNPC_data_2) {
                unsigned buf[20];
                mod->ReadData(buf, 0x4c);
                if (mod->isBigEndian) SwapN(buf, 0x13);
                bool any = false;
                for (unsigned i = 0; i < 0x13 && !any; ++i) any = ((float*)buf)[i] != 0.0f;
                if (!any) break;
                char* m = NewMorphs();
                this->faceData = m;
                memcpy(m, buf, 0x4c);
            } else {
                mod->ReadData(cur, 0x4c);
                if (mod->isBigEndian) SwapN(cur, 0x13);
            }
            break;
        }
        case 0x414d414e: {  // NAMA face parts (4 ints)
            char* cur = (char*)this->faceData;
            if (cur == g_TESNPC_data_2) {
                unsigned buf[4];
                mod->ReadData(buf, 0x10);
                if (mod->isBigEndian) SwapN(buf, 4);
                bool any = false;
                for (unsigned i = 0; i < 4 && !any; ++i) any = buf[i] != 0;
                if (!any) break;
                char* m = NewMorphs();
                this->faceData = m;
                memcpy(((Struct_TESNPC_p2_morphs*)m)->unk4C, buf, 0x10);
            } else {
                mod->ReadData(cur + 0x4c, 0x10);
                if (mod->isBigEndian) SwapN((unsigned*)(cur + 0x4c), 4);
            }
            break;
        }
        case 0x41544144:  // DATA
            TESForm_LoadData((char*)this, mod, 0, 0);
            break;
        case 0x434e4954: {  // TINC
            if (TintsAllowed((char*)this)) {
                Struct_1403bc130_arr* arr = (Struct_1403bc130_arr*)this->tintLayers;
                if (arr) {
                    unsigned n = arr->count;
                    if (n) TESFile_ReadUInt32_46260(mod, (unsigned*)(*(char***)arr)[n - 1]);
                }
            }
            break;
        }
        case 0x44414548:  // HEAD
        case 0x4d414e45:  // ENAM
        case 0x4d414e50: {  // PNAM
            unsigned v;
            ReadU32((char*)mod, v);
            heads.Push(v);
            break;
        }
        case 0x46495243:  // CRIF
            *(unsigned long long*)&this->crimeFaction = ReadU32Zero((char*)mod);
            break;
        case 0x444b5441:  // ATKD
        case 0x524b5441:  // ATKR
            BGSAttackDataForm_Load((long long)(&(*(void**)&static_cast<BGSAttackDataForm&>(*this))), this, mod);
            break;
        case 0x44454f43:  // COED
        case 0x4f544e43:  // CNTO
        case 0x54434f43: {  // COCT
            TagScope scope;
            unsigned t = mod->GetCurrentSubRecordType();
            if (t == 0x44454f43) {
                if (TESNPC_Load_plastloaded) {
                    Struct_140528cd0* mem = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x18);
                    char* extra = mem ? ContainerItemExtra_ctor((char*)mem) : 0;
                    ((Struct_1403bc130_DAT_1431e0590*)TESNPC_Load_plastloaded)->itemExtra = extra;
                    ContainerItemExtra_Load(extra, mod);
                    TESNPC_Load_plastloaded = 0;
                }
            } else if (t == 0x4f544e43) {
                unsigned v[2] = {0, 0};
                mod->ReadData(v, 8);
                if (mod->isBigEndian) {
                    v[0] = _byteswap_ulong(v[0]);
                    v[1] = _byteswap_ulong(v[1]);
                }
                TESNPC_Load_plastloaded = (char*)::TESContainer_AddObject((char*)&(*(void**)&static_cast<TESContainer&>(*this)), v);
            } else if (t == 0x54434f43) {
                unsigned n = ReadU32Zero((char*)mod);
                if (n && !this->containerObjects) {
                    unsigned long long bytes = 8ull * n;
                    void* p = MMAlloc(bytes);
                    *(void**)&this->containerObjects = p;
                    memset(p, 0, 8ull * n);
                    this->numContainerObjects = n;
                }
            }
            break;
        }
        case 0x44494445: {  // EDID
            TagScope scope;
            TempBuf buf(mod->actualChunkSize);
            char* p = (char*)buf.p;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID(p);
            break;
        }
        case 0x44494b50:  // PKID
            TESAIForm_Append_AiPackages((char*)&(*(void**)&static_cast<TESAIForm&>(*this)), ReadU32Zero((char*)mod));
            break;
        case 0x444e424f:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x44545344:  // DSTD
        case 0x54534544:  // DEST
            BGSDestructibleObjectForm_LoadChunk(this ? (char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) : 0, mod);
            break;
        case 0x464c4348:  // HCLF
            SetPair((char*)this, ReadU32Zero((char*)mod), 0);
            break;
        case 0x54535446: {  // FTST
            unsigned v;
            ReadU32((char*)mod, v);
            SetPair((char*)this, v, 1);
            break;
        }
        case 0x49445343: {  // CSDI
            char* snd = this->GetOrCreateFaceGenData();
            if (!CreatureSounds_LoadCreatureSound(snd, mod, csdt)) advance = false;
            break;
        }
        case 0x494e4954: {  // TINI
            if (!TintsAllowed((char*)this)) break;
            unsigned short idx;
            mod->ReadData(&idx, 2);
            if (mod->isBigEndian) idx = _rotr16(idx, 8);
            if (!this->tintLayers) {
                Struct_1403bc130_arr* arr = (Struct_1403bc130_arr*)MemoryManager_Allocate_0b9f0(0x18);
                if (arr) {
                    BSTArrayHeapAllocator_ctor(arr);
                    BSTArrayBase_ctor((char*)&arr->count);
                } else {
                    arr = 0;
                }
                *(char**)&this->tintLayers = (char*)arr;
            }
            Struct_1403bc130_layer* layer = (Struct_1403bc130_layer*)MemoryManager_Allocate_0b9f0(0xc);
            if (layer) {
                layer->color = 0xffffffffu;
                layer->index = idx;
                layer->presetIndex = 0xffff;
                layer->intensity = 0;
            } else {
                layer = 0;
            }
            Struct_1403bc130_arr* arr = (Struct_1403bc130_arr*)this->tintLayers;
            Functor f;
            f.vtbl = vtbl_1417e16e8;
            f.arr = arr;
            unsigned i = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);
            f.vtbl = vtbl_1417e1408;
            (*(char***)arr)[i] = (char*)layer;
            break;
        }
        case 0x4b435456: {  // VTCK
            unsigned v;
            ReadU32((char*)mod, v);
            *(unsigned long long*)&this->voiceType = v;
            break;
        }
        case 0x4c4c5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&(*(void**)&static_cast<TESFullName&>(*this)) : 0, mod);
            break;
        case 0x4f4c5053:  // SPLO
            TESSpellList_AddSpell_f1ab0(&(*(void**)&static_cast<TESSpellList&>(*this)), (void*)(unsigned long long)ReadU32Zero((char*)mod));
            break;
        case 0x4d414e43:  // CNAM
            *(unsigned long long*)&this->npcClass = ReadU32Zero((char*)mod);
            break;
        case 0x4d414e44: {  // DNAM
            Skills s;
            if (mod->isBigEndian && mod->actualChunkSize < 0x34) {
                s.w24 = _rotr16(s.w24, 8);
                s.w26 = _rotr16(s.w26, 8);
                s.w28 = _rotr16(s.w28, 8);
                s.d2c = _byteswap_ulong(s.d2c);
            }
            mod->ReadData(&s, 0x34);
            if (mod->isBigEndian) {
                s.w24 = _rotr16(s.w24, 8);
                s.w26 = _rotr16(s.w26, 8);
                s.w28 = _rotr16(s.w28, 8);
                s.d2c = _byteswap_ulong(s.d2c);
            }
            sub_1403bb6e0((char*)&this->playerSkills, (const char*)&s);
            this->gearedUpWeapons = (char)s.b30;
            break;
        }
        case 0x4d414e46:  // FNAM (read and dropped)
            if (mod->actualChunkSize >= 2) {
                unsigned short v;
                mod->ReadData(&v, 2);
                if (mod->isBigEndian) v = _rotr16(v, 8);
            }
            break;
        case 0x4d414e47: {  // GNAM
            unsigned v;
            ReadU32((char*)mod, v);
            *(unsigned long long*)&this->giftFilter = v;
            break;
        }
        case 0x4d414e49:  // INAM
            *(unsigned long long*)&this->deathItem = ReadU32Zero((char*)mod);
            break;
        case 0x4d414e51: {  // QNAM texture lighting (rgb floats)
            float c[3];
            mod->ReadData(c, 0xc);
            if (mod->isBigEndian) SwapN((unsigned*)c, 3);
            this->bodyTintColor.red = (char)(int)(c[0] * kFloat_255);
            this->bodyTintColor.green = (char)(int)(c[1] * kFloat_255);
            this->bodyTintColor.blue = (char)(int)(c[2] * kFloat_255);
            break;
        }
        case 0x4d414e52:  // RNAM
            *(unsigned long long*)&this->race = ReadU32Zero((char*)mod);
            break;
        case 0x4d414e53: {  // SNAM faction {id, rank, pad[3]}
            unsigned id = 0;
            unsigned char rank = 0;
            {
                HolderGuard g((char*)mod);
                Holder& h = g.h;
                char* end = h.base + h.size;
                char* p = h.cur;
                if (p + 4 <= end) {
                    unsigned v = *(unsigned*)p;
                    if (h.swap) v = _byteswap_ulong(v);
                    id = v;
                    p += 4;
                    h.cur = p;
                }
                if (p + 1 <= end) {
                    rank = *p;
                    ++p;
                }
                if (p + 1 <= end) ++p;
                if (p + 1 <= end) ++p;
                if (p + 1 <= end) ++p;
                h.cur = p;
            }
            TESActorBaseData_SetFactionRank((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this)), (void*)(unsigned long long)id, rank);
            break;
        }
        case 0x4d414e57:  // WNAM
            *(unsigned long long*)&this->skin = ReadU32Zero((char*)mod);
            break;
        case 0x4d414e5a: {  // ZNAM
            unsigned v;
            ReadU32((char*)mod, v);
            ((void (*)(char*, unsigned))(*(const TESNPC_vtbl**)(this))->SetCombatStyle)((char*)this, v);
            break;
        }
        case 0x564e4954: {  // TINV
            if (TintsAllowed((char*)this)) {
                int v = ReadU32Zero((char*)mod);
                int c = 0;
                if (v > 0) c = v;
                Struct_1403bc130_arr* arr = (Struct_1403bc130_arr*)this->tintLayers;
                if (arr) {
                    unsigned n = arr->count;
                    if (n) (*(char***)arr)[n - 1][8] = c;
                }
            }
            break;
        }
        case 0x5a49534b:  // KSIZ
            BGSKeywordForm_Load((char*)&(*(void**)&static_cast<BGSKeywordForm&>(*this)), mod);
            break;
        case 0x5a4b5250:  // PRKZ
            BGSPerkRankArray_Load((char*)&(*(void**)&static_cast<BGSPerkRankArray&>(*this)), mod);
            break;
        case 0x54524853:  // SHRT
            BGSLocalizedString_LoadChunk((char*)&this->shortName, mod);
            break;
        case 0x54445343: {  // CSDT
            unsigned v;
            ReadU32((char*)mod, v);
            csdt = v;
            break;
        }
        case 0x54464f44:  // DOFT
            *(unsigned long long*)&this->defaultOutfit = ReadU32Zero((char*)mod);
            break;
        case 0x54464f53:  // SOFT
            *(unsigned long long*)&this->sleepOutfit = ReadU32Zero((char*)mod);
            break;
        case 0x544c5044:  // DPLT
            *(unsigned long long*)&this->defaultPackList = ReadU32Zero((char*)mod);
            break;
        case 0x544c5054: {  // TPLT
            unsigned v;
            ReadU32((char*)mod, v);
            *(unsigned long long*)&this->baseTemplateForm = v;
            break;
        }
        case 0x54444941: {  // AIDT
            unsigned short ver = mod->currentform.formVersion;
            Aidt a;
            if (ver >= 0x1d) {
                if (mod->isBigEndian && mod->actualChunkSize < 0x14) SwapN(&a.d8, 3);
                mod->ReadData(&a, 0x14);
                if (mod->isBigEndian) SwapN(&a.d8, 3);
            } else {
                AidtOld o;
                if (mod->isBigEndian && mod->actualChunkSize < 0x14) {
                    o.d8 = _byteswap_ulong(o.d8);
                    o.d10 = _byteswap_ulong(o.d10);
                }
                mod->ReadData(&o, 0x14);
                if (mod->isBigEndian) {
                    o.d8 = _byteswap_ulong(o.d8);
                    o.d10 = _byteswap_ulong(o.d10);
                }
                a.b[0] = o.b[0];
                a.b[1] = o.b[1];
                a.b[2] = o.b[2];
                a.b[3] = o.b[3];
                a.b[4] = o.b[4];
                a.b[5] = o.c[2];
                a.b[6] = o.c[3];
                a.dc = o.d10;
            }
            unsigned char aggr = a.b[0];
            ver = mod->currentform.formVersion;
            if (ver < 4 && aggr > 1) a.b[0] = ++aggr;
            if (ver < 6) {
                switch (aggr) {
                case 0:
                    a.b[5] = 0;
                    break;
                case 1:
                    a.b[0] = 0;
                    a.b[5] = 1;
                    break;
                case 2:
                    a.b[0] = 1;
                    a.b[5] = 1;
                    break;
                case 3:
                    a.b[0] = 1;
                    a.b[5] = 2;
                    break;
                case 4:
                    a.b[0] = 2;
                    a.b[5] = 2;
                    break;
                case 5:
                    a.b[0] = 3;
                    a.b[5] = 0;
                    break;
                default:
                    break;
                }
            }
            if (ver < 7) a.b[1] = 4 - a.b[1];
            if (ver < 0x21) {
                unsigned d = a.d8;
                a.dc = d;
                a.d10 = d >> 2;
                a.d8 = 0;
            }
            TESAIForm_SetAIData((char*)&(*(void**)&static_cast<TESAIForm&>(*this)), (unsigned char*)&a);
            break;
        }
        case 0x524f5747:  // GWOR
        case 0x524f5053:  // SPOR
        case 0x524f4345:  // ECOR
        case 0x524f434f:  // OCOR
            BGSOverridePackCollection_LoadOverridePack((unsigned long long*)(&(*(void**)&static_cast<BGSOverridePackCollection&>(*this))), (char*)mod);
            break;
        case 0x53414954: {  // TIAS
            if (TintsAllowed((char*)this)) {
                unsigned short v = 0;
                mod->ReadData(&v, 2);
                if (mod->isBigEndian) v = _rotr16(v, 8);
                Struct_1403bc130_arr* arr = (Struct_1403bc130_arr*)this->tintLayers;
                unsigned n = arr ? arr->count : 0;
                if (n) *(unsigned short*)((*(char***)arr)[n - 1] + 6) = v;
            }
            break;
        }
        case 0x53424341: {  // ACBS
            if (mod->currentform.formVersion >= 0x1d) {
                mod->ReadBigEndianRecord((char*)&this->actorData);
            } else {
                AcbsOld a;
                if (mod->isBigEndian && mod->actualChunkSize < 0x1c) {
                    a.flags = _byteswap_ulong(a.flags);
                    for (int i = 0; i < 11; ++i) a.w[i] = _rotr16(a.w[i], 8);
                }
                mod->ReadData(&a, 0x1c);
                if (mod->isBigEndian) {
                    a.flags = _byteswap_ulong(a.flags);
                    for (int i = 0; i < 11; ++i) a.w[i] = _rotr16(a.w[i], 8);
                }
                this->actorData.actorBaseFlags = a.flags;
                this->actorData.magickaOffset = a.w[0];
                this->actorData.staminaOffset = a.w[1];
                this->actorData.level = a.w[3];
                this->actorData.calcLevelMin = a.w[4];
                this->actorData.calcLevelMax = a.w[5];
                this->actorData.speedMult = a.w[6];
                this->actorData.baseDisposition = a.w[7];
                this->actorData.templateUseFlags = a.w[8];
                this->actorData.healthOffset = a.w[9];
                this->actorData.bleedoutOverride = a.w[10];
            }
            break;
        }
        case 0x54435053: {  // SPCT
            unsigned n = ReadU32Zero((char*)mod);
            if (n) {
                Struct_1403bc130_sp* sp = (Struct_1403bc130_sp*)this->actorEffects;
                if (!sp) {
                    sp = (Struct_1403bc130_sp*)MMAlloc(0x28);
                    if (sp) {
                        sp->spells = 0;
                        sp->unk08 = 0;
                        sp->unk10 = 0;
                        sp->spellCount = 0;
                        sp->unk20 = 0;
                    } else {
                        sp = 0;
                    }
                    *(char**)&this->actorEffects = (char*)sp;
                }
                if (!sp->spells) {
                    unsigned long long bytes = 8ull * n;
                    *(void**)this->actorEffects = MMAlloc(bytes);
                    memset(*(void**)this->actorEffects, 0, 8ull * n);
                    ((Struct_1403bc130_actorEffects*)this->actorEffects)->spellCount = n;
                }
            }
            break;
        }
        case 0x52435343:  // CSCR
            sub_1403c61a0(this, (void*)(unsigned long long)ReadU32Zero((char*)mod));
            break;
        default:
            break;
        }
        if (advance && !mod->NextChunk()) break;
        tag = mod->GetCurrentSubRecordType();
    }

    this->ClearHeadParts();
    unsigned char n = heads.size;
    if (n) {
        this->numHeadParts = (char)n;
        unsigned long long bytes = 8ull * n;
        *(void**)&this->headParts = MMAlloc(bytes);
        for (unsigned long long i = 0; i < n; ++i)
            ((unsigned long long*)this->headParts)[i] = heads.data[i];
    }
    if ((int)this->formID == 7 && (g_pPlayer) && !g_pPlayer->data.objectReference)
        g_pPlayer->SetObjectReference(this);
    return 1;
}

// sub_1403c7b10  name: TESNPC::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c7b10: deserializes TESNPC state (class, race, head parts, facegen morphs, outfits) from BGSLoadFormBuffer
void TESNPC::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1403c7b10);
    ((TESActorBase*)this)->LoadGame((char*)buf);  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned int flags = buf->changeFlags;
    if ((flags >> 9) & 1) {
        TempBuf54 tmp;
        buf->LoadDataEndian(&tmp, 0x34);
        sub_1403bb6e0((char*)&this->playerSkills, (const char*)&tmp);
        this->gearedUpWeapons = tmp.b30;
        flags = buf->changeFlags;
    }
    if ((flags >> 10) & 1) {
        int id = 0;
        buf->ReadTag3(&id);
        TESForm* f = TESForm_GetFormByNumericID(id);
        *(void**)&this->npcClass = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e9f50, 0);
        flags = buf->changeFlags;
    }
    unsigned char dirty = (((*(unsigned char*)&buf->flags) >> 3) & 1) ? 0x3b : 0;  // src: GUESS (medium) change-mask bits
    Struct_1403c7b10_newRace* newRace = nullptr;  // src: GUESS (medium) race read from save, cleared if unchanged
    if ((flags >> 25) & 1) {
        int newRaceId = 0;
        buf->ReadTag3(&newRaceId);
        TESForm* newRaceForm = TESForm_GetFormByNumericID(newRaceId);
        newRace = (Struct_1403c7b10_newRace*)RTDynamicCast_a97da(newRaceForm, 0, desc_1420db9f8, desc_1420e0550, 0);
        if ((char*)newRace == (char*)this->race) {
            newRace = nullptr;
        } else {
            this->SetAlternateHeadPartList(nullptr, 0);
            dirty |= 0x3b;
        }
        int originalRaceId = 0;
        buf->ReadTag3(&originalRaceId);
        TESForm* originalRaceForm = TESForm_GetFormByNumericID(originalRaceId);
        *(void**)&this->originalRace = RTDynamicCast_a97da(originalRaceForm, 0, desc_1420db9f8, desc_1420e0550, 0);
    }
    if (this->height == 0.0f)
        this->height = 1.0f;

    flags = buf->changeFlags;
    if ((flags >> 11) & 1) {
        HeadData* hd = (HeadData*)this->headRelatedData;
        Opaque_1403c7b10_oldColor* oldColor = (Opaque_1403c7b10_oldColor*)(hd ? hd->color : nullptr);
        char hasHeadData = 0;
        buf->LoadDataEndian(&hasHeadData, 1);
        if (hasHeadData) {
            HeadData* cur = (HeadData*)this->headRelatedData;
            if (!cur) {
                cur = new HeadData();
                this->headRelatedData = cur;
            }
            int cid = 0;
            buf->ReadTag3(&cid);
            TESForm* cf = TESForm_GetFormByNumericID(cid);
            cur->color = RTDynamicCast_a97da(cf, 0, desc_1420db9f8, desc_1420e6a98, 0);
            unsigned int rgb = 0;
            buf->LoadDataEndian(&rgb, 4);
            this->bodyTintColor.red = rgb;
            this->bodyTintColor.green = (unsigned short)rgb >> 8;
            this->bodyTintColor.blue = rgb >> 16;
            HeadData* cur2 = (HeadData*)this->headRelatedData;
            int tid = 0;
            buf->ReadTag3(&tid);
            TESForm* tf = TESForm_GetFormByNumericID(tid);
            cur2->texSet = RTDynamicCast_a97da(tf, 0, desc_1420db9f8, desc_1420e04b8, 0);
        }

        unsigned int oldCount = *(unsigned char*)&this->numHeadParts;
        ScrapVector oldParts;
        oldParts.reserve(oldCount);
        for (unsigned int i = 0; i < *(unsigned char*)&this->numHeadParts; ++i) {
            void** arr = (void**)this->headParts;
            oldParts.push_back(arr[i]);
        }

        this->ClearHeadParts();

        ScrapVector newParts;
        unsigned int newCount = buf->ReadVarCount();
        newParts.resize_uninit(newCount);
        for (unsigned int i = 0; i < newCount; ++i) {
            void** dst = newParts.alloc.data;
            int pid = 0;
            buf->ReadTag3(&pid);
            TESForm* pf = TESForm_GetFormByNumericID(pid);
            dst[i] = RTDynamicCast_a97da(pf, 0, desc_1420db9f8, desc_1420e9480, 0);
        }

        bool diff = false;
        unsigned int remSize = oldParts.size;
        if (newParts.size) {
            void** it = newParts.alloc.data;
            void** end = it + newParts.size;
            while (it != end) {
                Opaque_1403c7b10_val* val = (Opaque_1403c7b10_val*)*it;
                if (val) {
                    unsigned int found = 0xFFFFFFFF;
                    unsigned int idx = 0;
                    if (!remSize) {
                        diff = true;
                        break;
                    }
                    void** odata = oldParts.alloc.data;
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        found = idx;
                        if (odata[idx] != val)
                            found = 0xFFFFFFFF;
                        ++idx;
                    } while (idx < remSize);
                    if (found == 0xFFFFFFFF) {
                        diff = true;
                        break;
                    }
                    unsigned int tail = remSize - found - 1;
                    unsigned int moveCnt = 1;
                    if (tail < moveCnt)
                        moveCnt = tail;
                    BSTArrayBase_MoveItems(&oldParts.size, (char*)odata, found, remSize - moveCnt, moveCnt, 8);
                    remSize = --oldParts.size;
                }
                ++it;
            }
            if (newParts.size) {
                unsigned char cnt8 = newParts.size;
                this->numHeadParts = cnt8;
                *(void**)&this->headParts = new PtrAllocHelper[cnt8];
                for (unsigned int i = 0; i < newParts.size; ++i) {
                    ((void**)this->headParts)[i] = newParts.alloc.data[i];
                }
                remSize = oldParts.size;
            }
        }
        if (diff || remSize != 0 || (this->headRelatedData && oldColor != ((HeadData*)this->headRelatedData)->color)) {
            dirty |= 8;
        }

        char hasMorphs = 0;
        buf->LoadDataEndian(&hasMorphs, 1);
        if (hasMorphs) {
            void* morphs = this->faceData;
            if (morphs == (void*)g_TESNPC_data_2 || !morphs) {
                this->faceData = new FaceMorphs();
            }
            unsigned int nFloats = 0;
            unsigned int nInts = 0;
            buf->LoadDataEndian(&nFloats, 4);
            for (unsigned int j = 0; j < nFloats; ++j) {
                buf->LoadDataEndian(&((unsigned int*)this->faceData)[j], 4);
            }
            buf->LoadDataEndian(&nInts, 4);
            for (unsigned int k = 0; k < nInts; ++k) {
                buf->LoadDataEndian((char*)((Struct_1403c7b10_faceData*)this->faceData)->presets + 4ULL * k, 4);
            }
        }
    }

    flags = buf->changeFlags;
    if ((flags >> 24) & 1) {
        char b = 0;
        buf->LoadDataEndian(&b, 1);
        if ((*(unsigned char*)&this->actorData.actorBaseFlags & 1) != (unsigned char)b) {
            TESActorBaseData_SetFlagBit((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this)), 1, b, 1);
            dirty |= 0x3b;
        }
    }

    if (newRace) {
        if (newRace->raceFlags & 0xc000000) {
            TESNPC_SwitchRace(this, newRace);
        } else {
            TESRace* oldRace = this->race;
            if (oldRace && oldRace->attackDataMap == this->attackDataMap) {
                BGSAttackDataForm_SetAttackDataMap(&(*(void**)&static_cast<BGSAttackDataForm&>(*this)), newRace->attackDataMap);
            }
            *(char**)&this->race = (char*)newRace;
        }
    }

    flags = buf->changeFlags;
    if ((flags >> 12) & 1) {
        int oid1 = 0;
        buf->ReadTag3(&oid1);
        TESForm* defaultOutfitForm = TESForm_GetFormByNumericID(oid1);
        *(void**)&this->defaultOutfit = RTDynamicCast_a97da(defaultOutfitForm, 0, desc_1420db9f8, desc_1420e2e70, 0);
        flags = buf->changeFlags;
    }
    if ((flags >> 13) & 1) {
        int oid2 = 0;
        buf->ReadTag3(&oid2);
        TESForm* sleepOutfitForm = TESForm_GetFormByNumericID(oid2);
        *(void**)&this->sleepOutfit = RTDynamicCast_a97da(sleepOutfitForm, 0, desc_1420db9f8, desc_1420e2e70, 0);
    }

    if (dirty & 8)
        TESNPC_ClearHead(this);
    if (dirty)
        TESActorBase_Reset3DForLoadedActors(this, dirty);
}

// sub_1403c36c0  name: TESNPC::PrepareHeadGeometry  // src: LE_MAP (?PrepareHeadGeometry@TESNPC@@QAEXPAVNiAVObject@@PAVBGSHeadPart@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 5.4)
// sub_1403c36c0: constructs and attaches BSFaceGenModelExtraData and related facegen model data to an object
void TESNPC::PrepareHeadGeometry(NiObject* object /* src: GUESS (medium) */, BGSHeadPart* owner /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1403c36c0);
    TESActorBase* self /* src: GUESS (high) */ = this;
    BSTriShape* triShape = object->AsTriShape();  // src: GUESS (medium)
    if (!triShape)
        return;

    BSFaceGenModel* mem1 = (BSFaceGenModel*)MMAlloc_1403c36c0(0x20);
    BSFaceGenModel* ext1 = (BSFaceGenModel*)(mem1 ? BSFaceGenModel_ctor_34f80(mem1) : nullptr);  // src: GUESS (low)

    BSFaceGenModelMeshData* mem2 = (BSFaceGenModelMeshData*)MMAlloc_1403c36c0(0x28);
    BSFaceGenModelMeshData* morphData = (BSFaceGenModelMeshData*)(mem2 ? BSFaceGenModelMeshData_ctor((char*)mem2) : nullptr);  // src: GUESS (medium)

    NiRefObject* oldShape = (NiRefObject*)morphData->model;  // src: GUESS (medium)
    if (((char*)oldShape) != (char*)triShape) {
        _InterlockedIncrement((volatile long*)&triShape->_refCount);
        morphData->model = triShape;
        if (oldShape) {
            if (_InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                oldShape->DeleteThis();
        }
    }

    if (((self->actorData.actorBaseFlags >> 20) & 1) == 0) {
        char* ownerSub = (char*)((Struct_1403c36c0_owner*)owner)->morphModel;  // src: GUESS (low)
        if (ownerSub) {
            const char* name = ((TESModel*)ownerSub)->GetModel();  // src: GUESS (medium)
            BSFaceGenUtils_LoadFaceGenMorphData(morphData, name, flag);
        }
        Struct_1403c36c0* geomSlot = morphData->tri;  // src: GUESS (low)
        if (geomSlot) {
            if ((((geomSlot->unk0C & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                Struct_1403c36c0_geomData* geomData = (Struct_1403c36c0_geomData*)((Struct_1403c36c0_unk18*)morphData->tri)->geometryData;  // src: GUESS (low)
                if (geomData && geomData->morphData) {
                    BSFaceGenBaseMorphExtraData* mem3 = (BSFaceGenBaseMorphExtraData*)MMAlloc_1403c36c0(0x28);
                    BSFaceGenBaseMorphExtraData* cloned = mem3  // src: GUESS (low)
                                                              ? mem3->Construct((BSDynamicTriShape*)morphData->model, ((Struct_1403c36c0_unk18*)morphData->tri)->geometryData + 0x10)
                                                              : nullptr;
                    if (cloned)
                        NiObjectNET_AddExtraData_ead40((long long)object, (long long*)cloned);
                }
            }
        }
    }

    char* oldMorph = (char*)ext1->modelMeshData;  // src: GUESS (medium)
    if ((char*)morphData != oldMorph) {
        if (morphData)
            _InterlockedIncrement((volatile long*)morphData);
        *(char**)&ext1->modelMeshData = (char*)morphData;
        if (oldMorph && _InterlockedExchangeAdd((volatile long*)oldMorph, -1) == 1) {
            BSFaceGenModelMeshData_dtor(oldMorph);
            operator_delete_sized(oldMorph, 0x28);
        }
    }

    FaceGenModelExtraData* extra = new FaceGenModelExtraData(((char*)ext1));
    NiObjectNET_AddExtraData_ead40((long long)object, (long long*)extra);

    BSShaderProperty* shaderProp = (BSShaderProperty*)(*(char**)&triShape->shaderProperty);  // src: GUESS (medium)
    if (shaderProp) {
        Opaque_1403c36c0_typeInfo* typeInfo = (Opaque_1403c36c0_typeInfo*)shaderProp->GetRTTI();  // src: GUESS (medium)
        if (typeInfo == (void*)BSLightingShaderProperty_ms_RTTI)
            shaderProp->SetMaterial((BSShaderMaterial*)*(char**)&shaderProp->material, true);
    }
}

// sub_1403c8870  name: TESNPC::BuildFaceTintEntries  // src: GUESS (confidence: low) (walks race head-part tables, builds 0x18-byte records from tintLayers, appends to BSTArray; caller i)
// Walks npcData's per-slot tables, builds 0x18-byte entry records and appends them into outList's BSTArray.
void* TESNPC::BuildFaceTintEntries(clib::BSTArray<void>* outList /* src: GUESS (medium) */) {
    SKD_FN(1403c8870);
    TESNPC* const self = this;
    Struct_1403c8870_entry_1403c8870* result = 0;
    try {
        unsigned i;
        char* raceSlots;  // src: GUESS (medium)
        char* race2;  // src: GUESS (low)
        Struct_1403c8870_slotEntry* slotEntry;  // src: GUESS (medium)
        Struct_1403c8870_entryTable* entryTable;  // src: GUESS (medium)
        Struct_1403c8870_src* src;  // src: GUESS (medium)
        Struct_1403c8870_alloc* alloc;  // src: GUESS (medium)
        Struct_1403c8870_rec* rec;  // src: GUESS (medium)
        Struct_1403c8870_layer* layer;  // src: GUESS (low)
        clib::BSTArray<void*>* layers;  // src: GUESS (medium)
        Struct_1403c8870_layer* prevLayer;  // src: GUESS (low)
        Struct_1403c8870_entry_1403c8870* entry;  // src: GUESS (medium)
        unsigned layerIdx;  // src: GUESS (low)
        unsigned level;  // src: GUESS (low)
        float magnitude;  // src: GUESS (low)
        unsigned slot;  // src: GUESS (low)
        void* allocArgs[3];  // src: GUESS (low)
        float scale;  // src: GUESS (medium)

        if (outList->data) {
            BSTArrayHeapAllocator_Deallocate((void**)outList);
            outList->size = 0;
        }
        if (self->race) {
            scale = *(float*)kFloat_0p01_copy3;
            for (i = 0;; ++i) {
                raceSlots = (char*)self->race;
                entry = (Struct_1403c8870_entry_1403c8870*)*(char**)(raceSlots + 8LL * (long long)::TESActorBase_GetSex((char*)this) + 0x4a8);
                result = entry;
                if (!entry)
                    break;
                entry = entry->tintData;
                result = entry;
                if (!entry || i >= entry->count)
                    break;
                race2 = (char*)self->race;
                slotEntry = (Struct_1403c8870_slotEntry*)*(char**)(race2 + 8LL * (long long)::TESActorBase_GetSex((char*)this) + 0x4a8);
                if (slotEntry) {
                    entryTable = (Struct_1403c8870_entryTable*)slotEntry->entryTable;
                    if (entryTable) {
                        if (i < entryTable->count) {
                            src = (Struct_1403c8870_src*)((char**)entryTable->entries)[i];
                            if (src) {
                                if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                                alloc = (Struct_1403c8870_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
                                rec = (Struct_1403c8870_rec*)alloc;
                                if (alloc) {
                                    alloc->texture = 0;
                                    alloc->level = -1;
                                    *(unsigned long long*)((Struct_1403c8870_alloc_2*)alloc)->unk0C = 0;
                                } else {
                                    rec = 0;
                                }
                                rec->texture = &src->texture;
                                rec->layerType = (unsigned char)src->layerType;
                                layer = 0;
                                layers = (clib::BSTArray<void*>*)self->tintLayers;
                                if (layers) {
                                    layerIdx = 0;
                                    while (1) {
                                        prevLayer = layer;
                                        if (layerIdx >= layers->size)
                                            break;
                                        layer = (Struct_1403c8870_layer*)((char**)layers->data)[layerIdx];
                                        if (layer->tintIndex != src->tintIndex)
                                            layer = prevLayer;
                                        ++layerIdx;
                                        if (layer) {
                                            rec->magnitude = (float)(signed char)layer->intensity * scale;
                                            rec->level = layer->color;
                                            goto LABEL_30;
                                        }
                                    }
                                }
                                {
                                    Struct_1403c8870_info_1403c8870* info = src->info;  // src: GUESS (low)
                                    if (info)
                                        level = info->level;
                                    else
                                        level = 0xFFFFFFFFu;
                                    rec->level = level;
                                    magnitude = RaceTintingTemplateEntry_GetDefaultTintingValue((char*)src);
                                    rec->magnitude = magnitude;
                                }
                            LABEL_30:
                                allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                allocArgs[1] = outList;
                                slot = BSTArrayBase_AddUninitialized(&outList->size, allocArgs,
                                                                     outList->capacity, 8);
                                allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                if (slot != 0xFFFFFFFFu)
                                    ((void**)outList->data)[slot] = rec;
                            }
                        }
                    }
                }
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1403c62f0  name: TESNPC::GetActiveAudioNode  // src: GUESS (confidence: low) (selects a node at +0x200 gated by flag bit 8, forwards to a helper; callers are awake-sound and even)
// sub_1403c62f0 -- pick the node at this->0x200: this when bit 8 of this->0x38 is set, otherwise the (+0x200) node's own
// +0x200 when that node has bit 8 set; forwards to sub_1403af760(node, out) when non-null, else 0.
long long TESNPC::GetActiveAudioNode(BSAnimationGraphEvent* out /* src: GUESS (medium) */) {
    SKD_FN(1403c62f0);
    Struct_1403c62f0_node* node = (Struct_1403c62f0_node*)(*(char**)&this->sounds);  // src: GUESS (medium)
    if (!((this->actorData.actorBaseFlags >> 8) & 1)) {
        // node is not a TESNPC here (0x200 holds a pointer in the node layout), so offsets stay raw
        if (!node || !((node->actorBaseFlags >> 8) & 1)) return 0;
        node = (Struct_1403c62f0_node*)node->sounds;
    }
    if (!node) return 0;
    return sub_1403af760((char*)node, out);
}

// sub_1403c85f0  name: TESNPC::ComputePackage  // src: LE_MAP (?ComputePackage@TESNPC@@QAEPAVTESPackage@@PAVActor@@PAVBGSListForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403c85f0: first element of the pointer array at p3+0x20 (count u32 at +0x30) for which sub_14049d800(elem, p2) holds; else 0.
TESForm* TESNPC::ComputePackage(Actor* matchArg /* src: GUESS (low) */, BGSListForm* listForm /* src: GUESS (medium) */) {
    SKD_FN(1403c85f0);
    (void)((void*)this);
    if (listForm == 0) return nullptr;
    unsigned int count = listForm->forms.size;  // src: GUESS (medium)
    TESForm** forms = (count != 0) ? (TESForm**)listForm->forms.data : 0;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; i++) {
        TESForm* elem = forms[i];  // src: GUESS (medium)
        if (elem != 0 && TESPackage_QualifyAsCurrentPackage(elem, matchArg) != 0) return elem;
    }
    return nullptr;
}

// sub_1405491e0  name: AnimationSystemUtils::GetProjectFromForm  // src: FO4_PDB (order: between 140547760 and 1405492f0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 255, here 212)
// Checks a form's path/extension (byte at +0x1A == 0x2B selects the alternate path), writes into a2, returns success.
bool TESNPC::GetHavokModelPath(char* outPath /* src: GUESS (medium) */) {
    SKD_FN(1405491e0);
    try {
        if (((char*)this)[0x1a] != 0x2b) {
            Buf buf;  // src: GUESS (medium) scratch buffer for the second SStr out
            const char* path = TESModel_GetModel_eb3f0(this);  // src: GUESS (medium)
            unsigned char fallback = 0;  // src: GUESS (low) always zero, so the return is false
            buf.v9 = 0;
            buf.v10 = 0;
            if (SplitPathExtension(path, (SStr*)outPath, (SStr*)buf.v8)) {
                BSString_Append_bacf0(outPath, ".hkx");
                return true;
            }
            return fallback != 0;
        } else {
            char* hkxPath = nullptr;  // src: GUESS (medium)
            TESNPC_GetBehaviorGraphName(this, &hkxPath);
            BSString_Assign_9ebc0(outPath, hkxPath, 0);
            bool ok = (unsigned int)BSFixedString_length(&hkxPath) != 0;  // src: GUESS (high)
            ((void (*)(char* const* self))BSFixedString_Release)(&hkxPath);
            return ok;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}

// sub_1403c9110  name: TESNPC::GetDefaultNPC  // src: FO4_PDB (order: between 1403c8570 and 1403c92a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 187, here 202)
// sub_1403c9110: lazy-init singleton (0x268 object) with two sub-object wirings and vtable slot 0x50 call.
// static
long long TESNPC::GetDefaultNPC() {
    SKD_FN(1403c9110);
    try {
        if (TESNPC_pDefaultNPC)
            return (long long)TESNPC_pDefaultNPC;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        TESNPC* npcObj = (TESNPC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x268, 0, 0);  // src: GUESS (medium)
        if (npcObj)
            npcObj = TESNPC_ctor(npcObj);
        TESNPC_pDefaultNPC = npcObj;
        ((TESForm*)((TESObjectREFR*)npcObj))->SetTemporary();
        TESRace* raceForm = TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0xe, 0);  // src: GUESS (low)
        // store into NPC race slot (+0x158)
        ((TESNPC*)TESNPC_pDefaultNPC)->race = raceForm;
        TESRace* classForm = TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0xa, 0);  // src: GUESS (medium)
        TESNPC* npc = (TESNPC*)TESNPC_pDefaultNPC;  // src: GUESS (high)
        // store into NPC class slot (+0x1C0)
        npc->npcClass = (TESClass*)classForm;
        npc->AddChange(0x400);
        return (long long)TESNPC_pDefaultNPC;
    } catch (...) {
        throw;
    }
}

// sub_1403bed50  name: TESNPC::HasFamilyRelationship  // src: FO4_PDB (TESNPC::HasFamilyRelationship, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.787), agrees with candidate rank 1)
// sub_1403bed50: checks if any entry in the array at +0x250 has a child (+0x30) with flag bit 0 (+0x40) set.
bool TESNPC::HasFamilyRelationship() {
    SKD_FN(1403bed50);
    TESNPC* self = this;
    Array* arr = (Array*)self->relationships;
    if (!arr)
        return false;

    uint32_t count = arr->size;
    bool res = false;
    if (count) {
        Elem** it = arr->data;
        Elem** end = it + count;
        while (it != end) {
            Elem* e = *it;
            if (e) {
                Child* c = e->child;
                if (c && (c->flags & 1)) {
                    res = true;
                    break;
                }
            }
            ++it;
        }
    }
    return res;
}

// sub_1403beed0  name: TESNPC::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// sub_1403beed0: guarded dispatch on (a1,a2); calls sub_1405598c0 then sub_1403cd9e0, returns 0.
// body: MUDCRAB (skyrim_shared/actors/TESNPC_3beed0.cpp)
BSEventNotifyControl TESNPC::ProcessEvent_1403beed0(MenuOpenCloseEvent* a_event /* src: GUESS (medium) */) {
    SKD_FN(1403beed0);
    long long self /* src: GUESS (medium) */ = (long long)this;
    long long dispatchArg = self;  // src: GUESS (low) -- reused as the sink id argument
    if (*(long long*)a_event == ((long long)g_pInterfaceStrings->containerMenu.data) && !*(char*)&a_event->opening) {
        Struct_1403beed0_owner* owner = (Struct_1403beed0_owner*)((Struct_1403beed0_self*)self)[-1].unk00;  // src: GUESS (low) -- object at self-0x30
        if (owner) {
            BGSSoundDescriptorForm* ownerSub = (BGSSoundDescriptorForm*)owner->ownerSub;  // src: GUESS (low) -- sub-object at +0x308
            if (ownerSub)
                BGSAudio_PlayOneShot_598c0(ownerSub, 0, (void*)&((TESObjectREFR*)(*(long long*)&g_pPlayer))->data.location.x, 0);  // BSAudioManager::PlayObjectSound
        }
        void* sink = nullptr;
        if ((char*)self - 0x188)
            sink = (void*)dispatchArg;
        BSTEventSource_UnregisterSink((char*)&((UI*)UI_pInstance)->sinks.data, sink);  // BSTEventSource::RemoveSink
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1403bf7f0  name: TESNPC::AddHeadPart  // src: FO4_PDB (?AddHeadPart@TESNPC@@QEAA_NPEAVBGSHeadPart@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 20.8, gap 9.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403bf7f0: updates TESNPC headparts array using a local BSScrapArray
bool TESNPC::AddHeadPart(BGSHeadPart* headPart, bool addExtraParts /* src: GUESS (medium) */, bool checkRace /* src: GUESS (medium) */) {
    SKD_FN(1403bf7f0);
    bool changed = false;
    bool alreadyPresent = false;
    if (!headPart)
        return changed;

    unsigned int unk240 = ((Struct_14043d490*)this)->headPartCount;
    ScrapVec vec;

    {
        FunctorReset f(&vec.alloc);
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&vec.base, &f, unk240, 8);
    }

    unsigned int index = 0;
    if (((Struct_14043d490*)this)->headPartCount) {
        do {
            if (addExtraParts &&
                BGSHeadPart_GetMustHeadPartBeUnique(headPart->type) &&
                *(int*)(((uint8_t**)((Struct_14043d490*)this)->headParts)[index] + 0x6C) == (int)headPart->type) {
                alreadyPresent = true;
            } else {
                Struct_1403bf7f0_v11* partSlot = (Struct_1403bf7f0_v11*)&((uint8_t**)((Struct_14043d490*)this)->headParts)[index];
                unsigned int newIndex;
                {
                    FunctorReset f(&vec.alloc);
                    newIndex = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&vec.base.size, &f, vec.alloc.cap, 8);
                }
                if (newIndex != 0xFFFFFFFF)
                    vec.alloc.data[newIndex] = partSlot->headPart;
            }
            ++index;
        } while (index < ((Struct_14043d490*)this)->headPartCount);
        changed = false;
    }

    if (checkRace && TESRace_GetHasDefaultHeadPart(((Struct_14043d490*)this)->unk158, ((int (*)(TESNPC* a1))::TESActorBase_GetSex)((TESNPC*)((Struct_14043d490*)this)), headPart)) {
        if (!alreadyPresent)
            return changed;
    } else {
        void* f[2];
        f[0] = ((void**)vtbl_1417efb40);
        f[1] = &vec.alloc;
        if (BSTArrayBase_InsertUninitialized(&vec.base.size, f, vec.alloc.data, vec.alloc.cap, 0, 8))
            *vec.alloc.data = headPart;
        changed = true;
    }

    TESNPC_ClearHeadParts_c5850((TESNPC*)((Struct_14043d490*)this));
    if (vec.base.size) {
        unsigned int headPartCount = ((Struct_14043d490*)this)->headPartCount;
        TESNPC_CopyHeadPartsFrom((TESNPC*)((Struct_14043d490*)this), vec.alloc.data, vec.base.size, &((Struct_14043d490*)this)->headParts, &headPartCount);
        ((Struct_14043d490*)this)->headPartCount = headPartCount;
    }

    return changed;
}

// sub_1403bfa30  name: TESNPC::RemoveHeadPart  // src: FO4_PDB (?RemoveHeadPart@TESNPC@@QEAAXPEAVBGSHeadPart@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 4.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403bfa30: remove a head-part pointer from TESNPC's headparts array using a scrap array temp
void TESNPC::RemoveHeadPart(void* a2__p) {
    SKD_FN(1403bfa30);
    Opaque_1403bfa30_a2* headPart = (Opaque_1403bfa30_a2*)a2__p;
    unsigned int initCount = (unsigned char)this->numHeadParts;
    LocalScrapArray arr(initCount);

    unsigned int i = 0;
    unsigned char count = this->numHeadParts;
    if (count) {
        do {
            Struct_1403bfa30_elem* elem = &((Struct_1403bfa30_elem*)this->headParts)[i];
            if (headPart != elem->headPart) {
                arr.push_back_1403bfa30(elem->headPart);
            }
            ++i;
            count = this->numHeadParts;
        } while (i < count);
    }

    if (arr.base.size != count) {
        TESNPC_ClearHeadParts_c5850(this);
        if (arr.base.size) {
            unsigned int newCount = (unsigned char)this->numHeadParts;
            TESNPC_CopyHeadPartsFrom(
                this,
                arr.data,
                arr.base.size,
                &this->headParts,
                &newCount);
            this->numHeadParts = static_cast<unsigned char>(newCount);
        }
    }
}

// sub_1403c58e0  name: TESNPC::ClearHeadParts  // src: FO4_PDB (order: between 1403c2e00 and 1403c5b00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 98, here 109)
// sub_1403c58e0: release *a2 via MM (once-guarded), clear *a2 and *a3; no-op if *a2 is null
__int64 TESNPC::ClearHeadParts_1403c58e0(void* formSlot__p, int* countSlot /* src: GUESS (medium) */) {
    SKD_FN(1403c58e0);
    Struct_1403c58e0_formSlot* formSlot /* src: GUESS (medium) */ = (Struct_1403c58e0_formSlot*)formSlot__p;
    s64 result;  // src: GUESS (low)
    Opaque_1403c58e0_obj* obj = (Opaque_1403c58e0_obj*)formSlot->headParts;  // src: GUESS (medium)
    try {
        if (obj) {
            // one-time MM init guard; state 2 means already initialised
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(obj, false);
            formSlot->headParts = 0;
            *countSlot = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1403c6150  name: TESNPC::GetCombatStyle  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x54 of TESActorBase; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
TESCombatStyle* TESNPC::GetCombatStyle() {
    SKD_FN(1403c6150);
    return this->combatStyle;
}

// sub_1403c6420  name: TESNPC::FillCharGenPresetList  // src: FO4_PDB (order: between 1403c5b00 and 1403c6630; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 406, here 326)
// Scans the global handle list for entries matching (a1,a2), pushes matches into the scrap array at a3, then post-processes when more than one.
// static
long long TESNPC::FillCharGenPresetList(TESRace* baseForm /* src: GUESS (low) */, int expectedValue /* src: GUESS (low) */, clib::BSScrapArray<void>* scrapArray /* src: GUESS (high) */) {
    SKD_FN(1403c6420);
    bool firstPass = true;  // src: GUESS (medium) first pass also requires flag bit 4
    long long listEnd = 0;  // src: GUESS (low) end pointer, doubles as return value
    unsigned scrapCount;  // src: GUESS (low)
    for (;;) {
        TESDataHandler* listHolder = g_pTESDataHandler;  // src: GUESS (medium) global handle list owner
        long long* it = listHolder->formArrays[43].size ? (long long*)listHolder->formArrays[43].data : (long long*)0;
        // walk the global handle list; the first pass only accepts refs with flag bit 4 set
        for (;; ++it) {
            unsigned count = listHolder->formArrays[43].size;  // src: GUESS (medium)
            listEnd = count ? (long long)((char*)listHolder->formArrays[43].data + 8 * (long long)count) : 0;
            if (it == (long long*)listEnd)
                break;
            TESNPC* ref = (TESNPC*)*it;  // src: GUESS (medium) handle entry object
            if ((void*)ref->race == baseForm && ((int (*)(TESNPC* obj))::TESActorBase_GetSex)(ref) == expectedValue && (!firstPass || (ref->actorData.actorBaseFlags & 4) != 0) && (char*)ref != (char*)g_pPlayer->data.objectReference) {
                ScrapFunctor functor;  // src: GUESS (medium) allocator functor
                functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                functor.src = (char*)scrapArray;
                unsigned slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&scrapArray->size, &functor,  // src: GUESS (low)
                                                                                                                                               scrapArray->capacity, 8);  // src: GUESS (medium) allocated index
                functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu)
                    ((void**)scrapArray->data)[(long long)slot] = ref;
            }
        }
        scrapCount = scrapArray->size;
        if (scrapCount || !firstPass)
            break;
        firstPass = false;
    }
    if (scrapCount > 1)
        return QuickSortArray_c99e0(scrapArray, sub_1403c9400, 0, scrapCount - 1);  // src: GUESS (low)
    return listEnd;  // src: GUESS (low)
}

// sub_1403c6bd0  name: TESNPC::ExportChargenData  // src: LE_MAP (?ExportChargenData@TESNPC@@SAXPBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c6bd0: exports player character customization preset to a BSFile
// static
void TESNPC::ExportChargenData(const char* filePath /* src: GUESS (medium) */) {
    SKD_FN(1403c6bd0);
    TESNPC* playerNpc = (TESNPC*)(*reinterpret_cast<char**>((char*)&g_pPlayer->data));
    BSFileScope file(filePath);
    NiFile* fp = (NiFile*)(&file);

    BSFile_Open((char*)fp, nullptr, 0);

    char Buffer[256];
    int sex = ((int (*)(const uint8_t* filePath))::TESActorBase_GetSex)(reinterpret_cast<const uint8_t*>((char*)playerNpc));
    crt_sprintf_s_18990(Buffer, 0x100u, "Sex:%s\r\n", sex ? "F" : "M");
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    Struct_1403c6bd0_race* race = (Struct_1403c6bd0_race*)*reinterpret_cast<char**>((char*)&playerNpc->race);
    unsigned int idx = 0;
    unsigned int raceId = race ? *(unsigned int*)&race->formID : 0;
    crt_sprintf_s_18990(Buffer, 0x100u, "Race:%08X\r\n", raceId);
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    for (int i = 0; i < 0x13; ++i) {
        float* sliders = (float*)playerNpc->faceData;
        crt_sprintf_s_18990(Buffer, 0x100u, "Slider%d:%f\r\n", i, static_cast<double>(sliders[i]));
        BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));
    }

    for (int j = 0; j < 4; ++j) {
        char* presets = (char*)playerNpc->faceData;
        int presetVal = *reinterpret_cast<int*>(presets + j * 4 + 0x4C);
        crt_sprintf_s_18990(Buffer, 0x100u, "Preset%d:%d\r\n", j, presetVal);
        BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));
    }

    char** hairData = (char**)playerNpc->headRelatedData;
    unsigned int hairColorId = (hairData && *hairData) ? *reinterpret_cast<unsigned int*>(*hairData + 0x14) : 0;
    crt_sprintf_s_18990(Buffer, 0x100u, "HairColor:%08X\r\n", hairColorId);
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    float weight = playerNpc->weight;
    crt_sprintf_s_18990(Buffer, 0x100u, "Weight:%f\r\n", static_cast<double>(weight));
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    float hDenom = 1.0f;
    float hNum = 1.0f;
    char* race1 = (char*)playerNpc->race;
    if (race1) {
        unsigned int heightNumSex = ((int (*)(const uint8_t* filePath))::TESActorBase_GetSex)(reinterpret_cast<const uint8_t*>((char*)playerNpc));
        if (heightNumSex > 1)
            hNum = 0.0f;
        else
            hNum = *reinterpret_cast<float*>(race1 + static_cast<int>(heightNumSex) * 4 + 0xF8);
    }
    hNum = hNum * playerNpc->height;

    char* race2 = (char*)playerNpc->race;
    if (race2) {
        unsigned int heightDenomSex = ((int (*)(const uint8_t* filePath))::TESActorBase_GetSex)(reinterpret_cast<const uint8_t*>((char*)playerNpc));
        if (heightDenomSex > 1)
            hDenom = 0.0f;
        else
            hDenom = *reinterpret_cast<float*>(race2 + static_cast<int>(heightDenomSex) * 4 + 0xF8);
    }
    crt_sprintf_s_18990(Buffer, 0x100u, "Height:%f\r\n", static_cast<double>(hNum / hDenom));
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    Struct_1403c6bd0_comp* comp = (Struct_1403c6bd0_comp*)*reinterpret_cast<char**>((char*)&g_pPlayer->complexion);
    unsigned int compId = comp ? *(unsigned int*)&comp->formID : 0;
    crt_sprintf_s_18990(Buffer, 0x100u, "Complexion:%08X\r\n", compId);
    BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));

    char** headParts = (char**)playerNpc->headParts;
    unsigned int numHeadParts = *reinterpret_cast<uint8_t*>((char*)&playerNpc->numHeadParts);
    if (playerNpc->HasOverlays()) {
        headParts = nullptr;
        unsigned int headPartsCrc;
        BSCRC32_CRC_8Bytes(&headPartsCrc, reinterpret_cast<unsigned long long>((char*)playerNpc));
        if (g_TESNPC_ptr_2) {
            ScatterEntry* e = reinterpret_cast<ScatterEntry*>(g_TESNPC_ptr_2) + (headPartsCrc & (g_TESNPC_int - 1));
            if (e->next) {
                while (e->key != (char*)playerNpc) {
                    e = e->next;
                    if (e == g_TESNPC_ptr)
                        goto find_count;
                }
                char* arr = e->val;
                if (arr && *reinterpret_cast<unsigned int*>(arr + 0x10) != 0)
                    headParts = *reinterpret_cast<char***>(arr);
            }
        }
    find_count:
        numHeadParts = 0;
        unsigned int headCountCrc;
        BSCRC32_CRC_8Bytes(&headCountCrc, reinterpret_cast<unsigned long long>((char*)playerNpc));
        if (g_TESNPC_ptr_2) {
            ScatterEntry* e = reinterpret_cast<ScatterEntry*>(g_TESNPC_ptr_2) + (headCountCrc & (g_TESNPC_int - 1));
            if (e->next) {
                while (e->key != (char*)playerNpc) {
                    e = e->next;
                    if (e == g_TESNPC_ptr)
                        goto after_lookup;
                }
                char* arr = e->val;
                if (arr)
                    numHeadParts = *reinterpret_cast<unsigned int*>(arr + 0x10);
            }
        }
    }

after_lookup:
    if (numHeadParts) {
        u64 count = numHeadParts;
        char hpBuf[256];
        do {
            Struct_1403c6bd0_part* part = (Struct_1403c6bd0_part*)*headParts;
            if (part && ((static_cast<int>((int8_t)part->flags) >> 3) & 1) == 0) {
                crt_sprintf_s_18990(hpBuf, 0x100u, "HeadPart:%08X\r\n", part->formID);
                unsigned int len = strlen(hpBuf);
                (*reinterpret_cast<void (**)(void*, char*, unsigned int)>(*reinterpret_cast<char**>(&file) + 0x90))(&file, hpBuf, len);
            }
            ++headParts;
            --count;
        } while (count);
    }

    Struct_1403be3c0* tintArr = GetActiveTintingTextureArray((char*)&g_pPlayer->tintMasks);
    if (tintArr->tintMaskCount > 0) {
        do {
            Struct_1403c6bd0_entry* entry = (Struct_1403c6bd0_entry*)((char**)tintArr->tintMasks)[idx];
            float alpha = entry->alpha;
            unsigned int tintVal = entry->tintVal;
            crt_sprintf_s_18990(Buffer, 0x100u, "TintMask%d:%08X:%f\r\n", idx, tintVal, static_cast<double>(alpha));
            BSFile_WriteF((char*)fp, Buffer, strlen(Buffer));
            ++idx;
        } while (idx < tintArr->tintMaskCount);
    }

    BSFile_Close_bebb0(fp);
}

// sub_1403c7460  name: TESNPC::SetActorValue  // src: COMMONLIB (vtable slot 0x7: void SetActorValue(ActorValue a_akValue, float a_value) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c7460: sets byte at +0xA8 + (a2 - 6) and notifies base (-0xE8) vfunc +0x50, or forwards to vfunc +0x20
long long TESNPC::SetActorValue_1403c7460(int actorValue /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */) {
    SKD_FN(1403c7460);
    char* owner = (char*)this;
    if ((unsigned int)(actorValue - 6) <= 0x11) {
        owner[(unsigned int)(actorValue - 6) + 0xA8] = static_cast<char>(static_cast<int>(amount));
        char* base = owner - 0xE8;
        return (*(long long (**)(void*, unsigned int))(*(char**)base + 0x50))(base, 0x200);
    }
    return ((long long (*)(void*, int, float))(*(const ActorValueOwner_vtbl**)owner)->SetBaseActorValue)(owner, actorValue, amount);
}

// sub_1403c7640  name: TESNPC::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1403c7640: TESNPC::SaveGame
void TESNPC::SaveGame_1403c7640(BGSSaveGameBuffer* buffer /* src: GUESS (high) */) {
    SKD_FN(1403c7640);
    this->TESActorBase::SaveGame((BGSSaveFormBuffer*)buffer);

    if (TestChangeFlag(buffer, 9)) {
        NPCSkillsSaveData data;
        data.health = this->playerSkills.health;
        data.magicka = this->playerSkills.magicka;
        data.stamina = this->playerSkills.stamina;
        data.farAwayModelDistance = *reinterpret_cast<uint16_t*>((char*)((Struct_1403c7640_a1*)this)->farAwayModelDistance);
        data.gearedUpWeapons = this->gearedUpWeapons;

        for (int i = 0; i < 18; ++i) {
            data.values[i] = *reinterpret_cast<uint8_t*>((char*)&this->playerSkills + i);
            data.offsets[i] = *reinterpret_cast<uint8_t*>((char*)&this->playerSkills.offsets[0] + i);
        }

        SaveData(buffer, &data, 0x34, 1, 0);
    }

    if (TestChangeFlag(buffer, 10)) {
        SaveFormID(buffer, (unsigned long long)this->npcClass, 0);
    }

    if (TestChangeFlag(buffer, 25)) {
        SaveFormID(buffer, (unsigned long long)this->race, 0);
        SaveFormID(buffer, (unsigned long long)this->originalRace, 0);
    }

    if (TestChangeFlag(buffer, 11)) {
        unsigned long long* headRelated = (unsigned long long*)this->headRelatedData;
        if (headRelated != nullptr) {
            bool hasHeadData = true;
            SaveData(buffer, &hasHeadData, 1, 1, 0);
            SaveFormID(buffer, headRelated[0], 0);
            uint32_t hairColor = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>((char*)&this->bodyTintColor)) |
                                 (static_cast<uint32_t>(this->bodyTintColor.green) << 8) |
                                 (static_cast<uint32_t>(this->bodyTintColor.blue) << 16);
            SaveData(buffer, &hairColor, 4, 4, 0);
            SaveFormID(buffer, headRelated[1], 0);
        } else {
            bool hasHeadData = false;
            SaveData(buffer, &hasHeadData, 1, 1, 0);
        }

        SaveVarInt(buffer, *reinterpret_cast<uint8_t*>((char*)&this->numHeadParts));
        for (unsigned i = 0; i < *reinterpret_cast<uint8_t*>((char*)&this->numHeadParts); ++i) {
            unsigned long long* parts = (unsigned long long*)this->headParts;
            SaveFormID(buffer, parts[i], 0);
        }

        char* faceData = (char*)this->faceData;
        bool hasFaceData = (faceData != nullptr && faceData != g_TESNPC_data_2);
        SaveData(buffer, &hasFaceData, 1, 1, 0);
        if (hasFaceData) {
            uint32_t numMorphs = 0x13;
            SaveData(buffer, &numMorphs, 4, 4, 0);
            for (size_t offset = 0; offset < 0x13 * 4; offset += 4) {
                SaveData(buffer, (char*)this->faceData + offset, 4, 4, 0);
            }

            uint32_t numParts = 4;
            SaveData(buffer, &numParts, 4, 4, 0);
            for (size_t offset = 0; offset < 4 * 4; offset += 4) {
                SaveData(buffer, (char*)this->faceData + 0x4C + offset, 4, 4, 0);
            }
        }
    }

    if (TestChangeFlag(buffer, 24)) {
        uint8_t gender = *reinterpret_cast<uint8_t*>((char*)&this->actorData) & 1;
        SaveData(buffer, &gender, 1, 1, 0);
    }

    if (TestChangeFlag(buffer, 12)) {
        SaveFormID(buffer, (unsigned long long)this->defaultOutfit, 0);
    }

    if (TestChangeFlag(buffer, 13)) {
        SaveFormID(buffer, (unsigned long long)this->sleepOutfit, 0);
    }
}

// sub_1403c8bd0  name: TESNPC::FreeDefaultNPC  // src: FO4_PDB (order: between 1403c8570 and 1403c92a0; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// static
void TESNPC::FreeDefaultNPC() {
    SKD_FN(1403c8bd0);
    if (TESNPC_pDefaultNPC) {
        // slot 0 is the deleting destructor (flags = 1); the owning class is not known from this file
        ((PolymorphicObject*)TESNPC_pDefaultNPC)->DeletingDtor(1);
        TESNPC_pDefaultNPC = 0;
    }
}

// sub_1403c90c0  name: TESNPC::ClearThreadLocalStorage  // src: FO4_PDB (?ClearThreadLocalStorage@TESNPC@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.5)
// Drain free list at DAT_1431e0460, releasing each node via sub_1415a743c(node, 0x200). (src: GUESS (low))
// static
Struct_1403c90c0* TESNPC::ClearThreadLocalStorage() {
    SKD_FN(1403c90c0);
    Struct_1403c90c0* node = (Struct_1403c90c0*)NPCAutoCalc_pThreadLocalStorage;  // src: GUESS (high) list head, walked until null
    while (node) {
        NPCAutoCalc_pThreadLocalStorage = node->unk00;
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x200);
        node = (Struct_1403c90c0*)NPCAutoCalc_pThreadLocalStorage;
    }
    return node;  // src: GUESS (low)
}

// sub_1403c9100  name: TESNPC::SetCombatStyle  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x55 of TESActorBase; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void TESNPC::SetCombatStyle_1403c9100(unsigned long long b) {
    SKD_FN(1403c9100);
    *(unsigned long long*)&this->combatStyle = b;
}

// sub_1403c86b0  name: TESNPC::FindTintLayerById  // src: GUESS (confidence: medium) (linear scan of self->tintLayers matching word +4 against id; source types self as TESNPC)
// sub_1403c86b0: entry of the pointer array +0x260 whose word +4 is the id
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
Struct_1403c86b0* TESNPC::FindTintLayerById(unsigned short id /* src: GUESS (medium) */) {
    SKD_FN(1403c86b0);
    clib::BSTArray<void*>* arr = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium) pointer array
    Struct_1403c86b0_e* found = nullptr;
    if (arr) {
        unsigned n = arr->size;
        for (unsigned i = 0; !found && i < n; ++i) {
            Struct_1403c86b0_e* e = (Struct_1403c86b0_e*)(((char**)arr->data))[i];
            if (e->layerID == id)
                found = e;
        }
    }
    return (Struct_1403c86b0*)found;
}

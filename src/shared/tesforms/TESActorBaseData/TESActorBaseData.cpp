// TESActorBaseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActorBaseData.h
#include "types/TESActorBaseData.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESNPC.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "skd_ints.h"
#include <string.h>

namespace {
// Struct_1401dc4c0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc4c0_this {
    unsigned char _pad_0[0x10];
    unsigned int level;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401dddd0_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dddd0_unk40_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1401dddd0_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dddd0_unk70_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1401dddd0_regEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dddd0_regEntry {
    unsigned char _pad_0[0x8];
    long long rank;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401dd3b0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dd3b0_refData {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dd3b0_refData) == 0x38, "Struct_1401dd3b0_refData layout");
}

namespace {
// Struct_1401dda10_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dda10_obj {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_1401dda10_obj) == 0x20, "Struct_1401dda10_obj layout");
}

namespace {
// Struct_1401ddaf0_loadBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ddaf0_loadBuffer {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;  // 40  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_1401ddaf0_loadBuffer) == 0x44, "Struct_1401ddaf0_loadBuffer layout");
}

namespace {
// Struct_1401dd3b0_statBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dd3b0_statBlock {
    unsigned char _pad_0[0x10];
    unsigned short scale;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401dd3b0_statBlock) == 0x12, "Struct_1401dd3b0_statBlock layout");
}

namespace {
// Struct_1401ddf00_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ddf00_cursor {
    unsigned char _pad_0[0x8];
    unsigned char rank;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ddf00_cursor) == 0x9, "Struct_1401ddf00_cursor layout");
}

// Opaque_1401dd2c0_dynCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401dd2c0_dynCast;

// Opaque_1401ddaf0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ddaf0_form;

namespace {
// Struct_1401dd2c0_vtblPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dd2c0_vtblPtr {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1401dd2c0_vtblPtr) == 0x58, "Struct_1401dd2c0_vtblPtr layout");
}

extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char vtbl_1417f8b98[];
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BGSSaveLoadGame;
extern "C" unsigned char DAT_1420780f8;
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void BSTArray_CopyTo(void*, void*);  // 1401de0b0
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfee0[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagRestore {
    unsigned* p;
    unsigned old;
    ~TagRestore() { *p = old; }
};
}
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
extern "C" char desc_1420dfee0[];
extern "C" char desc_1420db9f8[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char BGSSaveLoadGame_GetChange(void*, void*, unsigned int);  // 140616dc0
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct Obj1dd3b0 {
    uint32_t pad0;
    uint32_t pad4;
    uint32_t flags;
    uint32_t padC;
    uint16_t val;
    uint16_t minVal;
    uint16_t maxVal;
};
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(char* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// BGSSaveGameBuffer::SaveDataEndian
typedef long long (*F00Fn)(char*, const void*, unsigned, int, unsigned);
typedef long long (*CD0Fn)(char*, unsigned);
typedef void (*B00Fn)(char*, unsigned long long, unsigned);
struct IAllocatorFunctor;
extern "C" char desc_1420de380[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BGSLoadGameBuffer_LoadFormID_37ab0(char* s, int* out);  // 140637ab0
extern "C" unsigned BGSLoadGameBuffer_ReadVarCount(char* s);  // 140637e10
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {

struct TagScope_1401ddaf0 {
    unsigned* slot;
    unsigned old1;
    unsigned old2;
    __forceinline TagScope_1401ddaf0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        unsigned v = *slot;
        old1 = v;
        old2 = v;
        *slot = tag;
    }
    __forceinline ~TagScope_1401ddaf0() {
        *slot = old1;
    }
};

struct FactionRank {
    void* faction;
    int8_t rank;
    char pad[7];
};

struct FactionArray {
    FactionRank* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct ReserveFunctor {
    void** vftbl;
    void* alloc;
    __forceinline ReserveFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~ReserveFunctor() {}
};

struct GrowFunctor {
    void** vftbl;
    void* alloc;
    __forceinline GrowFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~GrowFunctor() {
        vftbl = vtbl_1417e1408;
    }
};

}
extern "C" char DAT_1417f8b98[];
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned form_tls670;
extern "C" TESForm* TESDataHandler_CreateFormOfType(unsigned char idx);  // 1401c20f0
// 1401c20f0
namespace {
struct TagScope_1401dcf40 {
    unsigned old;
    __forceinline TagScope_1401dcf40(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401dcf40() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_1401dd010_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dd010_form {
    unsigned char _pad_0[0x60];
    char* templateForm;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dd010_form) == 0x68, "Struct_1401dd010_form layout");
}
namespace {
// Struct_1401dd010_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dd010_parent {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dd010_parent) == 0x1B, "Struct_1401dd010_parent layout");
}
extern "C" void NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(void* self);  // 1401de690
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141740b40(void);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" char TESActorBaseData_HasCircularTemplateHierarchy(Struct_1401dd010_form* form /* src: GUESS (medium) */);
extern "C" char DAT_142078138[];
extern "C" char DAT_1417f8c28[];
extern "C" void* DAT_142078148;
extern "C" int DAT_142078140;
extern "C" int DAT_142078150;
extern "C" int DAT_1421a37d8;
extern "C" int DAT_1421a37dc;
namespace {
struct Node {
    Node* next;
    void* key;
    unsigned char flag;
};

// Tracks recursion depth; the last exit tears down the lazily-built map.
struct DepthGuard {
    DepthGuard() { ++g_TESActorBaseData_HasCircularTemplateHierarchy_count_2; }
    ~DepthGuard() {
        if (--g_TESActorBaseData_HasCircularTemplateHierarchy_count_2 == 0)
            NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool);
    }
};
}
struct TESReactionForm;
namespace {
// Struct_1401dd510_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dd510_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1401dd510_unk40_el) == 0x10, "Struct_1401dd510_unk40_el layout");
}
namespace {
// Struct_1401dd510_listOwnerA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dd510_listOwnerA {
    unsigned char _pad_0[0x40];
    Struct_1401dd510_unk40_el* factions;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int countA;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1401dd510_listOwnerA) == 0x58, "Struct_1401dd510_listOwnerA layout");
}
namespace {
// Struct_1401dd510_listOwnerB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dd510_listOwnerB {
    unsigned char _pad_0[0x70];
    Struct_1401dd510_unk40_el* factions;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned int countB;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1401dd510_listOwnerB) == 0x88, "Struct_1401dd510_listOwnerB layout");
}
extern "C" unsigned int TESReactionForm_GetReaction(TESReactionForm* p, void* form);  // 1401f00f0
// Opaque_1401dd700_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401dd700_base;
namespace {
// Struct_1401dd700_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dd700_entries {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dd700_entries) == 0x18, "Struct_1401dd700_entries layout");
}
// 140ce0a20
namespace {
struct TagScope_1401dd700 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1401dd700(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1401dd700() {
        *slot = old;
    }
};

struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() {}
};

struct Entry {
    void* key;
    unsigned char val;
    char pad[7];
};
}
// sub_1401dddd0 -- apply a per-mode handler to every key in the 16-byte-entry array at +0x40 (count +0x50): for each key look
// it up in the global registry's table (DAT_143230778 -> +0x40 -> entries at +0x70/count +0x80); the first entry with the same key
// whose flag word (+0x58 bit 2) is clear yields a state byte (default -2); unless the state is -1 the handler is invoked.
namespace {
// Struct_1401dddd0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dddd0_key {
    unsigned char _pad_0[0x58];
    unsigned int factionFlags;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1401dddd0_key) == 0x5C, "Struct_1401dddd0_key layout");
}
namespace {
// Struct_1401dddd0_registry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dddd0_registry {
    unsigned char _pad_0[0x70];
    void* factions;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned int registryCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1401dddd0_registry) == 0x88, "Struct_1401dddd0_registry layout");
}
namespace {
// Struct_1401dddd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401dddd0_self {
    unsigned char _pad_0[0x40];
    void* factions;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1401dddd0_self) == 0x58, "Struct_1401dddd0_self layout");
}
struct PlayerCharacter;
extern "C" void SetFactionPCMurder(void*);  // 1401de080
extern "C" void SetFactionPCAttack(void*);  // 1401de060
extern "C" void TESFaction_SetPCAnEnemy_0x1(void*);  // 1401de0a0
namespace {
// Struct_1401ddf90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ddf90_self {
    unsigned char _pad_0[0x40];
    void* factions;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1401ddf90_self) == 0x58, "Struct_1401ddf90_self layout");
}
namespace {
struct TagScope_1401ddf90 {
    unsigned old;
    __forceinline TagScope_1401ddf90(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401ddf90() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1401dc4c0  name: TESActorBaseData::TESActorBaseData  // src: FO4_PDB (??0TESActorBaseData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// sub_1401dc4c0 -- TESActorBaseData ctor
void* TESActorBaseData::Construct() {
    SKD_FN(1401dc4c0);
    *((long long*)this) = (long long)vtbl_1417f8b98;
    BSTArrayHeapAllocator_ctor((long long*)&this->factions);
    BSTArrayBase_ctor((long long*)&this->factions.size);
    *(long long*)&this->actorData.actorBaseFlags = 0;
    this->actorData.healthOffset = 0;
    ((Struct_1401dc4c0_this*)((long long*)this))->level = 1;
    *(unsigned*)&this->actorData.calcLevelMax = 0x640000;
    this->actorData.baseDisposition = iBaseDisposition;
    this->voiceType = 0;
    this->deathItem = 0;
    this->baseTemplateForm = 0;
    this->actorData.templateUseFlags = 0;
    this->actorData.bleedoutOverride = 0;
    this->changeFlags = 0;
    return this;
}

// sub_1401dc630  name: TESActorBaseData::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@TESActorBaseData@@UAEXXZ, matched by vtable slot 0x2 of TESActorBaseData +2 more)
// sub_1401dc630 (SkyrimSE.exe 1.7.104.0): if (p->+0x40) { f(&p->+0x40); p->+0x50 = 0; }
void TESActorBaseData::ClearFactions() {
    SKD_FN(1401dc630);
    if (this->factions.data != 0) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->factions);
        this->factions.size = 0;
    }
}

// sub_1401dc660  name: TESActorBaseData::CopyComponent  // src: LE_MAP (?CopyComponent@TESActorBaseData@@UAEXPAVBaseFormComponent@@@Z, matched by vtable slot 0x3 of TESActorBaseData +2 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies fields from a BaseFormComponent-derived source into this (TESActorBaseData cast), with a TLS tag scope around sub_1401de0b0.
__int64 TESActorBaseData::CopyComponent(TESNPC* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401dc660);
    __int64 resultValue;  // src: GUESS (low)
    TESActorBaseData* src = (TESActorBaseData*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, TESActorBaseData_TypeDescriptor, 0);  // src: GUESS (medium)
    resultValue = (__int64)src;
    if (src) {
        this->actorData.actorBaseFlags = src->actorData.actorBaseFlags;
        // The owning TESNPC sits 0x30 bytes before this embedded TESActorBaseData; slot 0x50 is AddChange.
        TESNPC* npc = (TESNPC*)((char*)this - 0x30);  // src: GUESS (medium)
        if (npc)
            npc->AddChange(2);
        this->actorData.magickaOffset = src->actorData.magickaOffset;
        if (npc)
            npc->AddChange(2);
        this->actorData.staminaOffset = src->actorData.staminaOffset;
        if (npc)
            npc->AddChange(2);
        this->actorData.healthOffset = src->actorData.healthOffset;
        if (npc)
            npc->AddChange(2);
        this->actorData.level = (short)src->actorData.level;
        if (npc)
            npc->AddChange(2);
        this->actorData.calcLevelMin = (short)src->actorData.calcLevelMin;
        if (npc)
            npc->AddChange(2);
        this->actorData.calcLevelMax = (short)src->actorData.calcLevelMax;
        if (npc)
            npc->AddChange(2);
        this->actorData.speedMult = (short)src->actorData.speedMult;
        if (npc)
            npc->AddChange(2);
        this->actorData.baseDisposition = (short)src->actorData.baseDisposition;
        if (npc)
            npc->AddChange(2);
        {
            // Factions are copied under a TLS tag scope so the restore runs on exit.
            unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x768);
            TagRestore g;
            g.p = tagSlot;
            g.old = *tagSlot;
            *tagSlot = 0x65;
            if (this->factions.data)
                this->factions.size = 0;
            *tagSlot = 0x65;
            BSTArray_CopyTo(&src->factions, &this->factions);
        }
        this->deathItem = src->deathItem;
        this->voiceType = src->GetVoiceType();
        this->baseTemplateForm = src->baseTemplateForm;
        this->actorData.templateUseFlags = (short)src->actorData.templateUseFlags;
        resultValue = (unsigned short)src->actorData.bleedoutOverride;
        this->actorData.bleedoutOverride = resultValue;
    }
    return resultValue;  // src: GUESS (low)
}

// sub_1401dd2c0  name: TESActorBaseData::SetFlagBit  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401dd2c0 (SkyrimSE.exe 1.7.104.0): if (bit p2 of self->+8 != p3): optional dynamic-cast + vtbl calls on self-0x30; then set or clear bit p2 in self->+8
void TESActorBaseData::SetFlagBit(unsigned int flagMask /* src: GUESS (high) */, char setValue /* src: GUESS (high) */, char notifyOwner /* src: GUESS (low) */) {
    SKD_FN(1401dd2c0);
    typedef void (*fn_t)(void*, unsigned long long);
    bool wasSet = (this->actorData.actorBaseFlags & flagMask) != 0;  // src: GUESS (high)
    if (wasSet != (setValue != 0)) {
        void** owner = (void**)((char*)this - 0x30);  // src: GUESS (low)
        void** vtblPtr = 0;  // src: GUESS (low)
        unsigned long long callArg = 0;  // src: GUESS (low)
        bool needCall = false;  // src: GUESS (medium)
        if (flagMask == 1) {
            Opaque_1401dd2c0_dynCast* dynCast = (Opaque_1401dd2c0_dynCast*)__RTDynamicCast(this, 0, desc_1420dfee0, desc_1420db9f8, 0);  // src: GUESS (low)
            if (dynCast != 0) {
                if (BGSSaveLoadGame_GetChange(pSaveLoadGame, dynCast, 0x1000000u) != 0) {
                    if (owner != 0) ((fn_t)(*(const TESForm_vtbl**)owner)->RemoveChange)(owner, 0x1000000ull);  // class: RECORDED (memory, call not seen)
                } else if (owner != 0) {
                    vtblPtr = (void**)*owner;
                    callArg = 0x1000000ull;
                    needCall = true;
                }
            }
        } else if (notifyOwner != 0 && owner != 0) {
            vtblPtr = (void**)*owner;
            callArg = 2;
            needCall = true;
        }
        if (needCall) ((fn_t)((const TESForm_vtbl*)vtblPtr)->AddChange)(owner, callArg);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    unsigned int* flagsPtr = (unsigned int*)&this->actorData;  // src: GUESS (medium)
    if (setValue != 0) {
        *flagsPtr = *flagsPtr | flagMask;
    } else {
        *flagsPtr = ~flagMask & *flagsPtr;
    }
}

// sub_1401dd3b0  name: TESActorBaseData::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401dd3b0: returns a 16-bit value at +0x10, optionally scaled by player level and clamped to [+0x12, +0x14]
uint16_t TESActorBaseData::func() {
    SKD_FN(1401dd3b0);
    const TESActorBaseData* obj /* src: GUESS (medium) */ = this;
    uint16_t value = obj->actorData.level;  // src: GUESS (medium)
    if ((uint8_t)((const uint32_t)obj->actorData.actorBaseFlags >> 7) & 1) {
        Struct_1401dd3b0_refData* refData = (Struct_1401dd3b0_refData*)*(char**)&g_pPlayer->data.objectReference;  // src: GUESS (low)
        Struct_1401dd3b0_statBlock* statBlock = (Struct_1401dd3b0_statBlock*)(refData ? (char*)&refData->actorBaseData : nullptr);  // src: GUESS (low)
        if (statBlock) {
            uint16_t scale = statBlock->scale;  // src: GUESS (low)
            value = (uint16_t)(int)((float)scale * (float)value * 0.001f);
        }
        // clamp to the stored bounds; a zero bound means no limit
        uint16_t minVal = obj->actorData.calcLevelMin;  // src: GUESS (medium)
        if (minVal && value < minVal)
            return minVal;
        uint16_t maxVal = obj->actorData.calcLevelMax;  // src: GUESS (medium)
        if (maxVal && value > maxVal)
            value = maxVal;
    }
    return value;  // src: GUESS (low)
}

// sub_1401dda10  name: TESActorBaseData::SaveGame  // src: LE_MAP (?SaveGame@TESActorBaseData@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401dda10: walks obj's flag bits 1/6 and, for each 0x10-byte entry in self's table, issues helper calls on obj.
long long TESActorBaseData::SaveGame(char* obj /* src: GUESS (medium) */) {
    SKD_FN(1401dda10);
    unsigned flags = *(unsigned*)((Struct_1401dda10_obj*)obj)->headerChangeFlags;  // src: GUESS (medium) (flag word read from obj at +0x1B)
    long long ret = flags >> 1;  // src: GUESS (low) (result of the shift, returned unless overwritten)
    if ((flags & 2) != 0) {
        // flag bit 1: save the 0x18-byte block at this+8
        ret = ((F00Fn)BGSSaveGameBuffer_SaveDataEndian)(obj, &this->actorData, 0x18, 1, 0);
        flags = *(unsigned*)((Struct_1401dda10_obj*)obj)->headerChangeFlags;
    }
    if ((flags & 0x40) != 0) {
        // flag bit 6: save the count header and then each table entry
        char** table = (char**)&this->factions;  // src: GUESS (medium) (pointer table at this+0x40)
        unsigned count;  // src: GUESS (medium) (entry count at this+0x50, zero when table is null)
        if (table == 0)
            count = 0;
        else
            count = this->factions.size;
        ret = ((CD0Fn)BGSSaveGameBuffer_SaveVariableSizedValue)(obj, count);
        if (count) {
            u64 offset = 0;  // src: GUESS (medium) (byte offset into the 0x10-byte entries)
            unsigned remaining = count;  // src: GUESS (medium) (loop counter)
            do {
                char* entry = *table;  // src: GUESS (medium) (current entry block)
                ((B00Fn)BGSSaveGameBuffer_SaveFormID_39b00)(obj, *(unsigned long long*)(entry + offset), 0);
                ret = ((F00Fn)BGSSaveGameBuffer_SaveDataEndian)(obj, entry + offset + 8, 1, 1, 0);
                offset += 0x10;
                --remaining;
            } while (remaining);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1401ddaf0  name: TESActorBaseData::LoadGame  // src: LE_MAP (?LoadGame@TESActorBaseData@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ddaf0: loads TESActorBaseData base data and faction ranks from BGSLoadFormBuffer
void TESActorBaseData::LoadGame(char* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1401ddaf0);
    TagScope_1401ddaf0 tagScope(0x65);

    if ((((Struct_1401ddaf0_loadBuffer*)loadBuffer)->changeFlags >> 1) & 1) {
        uint8_t oldBit = *(uint8_t*)&this->actorData.actorBaseFlags & 1;
        BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &this->actorData, 0x18, 1);
        if ((*(uint8_t*)&this->actorData.actorBaseFlags & 1) != oldBit) {
            Opaque_1401ddaf0_form* form = (Opaque_1401ddaf0_form*)RTDynamicCast_a97da(this, 0, desc_1420dfee0, desc_1420db9f8, 0);
            if (form) {
                bool res = ((bool (*)(char* a, char* b, unsigned c))BGSSaveLoadGame_GetChange)((char*)pSaveLoadGame, (char*)form, 0x1000000);
                char* base = this ? ((char*)this - 0x30) : nullptr;
                if (res) {
                    if (base) {
                        (*(void (**)(void*, uint32_t))(*(char**)base + 0x58))(base, 0x1000000);
                    }
                } else {
                    if (base) {
                        (*(void (**)(void*, uint32_t))(*(char**)base + 0x50))(base, 0x1000000);
                    }
                }
            }
        }
        if (oldBit) {
            this->actorData.actorBaseFlags |= 1u;
        } else {
            this->actorData.actorBaseFlags &= ~1u;
        }
    }

    if ((((Struct_1401ddaf0_loadBuffer*)loadBuffer)->changeFlags >> 6) & 1) {
        uint32_t count = BGSLoadGameBuffer_ReadVarCount(loadBuffer);
        FactionArray* arr = (FactionArray*)&this->factions;
        if (arr->data) {
            arr->size = 0;
        }
        {
            ReserveFunctor fn(arr);
            BSTArrayBase_SetAllocSize(&arr->size, &fn.vftbl, arr->cap, count, 0x10);
        }
        if (count) {
            u64 rem = count;
            do {
                FactionRank entry;
                entry.faction = nullptr;
                entry.rank = 0;
                int formId = 0;
                BGSLoadGameBuffer_LoadFormID_37ab0(loadBuffer, &formId);
                TESForm* f = TESForm_GetFormByNumericID(formId);
                entry.faction = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de380, 0);
                BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &entry.rank, 1, 1);
                unsigned idx;
                {
                    GrowFunctor fn(arr);
                    idx = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&fn, arr->cap, 0x10);
                }
                if (idx != 0xFFFFFFFFu) {
                    arr->data[idx] = entry;
                }
                --rem;
            } while (rem);
        }

        uint32_t sz = arr->size;
        FactionRank* it = nullptr;
        if (sz) {
            it = arr->data;
        }
        while (true) {
            FactionRank* end;
            if (sz) {
                end = arr->data + sz;
            } else {
                end = nullptr;
                sz = 0;
            }
            if (end == it) {
                break;
            }
            if (it->faction) {
                ++it;
                sz = arr->size;
            } else {
                FactionRank* base = arr->data;
                intptr_t idx = it - base;
                if (sz == 1) {
                    if (base) {
                        arr->size = 0;
                        sz = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, (int)idx + 1, arr->size - (unsigned)idx - 1, 0x10);
                    sz = --arr->size;
                }
                if (sz) {
                    it = arr->data + (uint32_t)idx;
                } else {
                    sz = 0;
                    it = nullptr;
                }
            }
        }
    }
}

// sub_1401ddf00  name: Actor::HasUnflaggedFactionEntry  // src: GUESS (confidence: low) (linear scan of 16-byte entries at self+0x40 keyed by 64-bit value; returns the inverted top bit of t)
// sub_1401ddf00 -- lookup in an array of 16-byte entries {key, flag byte at +8}: for the entry with a matching key return
// ((~flag) >> 7), i.e. whether the flag's top bit is clear; 0 when absent. (Iterator-style scan as compiled.)
unsigned char TESActorBaseData::HasUnflaggedFactionEntry(TESFaction* key) {
    SKD_FN(1401ddf00);
    unsigned entryCount = this->factions.size;  // src: GUESS (medium)
    bool done = false;  // src: GUESS (low)
    bool pending = false;  // src: GUESS (low)
    unsigned char found = 0;  // src: GUESS (medium)
    bool stopScan = false;  // src: GUESS (high)
    Struct_1401ddf00_cursor* cursor;  // src: GUESS (medium)
    if (entryCount == 0) {
        cursor = 0;
        pending = false;
    } else {
        cursor = (Struct_1401ddf00_cursor*)this->factions.data;
    }
    for (;;) {
        bool keepScanning;  // src: GUESS (medium)
        if (stopScan) {
            keepScanning = false;
        } else {
            pending = true;
            long long* endEntry;  // src: GUESS (medium)
            if (entryCount == 0)
                endEntry = 0;
            else
                endEntry = (long long*)&((clib::FACTION_RANK*)this->factions.data)[(unsigned long long)entryCount];  // src: GUESS (low)
            if (endEntry == (long long*)cursor)
                keepScanning = false;
            else
                keepScanning = true;  // src: GUESS (low)
        }
        if (pending) pending = false;
        if (!keepScanning) return found;
        if (((long long)key) == *(long long*)cursor) {
            stopScan = true;
            found = (unsigned char)(~cursor->rank) >> 7;
        }
        cursor = (Struct_1401ddf00_cursor*)((long long*)cursor + 2);
    }
}

// sub_1401de460  name: TESActorBaseData::~TESActorBaseData  // src: EXE (stores the vtables TESActorBaseData -> BaseFormComponent into its object in this order (RTTI))
TESActorBaseData* TESActorBaseData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401de460);
    try {
        (*(void**)(this)) = TESActorBaseData_vftable;
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
        if (*(void**)&this->factions) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->factions);  // src: GUESS (low)
            this->factions.size = 0;  // reset array count after releasing buffer
        }
        char* tail;  // src: GUESS (low)
        if (*(void**)&this->factions) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->factions);  // src: GUESS (low)
            tail = (char*)&this->factions.size;
            this->factions.size = 0;
        } else {
            tail = (char*)&this->factions.size;
        }
        BSTArrayBase_dtor_e0ca0(tail);
        BSTArrayHeapAllocator_dtor(&this->factions);
        (*(void**)(this)) = BaseFormComponent_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x58);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1401dcf40  name: TESActorBaseData::CreateTemplateActorBase  // src: LE_MAP (?CreateTemplateActorBase@TESActorBaseData@@SAPAVTESActorBase@@PAV2@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401dcf40: create form clone via factory and copy fields + ExtraDataList
// static
TESForm* TESActorBaseData::CreateTemplateActorBase(TESNPC* self, TESNPC* baseTemplate /* src: GUESS (medium) */) {
    SKD_FN(1401dcf40);
    TagScope_1401dcf40 tagScope(0x67);

    unsigned* flagPtr = &form_tls670;
    unsigned char oldInv = ~*(unsigned char*)flagPtr;
    *flagPtr |= 1u;

    TESForm* obj = TESDataHandler_CreateFormOfType(self->formType);
    obj->Copy(self);
    TESActorBaseData* subObj = (TESActorBaseData*)((char*)obj + 0x30);
    subObj->CopyFromTemplateForms(baseTemplate);

    if (oldInv & 1) {
        *flagPtr &= ~1u;
    } else {
        *flagPtr |= 1u;
    }

    return obj;
}

// sub_1401dd010  name: TESActorBaseData::HasCircularTemplateHierarchy  // src: FO4_PDB (order: between 1401dc660 and 1401dd2c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 437, here 536)
// sub_1401dd010: lazy-init TESForm->bool NiTMap lookup/insert with recursive parent check (depth-guarded).
// static
char TESActorBaseData::HasCircularTemplateHierarchy(void* form__p) {
    SKD_FN(1401dd010);
    Struct_1401dd010_form* form /* src: GUESS (medium) */ = (Struct_1401dd010_form*)form__p;
    // One-time lazy initialisation of the lookup map (guarded by sub_1415a7d0c/7cac).
    if (TESActorBaseData_HasCircularTemplateHierarchy_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
        crt_Init_thread_header(&TESActorBaseData_HasCircularTemplateHierarchy_guard);
        if (TESActorBaseData_HasCircularTemplateHierarchy_guard == -1) {
            TESActorBaseData_HasCircularTemplateHierarchy_static_pNode = (void*)crt_NiMalloc(0x128);
            crt_memset(TESActorBaseData_HasCircularTemplateHierarchy_static_pNode, 0, 8ULL * (unsigned)g_TESActorBaseData_HasCircularTemplateHierarchy_int);
            *(void**)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool = NiTMap_TESForm_Ptr_bool_vftable;
            crt_atexit(sub_141740b40);
            crt_Init_thread_footer(&TESActorBaseData_HasCircularTemplateHierarchy_guard);
        }
    }

    Struct_1401dd010_parent* parent = (Struct_1401dd010_parent*)form->templateForm;  // src: GUESS (medium)
    if (!parent || parent->formType != 0x2B)
        return 0;

    DepthGuard guard;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)

    unsigned int bucket = ((unsigned int (*)(void*, char*))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[1])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool, (char*)form);  // src: GUESS (medium)
    unsigned long long byteOffset = (unsigned long long)bucket * 8;  // src: GUESS (medium)
    Node* node = *(Node**)((char*)TESActorBaseData_HasCircularTemplateHierarchy_static_pNode + byteOffset);  // src: GUESS (medium)
    if (node) {
        while (!((bool (*)(void*, char*, void*))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[2])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool, (char*)form, node->key)) {
            node = node->next;
            if (!node)
                goto LABEL_7;
        }
        node->flag = 1;
    } else {
    LABEL_7:
        // Key not present: allocate an entry and push it onto the bucket chain.
        Node* newNode = (Node*)((void* (*)(void*))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[5])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool);  // src: GUESS (medium)
        ((void (*)(void*, void*, char*, bool))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[3])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool, newNode, (char*)form, true);
        newNode->next = *(Node**)((char*)TESActorBaseData_HasCircularTemplateHierarchy_static_pNode + byteOffset);
        *(Node**)((char*)TESActorBaseData_HasCircularTemplateHierarchy_static_pNode + byteOffset) = newNode;
        ++g_TESActorBaseData_HasCircularTemplateHierarchy_count;
    }

    // Second lookup walks the parent's bucket to decide the result, recursing up the chain on a miss.
    char* parent2 = form->templateForm;  // src: GUESS (low)
    unsigned int bucket2 = ((unsigned int (*)(void*, char*))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[1])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool, parent2);  // src: GUESS (low)
    Node* found = ((Node**)TESActorBaseData_HasCircularTemplateHierarchy_static_pNode)[bucket2];  // src: GUESS (low)
    if (!found)
        goto LABEL_11;
    while (!((bool (*)(void*, char*, void*))(*(void***)g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool)[2])(g_NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool, parent2, found->key)) {
        found = found->next;
        if (!found)
            goto LABEL_11;
    }
    if (found->flag)
        result = 1;
    else
    LABEL_11:
        result = TESActorBaseData_HasCircularTemplateHierarchy((Struct_1401dd010_form*)(form->templateForm));

    return result;
}

// sub_1401dd510  name: TESActorBaseData::GetFactionReaction  // src: FO4_PDB (order: between 1401dd430 and 1401dd650; position, no other candidate close, 1 direct neighbour paired; FO4 size 350, here 312)
// sub_1401dd510: scan two 16-byte-entry arrays (a1 +0x40/+0x50, a2 +0x70/+0x80), best-match score search.
int TESActorBaseData::GetFactionReaction(void* listOwnerB__p, int* outSlot /* src: GUESS (low) */) {
    SKD_FN(1401dd510);
    Struct_1401dd510_listOwnerA* listOwnerA /* src: GUESS (low) */ = (Struct_1401dd510_listOwnerA*)this;
    Struct_1401dd510_listOwnerB* listOwnerB /* src: GUESS (low) */ = (Struct_1401dd510_listOwnerB*)listOwnerB__p;
    int bestScore = 0;  // src: GUESS (medium)
    int bestSlot = 0;  // src: GUESS (medium)
    int worstSlot = 0;  // src: GUESS (medium)
    int minScore = 0x2710;  // src: GUESS (medium) -- 0x2710 is the "nothing found" sentinel
    char* entryA = listOwnerA->countA ? (char*)listOwnerA->factions : 0;  // src: GUESS (medium)
    for (;;) {
        unsigned countA = listOwnerA->countA;  // src: GUESS (medium)
        char* endA = countA ? (char*)(listOwnerA->factions)[(size_t)countA].unk00 : 0;  // src: GUESS (medium)
        if (endA == entryA)
            break;
        char* entryB = listOwnerB->countB ? (char*)listOwnerB->factions : 0;  // src: GUESS (medium)
        for (;;) {
            unsigned countB = listOwnerB->countB;  // src: GUESS (medium)
            char* endB = countB ? (char*)(listOwnerB->factions)[(size_t)countB].unk00 : 0;  // src: GUESS (medium)
            if (endB == entryB)
                break;
            // skip entries flagged negative, and ones the player-reference check rules out
            if ((signed char)entryB[8] <= -1 ||
                ((*(unsigned*)(*(char**)entryB + 0x58) >> 2) & 1) &&
                    (char*)listOwnerB == (char*)g_pPlayer->data.objectReference) {
                entryB += 0x10;
                continue;
            }
            int score = TESReactionForm_GetReaction((TESReactionForm*)(*(char**)entryA + 0x30), *(char**)entryB);  // src: GUESS (medium)
            if (*(char**)entryB == *(char**)entryA && bestScore < score) {
                bestSlot = (signed char)entryB[8];
                bestScore = score;
                entryB += 0x10;
            } else {
                if (score) {
                    if (minScore > score) {
                        worstSlot = (signed char)entryB[8];
                        minScore = score;
                    }
                }
                entryB += 0x10;
            }
        }
        entryA += 0x10;
    }
    if (bestScore) {
        *outSlot = bestSlot;
        return bestScore;  // src: GUESS (low)
    } else if (minScore == 0x2710) {
        return 0;
    } else {
        *outSlot = worstSlot;
        return minScore;  // src: GUESS (low)
    }
}

// sub_1401dd700  name: TESActorBaseData::SetFactionRank  // src: FO4_PDB (order: between 1401dd650 and 1401dda00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 337, here 472)
// sub_1401dd700: update/remove entry in BSTArray at +0x40 under TLS tag 0x65
void TESActorBaseData::SetFactionRank(TESFaction* key /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */) {
    SKD_FN(1401dd700);
    char* self /* src: GUESS (high) */ = (char*)this;
    TagScope_1401dd700 tag(0x65);  // scope the TLS alloc tag to this array update // src: GUESS (medium)
    if (!key)
        return;

    bool found = false;  // set when key already present in the array // src: GUESS (high)
    Struct_1401dd700_entries* entries = (Struct_1401dd700_entries*)&((TESActorBaseData*)self)->factions.data;  // BSTArray header (data pointer at +0x40) (src: GUESS (low))
    unsigned* pSize = (unsigned*)&((TESActorBaseData*)self)->factions.size;  // element count // src: GUESS (medium)
    Entry* it = *pSize ? (Entry*)entries->entries : nullptr;  // src: GUESS (low)

    while (!found && it != (*pSize ? (Entry*)entries->entries + *pSize : nullptr)) {
        found = (it->key == (void*)key);
        if (it->key == (void*)key) {
            if (val == 0xFF) {
                // 0xFF marks removal: compact the array over this slot
                Opaque_1401dd700_base* base = (Opaque_1401dd700_base*)entries->entries;  // src: GUESS (low)
                int idx = it - (Entry*)base;  // index of matched slot // src: GUESS (medium)
                unsigned sz = *pSize;  // src: GUESS (medium)
                if (sz == 1) {
                    if (base) {
                        *pSize = 0;
                        sz = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(pSize, (char*)base, idx, idx + 1, (int)sz - idx - 1, 0x10);
                    sz = --(*pSize);
                }
                it = sz ? (Entry*)(entries->entries) + (unsigned)idx : nullptr;
            } else {
                it->val = val;
                ++it;
            }
        } else {
            ++it;
        }
    }

    if (!found) {
        // key absent: grow the array and append a new entry
        HeapAllocFunctor allocFunctor(((char*)entries));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&entries->count, (IAllocatorFunctor*)&allocFunctor, entries->capacity, 0x10);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu) {
            Entry* e = (Entry*)(entries->entries) + idx;  // src: GUESS (low)
            e->key = key;
            e->val = val;
        }
    }

    TESForm* notify = (TESForm*)(self ? (self - 0x30) : nullptr);  // owner object, notified after the change // src: GUESS (medium)
    if (notify) {
        notify->AddChange(0x40);
    }
}

// sub_1401dddd0  name: TESActorBaseData::SetPCFactionFlags  // src: LE_MAP (?SetPCFactionFlags@TESActorBaseData@@QAEXW4PC_FACTION_FLAG@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401dddd0 -- apply a per-mode handler to every key in the 16-byte-entry array at +0x40 (count +0x50): for each key look
// it up in the global registry's table (DAT_143230778 -> +0x40 -> entries at +0x70/count +0x80); the first entry with the same key
// whose flag word (+0x58 bit 2) is clear yields a state byte (default -2); unless the state is -1 the handler is invoked.
void TESActorBaseData::SetPCFactionFlags(int mode) {
    SKD_FN(1401dddd0);
    Struct_1401dddd0_self* self = (Struct_1401dddd0_self*)this;
    void (*handler)(void*);  // src: GUESS (medium) -- selected by mode 0/1/2
    if (mode == 0)
        handler = SetFactionPCMurder;
    else if (mode == 1)
        handler = SetFactionPCAttack;
    else if (mode == 2)
        handler = TESFaction_SetPCAnEnemy_0x1;
    else
        return;
    unsigned count = self->count;  // src: GUESS (high) -- array element count
    long long* entry = (count == 0) ? 0 : (long long*)self->factions;  // src: GUESS (medium) -- current element
    for (;;) {
        long long* entryEnd = (self->count == 0) ? 0 : (long long*)&((Struct_1401dddd0_unk40_el*)self->factions)[(unsigned long long)self->count];  // src: GUESS (medium) -- one past last element
        if (entryEnd == entry) return;
        if (*entry != 0) {
            char state = -2;  // src: GUESS (medium) -- default lookup state
            Struct_1401dddd0_registry* registry = (Struct_1401dddd0_registry*)*(long long**)&g_pPlayer->data.objectReference;  // src: GUESS (medium) -- registry table
            unsigned registryCount = registry->registryCount;  // src: GUESS (medium) -- registry entry count
            long long* regEntry = (registryCount == 0) ? 0 : (long long*)registry->factions;  // src: GUESS (medium) -- registry scan cursor
            long long* regEnd = (registryCount == 0) ? 0 : (long long*)&((Struct_1401dddd0_unk70_el*)registry->factions)[(unsigned long long)registryCount];  // src: GUESS (medium) -- registry end
            for (; regEntry != regEnd; regEntry += 2) {
                Struct_1401dddd0_key* key = (Struct_1401dddd0_key*)*regEntry;  // src: GUESS (medium) -- registry key
                // first live entry with matching key (flag bit 2 clear) supplies the state
                if (*entry == (long long)key && ((key->factionFlags >> 2) & 1) == 0) {
                    state = ((Struct_1401dddd0_regEntry*)regEntry)->rank;
                    break;
                }
            }
            if (state != -1) handler((void*)*entry);
        }
        entry += 2;
    }
}

// sub_1401de5d0  name: TESActorBaseData::GetIsGhost  // src: COMMONLIB (vtable slot 0x5)
bool TESActorBaseData::GetIsGhost() {
    SKD_FN(1401de5d0);
    return ((this->actorData.actorBaseFlags >> 29) & 1) != 0;
}

// sub_1401de5f0  name: TESActorBaseData::GetVoiceType  // src: COMMONLIB (vtable slot 0x8)
BGSVoiceType* TESActorBaseData::GetVoiceType() {
    SKD_FN(1401de5f0);
    return this->voiceType;
}

// sub_1401dcaf0  name: TESActorBaseData::GetTemplateUseFlag  // src: FO4_PDB (order: between 1401dc660 and 1401dd2c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 29, here 29)
// sub_1401dcaf0: tests bit `bit` in the 16-bit mask at +0x1A (returns true if bit < 0)
bool TESActorBaseData::GetTemplateUseFlag(int bit) {
    SKD_FN(1401dcaf0);
    if (bit >= 0) {
        return (*(const uint16_t*)((const char*)this + 0x1A) & (1 << bit)) != 0;
    }
    return true;
}

// sub_1401ddf90  name: TESActorBaseData::ClearFactions  // src: FO4_PDB (?ClearFactions@TESActorBaseData@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.0 above the next one)
// Clears embedded array size under TLS alloc tag 0x65
void TESActorBaseData::ClearFactions_1401ddf90() {
    SKD_FN(1401ddf90);
    Struct_1401ddf90_self* self = (Struct_1401ddf90_self*)this;
    TagScope_1401ddf90 scope(0x65);
    if (self->factions) {
        self->unk50 = 0;
    }
}

// sub_1401dd9f0  name: TESActorBaseData::AddChangeFlags  // src: FO4_PDB (TESActorBaseData::AddChangeFlags; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void TESActorBaseData::AddChangeFlags(char* b) {
    SKD_FN(1401dd9f0);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x38) |= (unsigned int)(unsigned long long)(b);
    return;
}

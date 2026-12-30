// BGSPerk: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPerk.h
#include "types/BGSPerkEntry.h"
#include "types/MemoryManager.h"
#include "types/BGSPerk.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "types/BSTEventSource.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/TESConditionItem.h"

namespace {
// Struct_140396cc0_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140396cc0_e_2 {
    unsigned char _pad_0[0x12];
    unsigned char unk12;  // 12
};
static_assert(sizeof(Struct_140396cc0_e_2) == 0x13, "Struct_140396cc0_e_2 layout");
}

namespace {
// Struct_140396cc0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140396cc0_e {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short rankPriority;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140396cc0_e) == 0x30, "Struct_140396cc0_e layout");
}

namespace {
// Struct_140397640_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140397640_entry {
    void* unk00;                        // 00
    unsigned char rank;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140397640_entry) == 0x10, "Struct_140397640_entry layout");
}

#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
namespace {
// Struct_140397900_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140397900_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned short functionID;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    unsigned int actorValueID;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140397900_node) == 0x28, "Struct_140397900_node layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void TESCondition_ClearAllConditionItems(void** listHead);  // 1404a6d90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long TESCondition_InitItem(void** self, TESForm* apOwner);  // 1404a6940
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char desc_1420dc168[];
extern "C" char desc_1420db9f8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141857280[];
extern "C" char vtbl_141857218[];
extern "C" char vtbl_1418571b0[];
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESCondition_Load(char* self, TESFile* apFile);  // 1404a6870
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* other);  // 1401e12f0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BGSPerk_PerkEntryRankSortFunction(char* a1, char* a2);  // 140397550
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void* alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
namespace {
inline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

typedef void (*VF2)(char*, char*);
typedef char (*VF2b)(char*, char*);
inline void** vt(char* o) { return *(void***)o; }
}
extern "C" void* GetSingleton_98820();  // 140398820
extern "C" void* ActorValueList_GetActorValueName(unsigned int);  // 140442fd0
extern "C" float TESConditionItem_GetComparisonValue(void*);  // 1404a7a30
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" const char* DAT_1420af068;
struct Node;
extern "C" char DAT_1418572e8[];
extern "C" char DAT_1418574c8[];
extern "C" char DAT_141857500[];
extern "C" char DAT_141857528[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1403974c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403974c0_target;
namespace {
// Struct_1403974c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403974c0_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned short functionID;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* parameter;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403974c0_node) == 0x28, "Struct_1403974c0_node layout");
}
extern "C" void Script_GetIsSexConditionFunction(TESObjectREFR* a, void* b, int c, double* d);  // 140333890
namespace {
// Struct_140397810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140397810_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140397810_entry) == 0x8, "Struct_140397810_entry layout");
}
namespace {
// Struct_140397470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140397470_self {
    unsigned char _pad_0[0x53];
    char keepWalking;  // 53  src: GUESS (low)
    unsigned char _pad_54[0x4];
    void* perkConditions;  // 58  // src: FO4_PDB (confidence: medium) (BGSPerk::PerkConditions)
};
static_assert(sizeof(Struct_140397470_self) == 0x60, "Struct_140397470_self layout");
}
extern "C" __int64 DAT_143230778;

// sub_140396b60  name: BGSPerk::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140396b60 -- release the objects of the pointer array at +0x60 (count +0x70) through their virtual slot
// +0x18 (deleting form, edx = 1), free and empty the array, then clear the list at +0x58 (tail call).
void BGSPerk::ClearData() {
    SKD_FN(140396b60);
    unsigned n = this->perkEntries.size;  // src: GUESS (high) element count
    if (n) {
        BGSPerkEntry** p = (BGSPerkEntry**)this->perkEntries.data;  // src: GUESS (high) iterator over entries
        BGSPerkEntry** end = p + n;  // src: GUESS (high) one past last entry
        for (; p != end; ++p) {
            // BGSPerkEntry layout is not shown, so the slot call stays raw
            if (*p)
                (*p)->vecDelDtor_3(1);
        }
    }
    if (this->perkEntries.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->perkEntries);
        this->perkEntries.size = 0;
    }
    TESCondition_ClearAllConditionItems((void**)&this->perkConditions);
}

// sub_140396bf0  name: BGSPerk::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140396bf0: perk-holder form load fixup; early-out on flag bit 3, resolve the child list, dispatch the
// per-child vfunc +0x30, re-cast the cached form at +0x78 to BGSPerk, then finalize.
long long BGSPerk::InitItemImpl_140396bf0() {
    SKD_FN(140396bf0);
    unsigned flagBits = this->formFlags >> 3;  // src: GUESS (medium) (bit 3 early-out)
    if (flagBits & 1)
        return flagBits;  // src: GUESS (low)
    TESCondition_InitItem((void**)&this->perkConditions, this);
    unsigned entryCount = this->perkEntries.size;  // src: GUESS (medium) (array count)
    if (entryCount) {
        void** entry = (void**)this->perkEntries.data;  // src: GUESS (medium) (array cursor)
        void** entryEnd = entry + entryCount;  // src: GUESS (medium) (array end)
        for (; entry != entryEnd; ++entry) {
            BGSPerkEntry* child = (BGSPerkEntry*)*entry;  // src: GUESS (medium) (perk entry pointer)
            if (child)
                child->InitItem((TESFile*)this);
        }
    }
    // low 32 bits of nextPerk, read as the cached form id
    unsigned uiid /* name src: FO4_PDB */ = *(unsigned*)&this->nextPerk;  // name was: cachedFormID (GUESS medium) (form id read at +0x78)
    if (uiid) {
        TESFile* file = TESForm_GetFile(this, 0xFFFFFFFF);  // src: GUESS (medium) (owner file)
        TESForm_AddCompileIndex(&uiid, file);
        TESForm* cachedForm = TESForm_GetFormByNumericID(uiid);  // src: GUESS (medium) (resolved form)
        *(void**)&this->nextPerk = RTDynamicCast_a97da(cachedForm, 0, desc_1420db9f8, desc_1420dc168, 0);
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140396cc0  name: BGSPerk::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140396cc0 -- subrecord loader of a perk form (a1 = form, a2 = load buffer): record type byte 0x5C,
// base loaders, then per-subrecord: EDID, VMAD, OBND, FULL, DESC, ICON, NNAM, DATA (3/4/5 byte layouts),
// CTDA (conditions at +0x58) and PRKE (an effect entry: quest / ability / entry-point, allocated, loaded
// and inserted into the sorted pointer array at +0x60 by binary search with sub_140397550).
bool BGSPerk::Load(TESFile* mod) {
    SKD_FN(140396cc0);
    if ((unsigned char)mod->GetTESForm() != 0x5C)
        return 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    unsigned subrecordType = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (subrecordType) {
        switch (subrecordType) {
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x41445443:  // CTDA
            TESCondition_Load((char*)&this->perkConditions, mod);
            break;
        case 0x41544144:  // DATA
            switch (mod->actualChunkSize) {
            case 5:
                mod->ReadData(&this->data, 5);
                break;
            case 3: {
                struct {
                    unsigned short w;
                    unsigned char b;
                } d;
                d.w = 0;
                d.b = 1;
                mod->ReadData(&d, 3);
                *(unsigned short*)&this->data.trait = d.w;
                this->data.numRanks = d.b;
                break;
            }
            case 4: {
                int d = 0x1010000;
                mod->ReadData(&d, 4);
                *(int*)&this->data.trait = d;
                break;
            }
            default:
                return 0;
            }
            break;
        case 0x43534544:  // DESC
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : 0, mod);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            unsigned* savedTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
            unsigned saved = *savedTagSlot;
            *savedTagSlot = 0x65;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            mod->ReadData((void*)buf, 0x200);
            this->SetFormEditorID((const char*)buf);
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            *savedTagSlot = saved;
            break;
        }
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
            break;
        case 0x4D414E4E: {  // NNAM
            unsigned v = 0;
            mod->ReadData(&v, 4);
            if (*(char*)&mod->isBigEndian) v = _byteswap_ulong(v);
            *(unsigned long long*)&this->nextPerk = v;
            break;
        }
        case 0x4E4F4349:  // ICON
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : 0, mod);
            break;
        case 0x454B5250: {  // PRKE
            if (mod->actualChunkSize != 3)
                return 0;
            unsigned char hdr[3];
            mod->ReadData(hdr, 3);
            Struct_140396cc0_e* e;
            if (hdr[0] == 0) {
                e = (Struct_140396cc0_e*)mmAlloc(0x20);
                if (e) {
                    e->vtbl = vtbl_1418571b0;
                    e->unk18 = 0;
                    e->unk10 = 0;
                    e->rankPriority = 0;
                }
            } else if (hdr[0] == 1) {
                e = (Struct_140396cc0_e*)mmAlloc(0x18);
                if (e) {
                    e->vtbl = vtbl_141857218;
                    e->unk10 = 0;
                    e->rankPriority = 0;
                }
            } else {
                if (hdr[0] != 2)
                    return 0;
                e = (Struct_140396cc0_e*)mmAlloc(0x30);
                if (e) {
                    e->vtbl = vtbl_141857280;
                    *(void**)&e->unk18 = 0;
                    e->unk20 = 0;
                    e->unk28 = 0;
                    *(unsigned short*)&e->unk10 = 0;
                    ((Struct_140396cc0_e_2*)e)->unk12 = 0;
                    e->rankPriority = 0;
                }
            }
            if (!e)
                return 0;
            ((VF2)((const BGSPerkEntry_vtbl*)(vt((char*)e)))->SetParent)((char*)e, (char*)this);  // class: GUESS (confidence: medium) (read, not recorded)
            *(char*)&e->rankPriority = hdr[1];
            ((char*)&e->rankPriority)[1] = hdr[2];
            if (!((VF2b)((const BGSPerkEntry_vtbl*)(vt((char*)e)))->Load)((char*)e, (char*)mod))  // class: GUESS (confidence: medium) (read, not recorded)
                return 0;
            // skip when the entry is already in the array
            unsigned count = this->perkEntries.size;
            char** arr = (char**)this->perkEntries.data;
            bool found = false;
            for (unsigned i = 0; i < count; i++)
                if (arr[i] == (char*)e) {
                    found = true;
                    break;
                }
            if (!found) {
                unsigned idx = 0xFFFFFFFFu;
                if (!count) {
                    idx = 0;
                } else {
                    int lo = 0;
                    int hi = (int)count - 1;
                    while (idx == 0xFFFFFFFFu) {
                        int mid = lo + ((hi - lo) >> 1);
                        int r = BGSPerk_PerkEntryRankSortFunction((char*)e, ((char*)this->perkEntries.items[mid]));
                        if (r > 0)
                            lo = mid + 1;
                        else if (r < 0)
                            hi = mid - 1;
                        else
                            idx = mid;
                        if (lo > hi) {
                            if (idx == 0xFFFFFFFFu) idx = lo;
                            break;
                        }
                    }
                }
                if (idx != 0xFFFFFFFFu) {
                    bool ok;
                    {
                        HeapFunctor f((char*)&this->perkEntries);
                        ok = BSTArrayBase_InsertUninitialized(&this->perkEntries.size, &f, (char*)this->perkEntries.data,
                                                              this->perkEntries.capacity, idx, 8);
                    }
                    if (ok)
                        ((char**)this->perkEntries.data)[idx] = (char*)e;
                }
                ((VF2)((const BGSPerkEntry_vtbl*)(vt((char*)e)))->SetParent)((char*)e, (char*)this);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            return 1;
        subrecordType = mod->GetCurrentSubRecordType();
    }
    return 1;
}

// sub_140397640  name: BGSPerk::ApplyPerk  // src: LE_MAP (?ApplyPerk@BGSPerk@@QAEXPAVActor@@EE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140397640 -- dispatch over the child list at self+0x60 (count self+0x70): children whose
// (kind+1) equals param3 get vtbl[0x58/8](child, arg); those equal to param4 get vtbl[0x50/8].
// Then build a 0x18-byte record {arg, self, param4} and forward it to sub_140398820/sub_1403985e0.
void BGSPerk::ApplyPerk(Actor* arg /* src: GUESS (medium) */, unsigned char removeKind /* src: GUESS (low) */, unsigned char applyKind /* src: GUESS (low) */) {
    SKD_FN(140397640);
    unsigned int n = this->perkEntries.size;  // src: GUESS (medium)
    if (n != 0) {
        void** it = (void**)this->perkEntries.data;  // src: GUESS (medium)
        void** end = it + n;  // src: GUESS (medium)
        for (; it != end; ++it) {
            Struct_140397640_entry* entry = (Struct_140397640_entry*)*it;  // src: GUESS (medium)
            if (entry != nullptr) {
                unsigned int kind = (unsigned int)(entry->rank) + 1u;  // BGSPerkEntry rank (+8); retail +0x48 movzx edx, byte ptr [rcx+8]
                if (kind == (unsigned int)removeKind) {
                    ((void (*)(void*, void*))(*(const BGSPerkEntry_vtbl**)entry)->RemovePerkEntry)(entry, arg);  // class: RECORDED (memory, call not seen)
                } else if (kind == (unsigned int)applyKind) {
                    ((BGSPerkEntry*)entry)->ApplyPerkEntry(arg);
                }
            }
        }
    }
    struct {
        void* a;
        char* b;
        unsigned char c;
    } rec;  // src: GUESS (medium) deferred-update record {arg, this, applyKind}
    rec.a = arg;
    rec.b = (char*)this;
    rec.c = applyKind;
    BSTEventSource* owner = (BSTEventSource*)GetSingleton_98820();  // src: GUESS (medium) singleton owner for deferred queue
    owner->Notify(&rec);
}

// sub_140397900  name: BGSPerk::BuildDescriptionString  // src: LE_MAP (?BuildDescriptionString@BGSPerk@@QAEXPADIPBD1@Z, matched by unique string ", %s%d%s")
// Walks a1->list (node: next@+0, type word@+0x18 == 0x115, id dword@+0x20), builds a comma-separated descriptor into a2 via strcpy_s/sprintf/strcat_s.
int BGSPerk::BuildDescriptionString(char* dst /* src: GUESS (medium) */, unsigned int dstCap /* src: GUESS (medium) */, __int64 label /* src: GUESS (low) */, __int64 suffix /* src: GUESS (low) */) {
    SKD_FN(140397900);
    char descBuf[0x138];  // src: GUESS (medium) temp for one formatted entry
    Struct_140397900_node* node = (Struct_140397900_node*)this->perkConditions.head;  // src: GUESS (medium) current list node
    unsigned long long cap = dstCap;  // src: GUESS (medium) widened copy of dstCap
    void* result = descBuf;  // src: GUESS (medium) last ActorValue lookup / strcat status
    char first = 1;  // src: GUESS (high) selects the leading separator
    *dst = 0;
    for (; node; node = (Struct_140397900_node*)node->next) {
        if (node->functionID == 0x115) {
            // sub_140442fd0 is ActorValueList::GetActorValueName; returns null when the id is unknown
            result = ActorValueList_GetActorValueName(node->actorValueID);
            if (result) {
                if (first)
                    strcpy_s(dst, 0x104, sRequirementsText);
                float value = TESConditionItem_GetComparisonValue(node);  // src: GUESS (medium) numeric value of the entry
                const char* fmt = first ? " %s%d%s" : ", %s%d%s";  // src: GUESS (medium) separator format
                crt_sprintf_s_18990(descBuf, 0x104, fmt, label, (int)value, suffix);
                result = (void*)(intptr_t)strcat_s(dst, cap, descBuf);
                first = 0;
            }
        }
    }
    return (int)(intptr_t)result;
}

// sub_1403981e0  name: BGSPerk::~BGSPerk  // src: COMMONLIB (vtable slot 0x0: ~BGSPerk() override)
// BGSPerk-style object teardown: reset vtables, release array at +0x60, sub-objects, optional delete (a2&1).
void* BGSPerk::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403981e0);
    BGSPerk* base = this;  // src: GUESS (medium) object base for field offsets
    (*(void**)this) = BGSPerk_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = BGSPerk_vftable_TESFullName;
    (*(void**)&static_cast<TESDescription&>(*this)) = BGSPerk_vftable_TESDescription;
    (*(void**)&static_cast<TESIcon&>(*this)) = BGSPerk_vftable_TESIcon;
    unsigned entryCount = this->perkEntries.size;  // src: GUESS (high) array element count
    void** entryIt = entryCount ? (void**)this->perkEntries.data : 0;  // src: GUESS (medium) loop cursor
    void** entryBegin = (void**)this->perkEntries.data;  // src: GUESS (medium) array start
    void** entryEnd = entryCount ? entryBegin + entryCount : 0;  // src: GUESS (medium) array end
    if (entryIt != entryEnd) {
        do {
            if (*entryIt)
                ((BGSPerkEntry*)(*entryIt))->vecDelDtor_3(1);  // class: RECORDED (receiver seen in the original game)
            ++entryIt;
        } while (entryIt != entryEnd);
        entryBegin = (void**)this->perkEntries.data;
    }
    if (entryBegin) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&base->perkEntries);  // src: GUESS (low)
        this->perkEntries.size = 0;
    }
    TESCondition_ClearAllConditionItems((void**)&base->perkConditions);  // src: GUESS (low)
    if (this->perkEntries.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&base->perkEntries);  // src: GUESS (low)
        this->perkEntries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->perkEntries.size);
    BSTArrayHeapAllocator_dtor(&base->perkEntries);
    TESCondition_dtor((Node**)&base->perkConditions);  // src: GUESS (low)
    TESTexture_dtor_f2a20((void**)&static_cast<TESIcon&>(*base));  // src: GUESS (low)
    (*(void**)&static_cast<TESDescription&>(*this)) = BaseFormComponent_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&base->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    base->TESForm::Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(base, 0x80);
    return base;  // src: GUESS (low)
}

// sub_1403974c0  name: BGSPerk::IsPerkAttainable  // src: FO4_PDB (BGSPerk::IsPerkAttainable, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1403974c0: walk a1+0x58 linked list; for nodes with type 0x46 call sub_140333890 and set result = (out == 1.0)
bool BGSPerk::IsPerkAttainable(TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(1403974c0);
    Struct_1403974c0_node* node = (Struct_1403974c0_node*)this->perkConditions.head;  // src: GUESS (medium)
    bool conditionMet = true;  // src: GUESS (medium)
    while (node) {
        if (node->functionID == 0x46) {
            Opaque_1403974c0_target* target = (Opaque_1403974c0_target*)node->parameter;  // src: GUESS (medium)
            double out = 0.0;  // src: GUESS (medium)
            Script_GetIsSexConditionFunction(ctx, target, 0, &out);
            conditionMet = (out == 1.0);
        }
        node = (Struct_1403974c0_node*)node->next;
    }
    return conditionMet;  // src: GUESS (low)
}

// sub_140397810  name: BGSPerk::RemovePerk  // src: FO4_PDB (?RemovePerk@BGSPerk@@QEAAXPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.3 above the next one)
// sub_140397810 -- for each non-null entry of the array at self+0x60 (count at self+0x70),
// call entry->vtbl[0x58/8](entry, arg).
void BGSPerk::RemovePerk(PlayerCharacter* arg /* src: GUESS (low) */) {
    SKD_FN(140397810);
    unsigned int count = this->perkEntries.size;  // src: GUESS (medium) array length at +0x70
    if (count != 0) {
        void** cursor = (void**)this->perkEntries.data;  // src: GUESS (medium) array base at +0x60
        void** end = cursor + count;  // src: GUESS (medium) one past the last entry
        for (; cursor != end; ++cursor) {
            Struct_140397810_entry* entry = (Struct_140397810_entry*)*cursor;  // src: GUESS (medium) array element
            if (entry != nullptr) {
                // Virtual call through slot 0x58 of the entry's vtable.
                ((void (*)(void*, void*))((void**)entry->unk00)[0x58 / 8])(entry, arg);
            }
        }
    }
}

// sub_140397470  name: BGSPerk::GetIsPlayable  // src: FO4_PDB (BGSPerk::GetIsPlayable, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.872), agrees with candidate rank 1)
// sub_140397470: if a1->[0x53] set, walk list at a1->[0x58] calling sub_1404a7ae0 on type-0x46 nodes while it returns true.
unsigned char BGSPerk::GetIsPlayable() {
    SKD_FN(140397470);
    Struct_140397470_self* self /* src: GUESS (medium) */ = (Struct_140397470_self*)this;
    unsigned char keepWalking = self->keepWalking;  // src: GUESS (medium) flag gating the walk
    if (keepWalking) {
        TESConditionItem* listEntry = (TESConditionItem*)self->perkConditions;  // src: GUESS (medium) head of the linked list
        do {
            if (!listEntry)
                break;
            if (listEntry->data.functionData.function == 0x46)  // only type-0x46 nodes get processed
                keepWalking = listEntry->IsTrue((Actor*)g_pPlayer, 0);  // src: GUESS (low)
            listEntry = listEntry->next;
        } while (keepWalking);
    }
    return keepWalking;  // src: GUESS (low)
}

// sub_140397550  name: BGSPerk::PerkEntryRankSortFunction  // src: FO4_PDB (BGSPerk::PerkEntryRankSortFunction, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// static
long long BGSPerk::PerkEntryRankSortFunction(BGSPerkEntry* self, BGSPerkEntry* other /* src: GUESS (medium) */) {
    SKD_FN(140397550);
    unsigned char selfKey = ((unsigned char*)&self->header)[0];  // src: GUESS (medium) byte at +8
    unsigned char otherKey = ((unsigned char*)&other->header)[0];  // src: GUESS (medium) byte at +8
    if (selfKey < otherKey) return 0xFFFFFFFFLL;
    if (selfKey > otherKey) return 1;
    unsigned char selfSub = ((unsigned char*)&self->header)[1];  // src: GUESS (medium) byte at +9
    unsigned char otherSub = ((unsigned char*)&other->header)[1];  // src: GUESS (medium) byte at +9
    if (selfSub > otherSub) return 0xFFFFFFFFLL;
    if (selfSub < otherSub) return 1;
    int selfType = ((int (*)(void*))(*(BGSPerkEntry_vtbl**)(self))->GetType)(self);  // src: GUESS (low) vfunc[0x20] result; class: GUESS (confidence: medium) (read, not recorded)
    if (selfType >= ((int (*)(void*))(*(BGSPerkEntry_vtbl**)(other))->GetType)(other)) {  // class: GUESS (confidence: medium) (read, not recorded)
        int selfType2 = ((int (*)(void*))(*(BGSPerkEntry_vtbl**)(self))->GetType)(self);  // src: GUESS (low) vfunc[0x20] result; class: GUESS (confidence: medium) (read, not recorded)
        return selfType2 > ((int (*)(void*))(*(BGSPerkEntry_vtbl**)(other))->GetType)(other);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return 0xFFFFFFFFLL;
}

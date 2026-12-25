// BGSLocAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocAlias.h
#include "types/Struct_140392450.h"
#include "types/MemoryManager.h"
#include "types/BGSLocAlias.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/TESCondition.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSStoryEventManager.h"
#include "global_names.h"  // global names

// Opaque_140392360_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392360_parent;

// Opaque_140392360_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392360_srcData;

// Opaque_1403921b0_allocBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403921b0_allocBlock;

// Opaque_140392280_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392280_mem;

// Opaque_140392360_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392360_lookup;

// Opaque_140392360_lookupMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392360_lookupMem;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
struct BSStringPool__Entry;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_4c4c0(char** out, const char* str);  // 14034c4c0
extern "C" char DAT_1418560f8[];
extern "C" char DAT_141856120[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
struct Node;
extern "C" void* DAT_14209a3a0;
extern "C" void* DAT_14209a390;
extern "C" unsigned int DAT_14209a384;
extern "C" int DAT_14209a388;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int* _errno();
extern "C" void _invalid_parameter_noinfo();
extern "C" char DAT_14209a380[];
extern "C" long long TESFile_ReadUInt32_46260(TESFile* file, unsigned* out);  // 140146260
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void* BSTHashMap_Insert_92ab0(void* table, void* val, unsigned* key, void* out);  // 140392ab0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};
}
extern "C" long DAT_14332dedc;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4318[];
extern "C" char DAT_1420de438[];
extern "C" char DAT_1420de418[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da

// sub_1403921b0  name: BGSLocAlias::BGSLocAlias  // src: FO4_PDB (??0BGSLocAlias@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.1)
// sub_1403921b0: BGSLocAlias-style ctor; sets vtables/fields, lazy-inits MM alloc, stores allocated ptr at +0x58.
BGSLocAlias* BGSLocAlias::Construct_1403921b0() {
    SKD_FN(1403921b0);
    char* lazyObj = 0;  // src: GUESS (low) (result of allocation + init, stored at +0x58)
    try {
        *(void**)this = BGSBaseAlias_vftable;
        BSFixedString_ctor_4c4c0((char**)&this->aliasName, 0);  // src: GUESS (low)
        this->owningQuest = nullptr;
        this->aliasID = 0xFFFFFFFFu;
        this->flags = 0;
        this->fillType = 0;
        *(void**)this = BGSLocAlias_vftable;  // second vtable set, overrides the first
        this->forcedLoc = 0;
        *(unsigned*)&this->fromRefAliasID = 0xFFFFFFFFu;
        this->forcedFromAliasFilter = 0;
        *(long long*)&this->fromEventIndex = -1;
        this->externalQuest = 0;
        *(unsigned*)&this->externalAliasID = 0xFFFFFFFFu;
        if (MemoryManager_Instance_uiinitFence != 2)  // one-time init of the memory manager
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403921b0_allocBlock* allocBlock = (Opaque_1403921b0_allocBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) (8-byte allocation)
        if (allocBlock)
            lazyObj = TESCondition_ctor((char*)allocBlock);
        *(char**)&this->conditions = lazyObj;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140392280  name: BGSLocAlias::BGSLocAlias  // src: LE_MAP (??0BGSLocAlias@@QAE@PAVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSLocAlias* BGSLocAlias::Construct_140392280(TESQuest* owner /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    SKD_FN(140392280);
    char* initResult = 0;  // src: GUESS (medium)
    *(void**)this = BGSBaseAlias_vftable;
    BSFixedString_ctor_4c4c0((char**)&this->aliasName, 0);
    this->owningQuest = owner;
    this->aliasID = value;
    this->flags = 0;
    this->fillType = 0;
    *(void**)this = BGSLocAlias_vftable;  // final vtable for this class
    this->forcedLoc = 0;
    this->fromRefAliasID = -1;  // -1 = no value set
    this->forcedFromAliasFilter = 0;
    *(uint64_t*)&this->fromEventIndex = 0xFFFFFFFFFFFFFFFFull;  // empty sentinel
    this->externalQuest = 0;
    this->externalAliasID = -1;
    // one-time MemoryManager init, guarded by the flag value 2
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_140392280_mem* mem = (Opaque_140392280_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium)
    if (mem)
        initResult = TESCondition_ctor((char*)mem);
    *(char**)&this->conditions = initResult;
    return this;
}

// sub_140392360  name: BGSLocAlias::BGSLocAlias  // src: FO4_PDB (??0BGSLocAlias@@QEAA@PEAVTESQuest@@IAEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 5.9)
// BGSLocAlias-style ctor: sets vtables, fields at +0x10..+0x50, and stores lookup result at +0x58; returns this.
void* BGSLocAlias::Construct_140392360(Opaque_140392360_parent* parent /* src: GUESS (low) */, int value /* src: GUESS (low) */, Opaque_140392360_srcData* srcData /* src: GUESS (low) */) {
    SKD_FN(140392360);
    BGSLocAlias* obj /* src: GUESS (medium) */ = this;
    BGSLocAlias* const self_ = obj;
    BGSLocAlias* self = obj;  // src: GUESS (low)
    // first vtable is the base-class one; overwritten below with the derived vtable
    *(void**)self = BGSBaseAlias_vftable;
    BSFixedString_ctor_b1040((void**)&self->aliasName, (void* const*)srcData);
    *(void**)&self_->owningQuest = parent;
    self_->aliasID = value;
    Opaque_140392360_lookup* lookup = 0;  // src: GUESS (medium)
    self_->flags = 0;
    self_->fillType = 0;
    *(void**)self = BGSLocAlias_vftable;
    *(void**)&self_->forcedLoc = 0;
    self->fromRefAliasID = 0xFFFFFFFF;
    *(void**)&self_->forcedFromAliasFilter = 0;
    *(long long*)&self_->fromEventIndex = -1;
    *(void**)&self_->externalQuest = 0;
    self->externalAliasID = 0xFFFFFFFF;
    // one-time init of the memory manager before the first allocation
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_140392360_lookupMem* lookupMem = (Opaque_140392360_lookupMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium)
    if (lookupMem)
        lookup = (Opaque_140392360_lookup*)TESCondition_ctor((char*)lookupMem);
    *(void**)&self_->conditions = lookup;
    return obj;  // src: GUESS (low)
}

// sub_140392450  name: BGSLocAlias::~BGSLocAlias  // src: FO4_PDB (order: between 140391fe0 and 140392580; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 300, here 298)
void BGSLocAlias::Destruct() {
    SKD_FN(140392450);
    *(char**)this = BGSLocAlias_vftable;
    TESCondition* handle = this->conditions;  // src: GUESS (medium)
    if (handle) {
        TESCondition_dtor((Node**)handle);  // ClearNodeList on the handle's node list
        operator_delete_sized(handle, 8);  // release handle storage
    }
    unsigned hash;  // src: GUESS (medium) (CRC32 of object address, CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    if (g_BGSRefAlias_KillSDM_ptr) {
        Struct_140392450* bucket = &((Struct_140392450*)g_BGSRefAlias_KillSDM_ptr)[(unsigned long long)((g_BGSRefAlias_KillSDM_qword - 1) & hash)];  // src: GUESS (medium)
        if (bucket->unk10) {
            Struct_140392450* prev = 0;  // src: GUESS (medium)
            while ((char*)bucket->unk00 != (char*)this) {
                prev = bucket;
                bucket = bucket->unk10;
                if ((char*)bucket == (char*)g_BGSLocAlias_dtor_92450_pScatterEntry)
                    goto LABEL_18;
            }
            Struct_140392450* next = bucket->unk10;  // src: GUESS (medium)
            if ((char*)next == (char*)g_BGSLocAlias_dtor_92450_pScatterEntry) {
                if (prev)
                    *(void**)&prev->unk10 = g_BGSLocAlias_dtor_92450_pScatterEntry;
                bucket->unk10 = 0;
            } else {
                bucket->unk10 = 0;
                if (next) {
                    _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)next));
                    bucket->unk10 = next->unk10;
                } else {
                    bucket->unk00 = 0;
                    bucket->unk08 = 0;
                    bucket->unk10 = 0;
                    *_errno() = 0x16;  // EINVAL: bucket chain was inconsistent
                    _invalid_parameter_noinfo();
                }
                next->unk10 = 0;
            }
            ++g_BGSLocAlias_count;
        }
    }
LABEL_18:
    *(char**)this = BGSBaseAlias_vftable;
    BSFixedString_Release(&this->aliasName);  // BSFixedString::Release on the name member
}

// sub_140392580  name: BGSLocAlias::Load  // src: COMMONLIB (vtable slot 0x1: virtual bool Load(TESFile* a_mod) = 0)
// sub_140392580: loads an ALLS (story manager quest node) subrecord loop from a TESFile stream
bool BGSLocAlias::Load(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(140392580);
    if (!mod || mod->GetCurrentSubRecordType() != 0x534C4C41u || !mod->NextChunk())
        return false;

    this->fillType = 0;

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0x44454C41u; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (high)
        switch (tag) {
        case 0x41464C41u:
            TESFile_ReadUInt32_46260(mod, (unsigned*)&this->fromRefAliasID);
            this->fillType = 2;
            break;

        case 0x41454C41u:
            TESFile_ReadUInt32_46260(mod, (unsigned*)&this->externalAliasID);
            break;

        case 0x41445443u:
            this->conditions->Load(mod);
            break;

        case 0x44464C41u: {
            TESFile_ReadUInt32_46260(mod, &this->fromEventDataIndex);
            unsigned idx = this->fromEventIndex;  // src: GUESS (medium)
            if (idx == 0xFFFFFFFFu) {
                this->fromEventDataIndex = 0xFFFFFFFFu;
            } else {
                BGSStoryEventManager* mgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low)
                this->fromEventDataIndex = mgr->FindEntryIndex(idx, this->fromEventDataIndex);
            }
            break;
        }

        case 0x44494C41u: {
            char buf[0x104];  // src: GUESS (medium)
            mod->ReadData(buf, 0x104u);
            FixedStr str(buf);  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)&this->aliasName, &str.data);
            break;
        }

        case 0x45464C41u: {
            TESFile_ReadUInt32_46260(mod, &this->fromEventIndex);
            this->fillType = 3;
            BGSStoryEventManager* mgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low)
            this->fromEventIndex = mgr->GetEventIndex(this->fromEventIndex);
            break;
        }

        case 0x49464C41u: {
            unsigned key = 0xFFFFFFFFu;  // src: GUESS (medium)
            mod->ReadData(&key, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                key = _byteswap_ulong(key);
            if (key != 0xFFFFFFFFu) {
                BGSLocAlias* selfPtr = this;  // src: GUESS (low)
                char dummy;  // src: GUESS (low)
                BSTHashMap_Insert_92ab0(g_BGSLocAlias_Load_data, &selfPtr, &key, &dummy);
            }
            break;
        }

        case 0x4C464C41u: {
            unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            this->forcedLoc = val;
            this->fillType = 1;
            break;
        }

        case 0x4D414E42u:
            this->flags |= 1u;
            break;

        case 0x4D414E46u:
            if (mod->actualChunkSize == 4u) {
                TESFile_ReadUInt32_46260(mod, &this->flags);
            } else {
                unsigned val = 0;  // src: GUESS (medium)
                mod->ReadData(&val, 4u);
                if (*(uint8_t*)&mod->isBigEndian)
                    val = _byteswap_ulong(val);
                this->flags = (uint16_t)val;
            }
            break;

        case 0x4D414E4Bu: {
            unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            this->forcedFromAliasFilter = val;
            break;
        }

        case 0x4D414E4Fu:
            this->flags |= 2u;
            break;

        case 0x51454C41u: {
            unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            this->externalQuest = val;
            this->fillType = 4;
            break;
        }

        default:
            return false;
        }

        if (!mod->NextChunk())
            return false;
    }

    if (this->fillType == 0 && *(uint64_t*)this->conditions == 0)
        this->fillType = 1;

    return true;
}

// sub_140392950  name: BGSLocAlias::InitItem  // src: COMMONLIB (vtable slot 0x2: virtual void InitItem(TESForm* a_form) = 0)
void BGSLocAlias::InitItem(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(140392950);
    _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
    long refGuard = g_TESDataHandler_CompileFiles_int;  // src: GUESS (low) refcount snapshot, clamped below
    if (refGuard < 0)
        refGuard = 0;
    g_TESDataHandler_CompileFiles_int = refGuard;
    this->conditions->InitItem(form);
    unsigned uitempint /* name src: FO4_PDB */ = *(unsigned*)&this->forcedLoc;  // name was: slotA (GUESS low) handle read from +0x28
    if (uitempint && form) {
        TESFile* formCtxA = TESForm_GetFile(form, -1);  // src: GUESS (low) RTTI context
        TESForm_AddCompileIndex(&uitempint, formCtxA);
        TESForm* resolvedA = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (low) resolved form object
        *(void**)&this->forcedLoc = RTDynamicCast_a97da(resolvedA, 0, (void*)TESForm_TypeDescriptor, (void*)BGSLocation_TypeDescriptor, 0);
    }
    uitempint = *(unsigned*)&this->forcedFromAliasFilter;
    if (uitempint && form) {
        TESFile* formCtxB = TESForm_GetFile(form, -1);  // src: GUESS (low) RTTI context
        TESForm_AddCompileIndex(&uitempint, formCtxB);
        TESForm* resolvedB = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (low) resolved form object
        *(void**)&this->forcedFromAliasFilter = RTDynamicCast_a97da(resolvedB, 0, (void*)TESForm_TypeDescriptor, (void*)BGSKeyword_TypeDescriptor, 0);
    }
    uitempint = *(unsigned*)&this->externalQuest;
    if (uitempint && form) {
        TESFile* formCtxC = TESForm_GetFile(form, -1);  // src: GUESS (low) RTTI context
        TESForm_AddCompileIndex(&uitempint, formCtxC);
        TESForm* resolvedC = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (low) resolved form object
        *(void**)&this->externalQuest = RTDynamicCast_a97da(resolvedC, 0, (void*)TESForm_TypeDescriptor, (void*)TESQuest_TypeDescriptor, 0);
    }
    long remaining = _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);  // src: GUESS (low) post-decrement count
    unsigned int retVal = g_TESDataHandler_CompileFiles_int;  // src: GUESS (low) clamped return value
    if (remaining < 0)
        retVal = 0;
    g_TESDataHandler_CompileFiles_int = retVal;
    return;  // src: GUESS (low)
}

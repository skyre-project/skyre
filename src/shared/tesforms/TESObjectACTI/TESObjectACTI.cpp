// TESObjectACTI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectACTI.h
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESFullName.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadGameBuffer.h"
#include "types/ProcessLists.h"
#include "types/TESObjectACTI.h"
#include <stddef.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESWaterForm.h"
#include "types/NiAVObject.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/BaseExtraList.h"
#include "types/NiNode.h"
#include "types/BGSKeyword.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140279690_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140279690_a0 {
    unsigned char _pad_0[0x40];
    unsigned char modelTextureSwap[0x38];          // 40  src: GUESS (medium)
    unsigned char destructibleForm[0x8];           // 78  src: GUESS (medium)
};
}

namespace {
// Struct_14027a320_xowner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027a320_xowner {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14027a320_xowner) == 0x78, "Struct_14027a320_xowner layout");
}

namespace {
// Struct_14027a5a0_apSaveGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027a5a0_apSaveGameBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_14027a5a0_apSaveGameBuffer) == 0x20, "Struct_14027a5a0_apSaveGameBuffer layout");
}

namespace {
// Struct_14027a5f0_apLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027a5f0_apLoadGameBuffer {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;  // 40  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_14027a5f0_apLoadGameBuffer) == 0x44, "Struct_14027a5f0_apLoadGameBuffer layout");
}

// Opaque_1403b9ec0_outStr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b9ec0_outStr;

namespace {
struct Struct_14027a320_entry;
}

namespace {
// Struct_14027a320_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027a320_entry {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char activationText[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14027a320_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027a320_entry) == 0x18, "Struct_14027a320_entry layout");
}

namespace {
// Struct_140279d20_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140279d20_v8 {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long keyword;                    // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140279d20_v8) == 0x18, "Struct_140279d20_v8 layout");
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void TESModelDB_ExistsIn(const void* name);  // 1401d1610
extern "C" const char* TESModel_GetModel_eb3f0(TESObjectACTI* form);  // 1401eb3f0
extern "C" void* TESBoundAnimObject_ctor(void*);  // 1402790a0
struct BSStringPool__Entry;
extern "C" void TESBoundObject_dtor_79110(void*);  // 140279110
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void BaseFormComponent_dtor_46400(void*);  // 140146400
extern "C" void TESFullName_ctor_4c680(void*);  // 14014c680
struct BGSDestructibleObjectForm;
struct BGSKeywordForm;
struct TESModelTextureSwap;
extern "C" void* BGSModelMaterialSwap_ctor(void*);  // 1401ecce0
extern "C" char* BGSDestructibleObjectForm_ctor(char*);  // 1401d26d0
extern "C" void BGSOpenCloseForm_dtor_7ac80(void*);  // 14027ac80
extern "C" char* BGSKeywordForm_ctor(char*);  // 1401d85e0
extern "C" void TESForm_SetInitialized(void*, bool);  // 1401e60b0
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141815150[];
extern "C" char vtbl_141815178[];
extern "C" char vtbl_141815418[];
extern "C" char vtbl_141815450[];
extern "C" char vtbl_141815490[];
extern "C" char vtbl_1418154b8[];
extern "C" char vtbl_1418154e0[];
namespace {
struct A {
    char d[0x30];
    A() { TESBoundAnimObject_ctor(d); }
    ~A() { TESBoundObject_dtor_79110(d); }
};
struct TFB {
    void* vt;
    TFB() { vt = vtbl_1417e1430; }
    ~TFB() { BaseFormComponent_dtor_46400(this); }
};
struct TF : TFB {
    char m[8];
    TF() { BGSLocalizedString_ctor(m); }
    ~TF() { TESFullName_ctor_4c680(this); }
};
struct C {
    char d[0x38];
    C() { BGSModelMaterialSwap_ctor(d); }
    ~C() { ((TESModelTextureSwap*)d)->Destruct(); }
};
struct D {
    char d[0x10];
    D() { BGSDestructibleObjectForm_ctor(d); }
    ~D() { ((BGSDestructibleObjectForm*)d)->Destruct(); }
};
struct E {
    void* vt;
    E() { vt = vtbl_141815150; }
    ~E() { BGSOpenCloseForm_dtor_7ac80(this); }
};
struct G {
    char d[0x18];
    G() { BGSKeywordForm_ctor(d); }
    ~G() { ((BGSKeywordForm*)d)->Destruct(); }
};
struct Furn : A {
    TF tf;
    C c;
    D d;
    E e;
    G g;
    char tail[0x38];
    Furn() {
        TESObjectACTI* base = (TESObjectACTI*)this;  // src: GUESS (low) (raw view of this for offset writes)
        *(void**)base = vtbl_141815178;
        *(void**)&static_cast<TESFullName&>(*base) = vtbl_141815418;
        *(void**)&static_cast<TESModelTextureSwap&>(*base) = vtbl_141815450;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*base) = vtbl_141815490;
        *(void**)&static_cast<BGSOpenCloseForm&>(*base) = vtbl_1418154b8;
        *(void**)&static_cast<BGSKeywordForm&>(*base) = vtbl_1418154e0;
        base->formType = 0x18;  // form-type byte
        *(long long*)&static_cast<TESMagicTargetForm&>(*base) = 0;
        base->soundActivate = nullptr;
        base->waterForm = nullptr;
        base->flags = 0;
        TESForm_SetInitialized(base, true);
    }
    static void* operator new(size_t, void* place /* src: GUESS (medium) (placement new target) */) { return place; }
};
}
extern "C" char DAT_141815178[];
extern "C" char DAT_141815418[];
extern "C" char DAT_141815450[];
extern "C" char DAT_141815490[];
extern "C" char DAT_1418154b8[];
extern "C" char DAT_1418154e0[];
extern "C" char DAT_141815150[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* DAT_14207aee8;
extern "C" unsigned DAT_14207aecc;
extern "C" void* DAT_14207aed8;
extern "C" unsigned DAT_14207aed0;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    unsigned key;
    unsigned pad;
    void* name;
    Ent* next;
};
}
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void BGSKeywordForm_InitComponent();  // 1401d89d0
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* obj, long vfDelta, void* from, void* to, int isReference);  // 1415a97da
extern "C" long long BSTHashMap_u32_u64_insert_or_assign_7a850(void* tbl, int* key, long long* val, int* out);  // 14027a850
extern "C" bool BSTScatterTable_Remove_7b300(void* tbl, int* key, long long* val);  // 14027b300
extern "C" void* DAT_14207af18;
extern "C" unsigned DAT_14207aefc;
extern "C" void* DAT_14207af08;
extern "C" char DAT_14207aef8[];
extern "C" char DAT_14207aef0[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de1f8[];
extern "C" char DAT_1420de438[];
extern "C" void Actor_TrespassAlarm(char* actor, TESObjectREFR* target, char* victim, int crimeId);  // 140683c70
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void FixedStrings_ctor(void* g);  // 140224be0
extern "C" void BGSAudio_PlayOneShot_598c0(char* self, int zero, float* pos, char* cell);  // 1405598c0
extern "C" void BGSOpenCloseForm_HandleActivate(long long* a, TESObjectREFR* b);  // 1401d9590
extern "C" void dtor_14173cf60(void);
extern "C" int DAT_14219e520;
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14219df98[];
extern "C" char DAT_14219df30[];
namespace {
struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" unsigned* ExtraDataList_GetAshPileRef(void* list, unsigned* out);  // 1401672a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" unsigned int TESObjectREFR_GetInventoryItemCount(char* self, char a2, unsigned char a3);  // 1402e8520
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" const char* DAT_1420ad298;
extern "C" const char* DAT_1420ada48;
extern "C" const char* DAT_1420aed68;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() { BGSLocalizedString_ctor(this); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" char* BGSLoadGameBuffer_LoadStringA_37b30(char* self, char* out);  // 140637b30
extern "C" __int64 UpdateTaggedString(char* self, char* str);  // 14020d150
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    ~TagScope() { *p = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESIdleManager_GetBehaviorGraphNameFromModelAnd3D(const char* a1, NiNode* a2, void* a3);  // 1403b9f30
extern "C" bool TESNPC_GetRootBehaviorGraphName(char* self, void* x);  // 1403be360
namespace {
// Struct_14027a090_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14027a090_entry {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* keyword;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027a090_entry) == 0x18, "Struct_14027a090_entry layout");
}
#pragma optimize("t", on)

// sub_140279580  name: TESObjectACTI::TESObjectACTI  // src: FO4_PDB (TESObjectACTI::TESObjectACTI, grow rv6 G1)
// sub_140279580 -- TESFurniture (TESObjectACTI-derived) in-place constructor: TESBoundAnimObject base,
// TESFullName at +0x30, TESModel at +0x40, TESDestructibleForm at +0x78, BGSOpenCloseForm at +0x88, and the
// object at +0x90; sets the final vtable pointers, form-type byte 0x18, zeroes +0xa8..+0xc1, then calls
// sub_1401e60b0(this, 1). Returns this.
TESObjectACTI* TESObjectACTI::Construct() {
    SKD_FN(140279580);
    __assume(this != 0);
    new ((char*)this) Furn();
    return this;
}

// sub_140279690  name: TESObjectACTI::~TESObjectACTI  // src: FO4_PDB (order: between 140279580 and 140279750; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 310, here 183)
// sub_140279690: constructs TESObjectACTI-derived form in place (vtable stores + sub-object inits), then tail-calls sub_140279110.
void* TESObjectACTI::Destruct() {
    SKD_FN(140279690);
    ((void**)this)[0] = TESObjectACTI_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectACTI_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectACTI_vftable_TESModelTextureSwap;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESObjectACTI_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSOpenCloseForm&>(*this) = TESObjectACTI_vftable_BGSOpenCloseForm;
    void** subObject = (void**)this + 0x12;  // src: GUESS (low) embedded sub-object at +0x90
    *subObject = TESObjectACTI_vftable_BGSKeywordForm;
    ((BGSKeywordForm*)subObject)->Destruct();
    *(void**)&static_cast<BGSOpenCloseForm&>(*this) = BGSOpenCloseForm_vftable;
    ((BGSDestructibleObjectForm*)&((Struct_140279690_a0*)((void**)this))->destructibleForm[0])->Destruct();
    ((TESModelTextureSwap*)&((Struct_140279690_a0*)((void**)this))->modelTextureSwap[0])->Destruct();
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESObjectACTI*)((void**)this))->fullName.data);  // BSFixedString::Release on the name field at +0x38
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    return ((void* (*)(void** a))TESBoundObject_dtor_79110)((void**)this);
}

// sub_140279780  name: TESObjectACTI::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140279780: erase the entry keyed by form->+0x14 from the global scatter table at 0x14207aee8 (24-byte
// entries {u32 key, pad, BSFixedString handle @+8, next* @+0x10}; mask+1 buckets in 0x14207aecc, sentinel
// 0x14207aed8, live-count 0x14207aed0). Walks the bucket chain, unlinks the entry (releasing its string
// handle, and pulling the chained successor into the head slot when the head itself is erased).
void TESObjectACTI::ClearData() {
    SKD_FN(140279780);
    unsigned key = this->formID;
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, key);
    Ent* tbl = (Ent*)g_TESObjectACTI_ptr_2;
    if (!tbl)
        return;
    Ent* e = tbl + (h & (g_TESObjectACTI_int - 1));
    if (!e->next)
        return;
    Ent* sentinel = (Ent*)g_TESObjectACTI_ptr;
    Ent* prev = 0;
    while (e->key != key) {
        prev = e;
        e = e->next;
        if (e == sentinel)
            return;
    }
    Ent* nxt = e->next;
    if (nxt == sentinel) {
        if (prev)
            prev->next = sentinel;
        e->next = 0;
        BSFixedString_Release((clib::BSFixedString*)(&e->name));
        ++g_TESObjectACTI_ClearData_count;
    } else {
        e->next = 0;
        BSFixedString_Release((clib::BSFixedString*)(&e->name));
        if (nxt) {
            *e = *nxt;
        } else {
            e->key = 0;
            e->pad = 0;
            e->name = 0;
            e->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        nxt->next = 0;
        ++g_TESObjectACTI_ClearData_count;
    }
}

// sub_140279890  name: TESObjectACTI::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
bool TESObjectACTI::Load(TESFile* mod) {
    SKD_FN(140279890);
    TESForm_LoadForm((char*)this, (char*)mod);
    ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, 0);
    if (mod->GetCurrentSubRecordType()) {
        do
            this->LoadActivatorData(mod);
        while (mod->NextChunk() && mod->GetCurrentSubRecordType());
    }
    return 1;
}

// sub_140279ce0  name: TESObjectACTI::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140279ce0: if flag bit 3 of [this+0x10] is clear, call sub_140279d20(this) and tail-call sub_1401e60b0(this,1); else return (flags>>3).
void TESObjectACTI::InitItemImpl() {
    SKD_FN(140279ce0);
    unsigned int v = this->formFlags;
    unsigned char b = v >> 3;
    if ((b & 1) == 0) {
        this->InitActivatorData();
        return (void)(((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1));
    }
    return (void)(v >> 3);
}

// sub_140279d20  name: TESObjectACTI::InitActivatorData  // src: FO4_PDB (order: between 140279ce0 and 14027a130; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 432, here 529)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140279d20: cache form lookups into object slots, then hash-table keyword dispatch
BGSKeyword* TESObjectACTI::InitActivatorData() {
    SKD_FN(140279d20);
    long long result;
    BGSKeyword* keyword;
    int crcHash;
    int entryFormId;
    unsigned compileId;
    unsigned objectId;

    ((void (*)(char*, char*))BGSKeywordForm_InitComponent)((char*)&(*(void**)&static_cast<BGSKeywordForm&>(*this)), (char*)this);
    BGSDestructibleObjectForm_ResolveDestructionStages((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)), (char*)this);
    TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);

    compileId = *(unsigned*)&this->__vftable_TESMagicTargetForm_;
    if (compileId && this) {
        TESFile* firstFile = TESForm_GetFile((char*)this, -1);
        TESForm_AddCompileIndex(&compileId, firstFile);
        *(void**)&this->__vftable_TESMagicTargetForm_ = BGSAudio_GetSoundDescriptor_59a10(compileId);
    }
    compileId = *(unsigned*)&this->soundActivate;
    if (compileId && this) {
        TESFile* soundFile = TESForm_GetFile((char*)this, -1);
        TESForm_AddCompileIndex(&compileId, soundFile);
        *(void**)&this->soundActivate = BGSAudio_GetSoundDescriptor_59a10(compileId);
    }
    compileId = *(unsigned*)&this->waterForm;
    if (compileId && this) {
        TESFile* waterFile = TESForm_GetFile((char*)this, -1);
        TESForm_AddCompileIndex(&compileId, waterFile);
        TESForm* resolvedWater = TESForm_GetFormByNumericID(compileId);
        *(void**)&this->waterForm = RTDynamicCast_a97da(resolvedWater, 0, TESForm_TypeDescriptor, TESWaterForm_TypeDescriptor, 0);
    }

    objectId = this->formID;
    result = ((long long (*)(int*, unsigned long long))BSCRC32_CRC_4Bytes)(&crcHash, objectId);
    if (g_FormRegistry_Shutdown_ptr) {
        unsigned long long idx = (unsigned long long)(unsigned)crcHash & (unsigned long long)(g_FormRegistry_Shutdown_qword - 1);
        result = 3 * idx;
        Struct_140279d20_v8* hashEntry = &((Struct_140279d20_v8*)g_FormRegistry_Shutdown_ptr)[idx];
        if (hashEntry->next) {
            result = (long long)g_TESObjectACTI_ptr_3;
            while (hashEntry->formID != objectId) {
                hashEntry = (Struct_140279d20_v8*)hashEntry->next;
                if ((void*)hashEntry == g_TESObjectACTI_ptr_3)
                    return (BGSKeyword*)(result);
            }
            result = hashEntry->keyword;
            keyword = (BGSKeyword*)result;
            if (result) {
                compileId = result;
                if ((unsigned)result) {
                    TESFile* keywordFile = TESForm_GetFile((char*)this, -1);
                    TESForm_AddCompileIndex(&compileId, keywordFile);
                    TESForm* keywordCandidate = TESForm_GetFormByNumericID(compileId);
                    result = (long long)RTDynamicCast_a97da(keywordCandidate, 0, TESForm_TypeDescriptor, BGSKeyword_TypeDescriptor, 0);
                    keyword = (BGSKeyword*)result;
                }
                if (result) {
                    entryFormId = this->formID;
                    return (BGSKeyword*)(BSTHashMap_u32_u64_insert_or_assign_7a850(g_TESObjectACTI_data, &entryFormId, (long long*)&keyword, &crcHash));
                } else {
                    crcHash = this->formID;
                    return (BGSKeyword*)(BSTScatterTable_Remove_7b300(g_TESObjectACTI_InitActivatorData_data, &crcHash, (long long*)&keyword));
                }
            }
        }
    }
    return (BGSKeyword*)(result);
}

// sub_14027a130  name: TESObjectACTI::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14027a130: resolves target/bone transform, runs the guarded virtual dispatch chain and returns 1.
bool TESObjectACTI::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t a4, TESBoundObject* object, int32_t targetCount /* src: GUESS (medium) */) {
    SKD_FN(14027a130);
    BSFadeNode* soundNode = 0;
    char* activatorActor = 0;
    if (activatorRef && activatorRef->formType == 0x3e)
        activatorActor = (char*)activatorRef;
    NiAVObject* targetNode = targetRef->Get3D2();
    int detectionLevel = 1;
    if (activatorActor) {
        if (!targetRef->IsAnOwner((long long*)activatorActor, 1, 0) &&
            ProcessLists_pInstance->RequestHighestDetectionLevelAgainstActor((TESObjectREFR*)activatorActor, &detectionLevel) > 0) {
            TESForm* trespassOwner = targetRef->GetOwner();
            Actor_TrespassAlarm(activatorActor, targetRef, (char*)trespassOwner, -1);
        }
    }
    BGSSoundDescriptorForm* activateSound = this->soundActivate;
    if (activateSound) {
        if (targetNode) {
            if (StatsMenu_InitSkills_guard > *(int*)(*(char**)((char*)__readgsqword(0x58) + g_tls_index * 8) + 0x2A08)) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    FixedStrings_ctor(g_FixedStrings);
                    crt_atexit(dtor_14173cf60);
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            soundNode = (BSFadeNode*)targetNode->GetObjectByName(g_TESObjectACTI_Activate_data);
            activateSound = this->soundActivate;
        }
        char* positionSource = (char*)&soundNode->world.translate.x;
        if (!soundNode)
            positionSource = (char*)&targetRef->data.location.x;
        float soundPosition[3];
        memcpy(soundPosition, positionSource, 12);
        BGSAudio_PlayOneShot_598c0((char*)activateSound, 0, soundPosition, (char*)soundNode);
    }
    TESWaterForm* waterEffect = this->waterForm;
    if (waterEffect) {
        ((void (*)(void*, long long*, char*, unsigned char, long long, int, unsigned long long))(*(const TESWaterForm_vtbl**)(waterEffect))->Activate)(waterEffect, (long long*)targetRef, (char*)activatorRef, a4, (long long)object, targetCount, 0xFFFFFFFFFFFFFFFEull);
    }
    BGSOpenCloseForm_HandleActivate((long long*)targetRef, activatorRef);
    return 1;
}

// sub_14027a320  name: TESObjectACTI::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14027a320: formats activation/door prompt text for a reference.
char TESObjectACTI::GetActivateText(TESObjectREFR* activator, void* dst /* src: GUESS (high) (vtable slot 0x4c a_dst) */) {
    SKD_FN(14027a320);
    FixedStr str;  // src: GUESS (medium)
    unsigned int formID = this->formID;
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, formID);
    bool flag = false;  // src: GUESS (low)
    char* table = ((char*)g_TESObjectACTI_ptr_2);  // src: GUESS (medium)
    if (table) {
        Struct_14027a320_entry* entry = &((Struct_14027a320_entry*)table)[(hash & ((g_TESObjectACTI_int)-1))];  // src: GUESS (medium)
        if (entry->next) {
            char* sentinel = ((char*)g_TESObjectACTI_ptr);  // src: GUESS (medium)
            while (entry->formID != formID) {
                entry = entry->next;
                if ((char*)entry == sentinel)
                    goto after_lookup;
            }
            BSFixedString_assign_b11e0(&str.data, (char**)&entry->activationText);
            flag = true;
        }
    }
after_lookup:
    unsigned int handleTmp;  // src: GUESS (low)
    unsigned int* hPtr = ExtraDataList_GetAshPileRef((char*)&activator->extraList, &handleTmp);  // src: GUESS (medium)
    RefrPtr ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &ref.p);
    if (ref.p) {
        unsigned int res = TESObjectREFR_GetInventoryItemCount(ref.p, 0, 0);  // src: GUESS (medium)
        flag = (res == 0);
        if (!res) {
            RefrPtr droppedRef;  // src: GUESS (low)
            RefrPtr firstDroppedRef;  // src: GUESS (low)
            Struct_14027a320_xowner* xowner = (Struct_14027a320_xowner*)((ref.p[0x1A] == 0x3E) ? ref.p : nullptr);  // src: GUESS (medium)
            if (xowner) {
                BaseExtraList* xlist = (BaseExtraList*)&xowner->extraList;  // src: GUESS (medium)
                xlist->GetDroppedItemRef(&droppedRef);
                xlist->GetFirstValidDroppedItem(&firstDroppedRef);
                if (droppedRef.p || firstDroppedRef.p)
                    flag = false;
            }
        }
        if (flag) {
            const char* emptySuffix = sEmpty;  // src: GUESS (medium)
            const char* markerText = g_pInterfaceStrings->diamondMarker.data;  // src: GUESS (medium)
            const char* searchPrefix = sSearch;  // src: GUESS (medium)
            long long displayName = activator->GetDisplayFullName();  // src: GUESS (low)
            FormatString_27190(dst, "%s\n%s\n%s%s", searchPrefix, displayName, markerText, emptySuffix);
        } else {
            const char* prefix = sSearch;  // src: GUESS (medium)
            long long name = activator->GetDisplayFullName();  // src: GUESS (medium)
            FormatString_27190(dst, "%s\n%s", prefix, name);
        }
    } else {
        const char* prefix = flag ? SkipIDTagPrefix(&str.data) : sActivate;  // src: GUESS (medium)
        long long name = activator->GetDisplayFullName();  // src: GUESS (medium)
        FormatString_27190(dst, "%s\n%s", prefix, name);
    }
    return 1;
}

// sub_14027a5a0  name: TESObjectACTI::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
long long TESObjectACTI::SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14027a5a0);
    ((TESForm*)this)->TESForm::SaveGame((BGSSaveFormBuffer*)apSaveGameBuffer);
    unsigned bufFlags = *(unsigned*)((Struct_14027a5a0_apSaveGameBuffer*)apSaveGameBuffer)->headerChangeFlags;  // src: GUESS (medium) save-buffer flags at +0x1b
    unsigned result = bufFlags >> 2;  // src: GUESS (low) flag bit 2 shifted down
    if ((bufFlags >> 2) & 1) {
        // +0x30 is the embedded TESFullName subobject; its first qword is used as a vtable pointer.
        long long text = (long long)((TESFullName*)(&(*(void**)&static_cast<TESFullName&>(*this))))->GetFullName();  // src: GUESS (low) virtual getter result
        return ((long long (*)(char*, char*, int))BGSSaveGameBuffer_SaveString)(apSaveGameBuffer, (char*)text, 0);
    }
    return result;
}

// sub_14027a5f0  name: TESObjectACTI::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14027a5f0: if (obj->flags & 4) { build temp, set TLS tag 0x65 around sub_14020d150(obj+0x38, temp) }; returns flags>>2 or the call result.
__int64 TESObjectACTI::LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14027a5f0);
    // base TESForm load first, then the flagged extra step
    ((TESForm*)this)->TESForm::LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
    __int64 result = ((Struct_14027a5f0_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags >> 2;  // src: GUESS (medium)
    if ((((Struct_14027a5f0_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags & 4) != 0) {
        char tempBuf[272];  // src: GUESS (low)
        BGSLoadGameBuffer_LoadStringA_37b30(apLoadGameBuffer, tempBuf);
        // per-thread slot tag is set around the nested call and restored by TagScope
        unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
        unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (low)
        TagScope tagScope = {tlsSlot, *tlsSlot};  // src: GUESS (low)
        *tlsSlot = 0x65;
        // fullName (BSFixedString) sits at +0x38; pass its address as the name-setter target
        result = UpdateTaggedString((char*)&this->fullName, tempBuf);
    }
    return result;
}

// sub_14027ad00  name: TESObjectACTI::~TESObjectACTI  // src: COMMONLIB (vtable slot 0x0: ~TESObjectACTI() override)
// sub_14027ad00: TESObjectACTI-style ctor, installs vftable chain, runs member inits, optional delete thunk (size 0xC8).
TESObjectACTI* TESObjectACTI::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14027ad00);
    // vtable chain: primary vftable, then per-base vftables at +0x30..+0x90
    (*(void**)this) = TESObjectACTI_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectACTI_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectACTI_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESObjectACTI_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESObjectACTI_vftable_BGSOpenCloseForm;
    void** keywordFormVftable = &(*(void**)&static_cast<BGSKeywordForm&>(*this));  // src: GUESS (medium)
    *keywordFormVftable = TESObjectACTI_vftable_BGSKeywordForm;
    ((BGSKeywordForm*)keywordFormVftable)->Destruct();
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = BGSOpenCloseForm_vftable;
    ((BGSDestructibleObjectForm*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)))->Destruct();
    ((TESModelTextureSwap*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)))->Destruct();
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    TESBoundObject_dtor_79110(this);
    if (deleteFlag & 1)
        operator_delete_sized(this, 0xc8);
    return this;
}

// sub_14027a030  name: TESObjectACTI::UpdateFormIDMapping  // src: GUESS (confidence: low) (insert_or_assign callee on the nonzero path; formID key from self; no string or vtable slot)
// Dispatches a1->[0x14] (int) with &a2 to sub_14027a850 (if a2 != 0) or sub_14027b300 (else).
__int64 TESObjectACTI::UpdateFormIDMapping(s64 extra /* src: GUESS (low) */) {
    SKD_FN(14027a030);
    // formID is read as raw int bits; the header type is uint32_t, so keep the cast.
    int formID = this->formID;  // src: GUESS (high)
    int keyValue;  // src: GUESS (low)
    int outValue;  // src: GUESS (low)
    if (extra) {
        keyValue = formID;
        return BSTHashMap_u32_u64_insert_or_assign_7a850(g_TESObjectACTI_data, &keyValue, &extra, &outValue);
    } else {
        outValue = formID;
        return BSTScatterTable_Remove_7b300(g_TESObjectACTI_InitActivatorData_data, &outValue, &extra);
    }
}

// sub_14027a090  name: TESObjectACTI::GetCanInteract  // src: FO4_PDB (?GetCanInteract@TESObjectACTI@@SA_NAEAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.2)
// Hash-table lookup by key at a1+0x14, then virtual check (vtbl+0x240) on a2 with the entry's value; returns 1 on miss/fail.
char TESObjectACTI::GetCanInteract(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(14027a090);
    TESForm* self = this;
    unsigned key = self->formID;  // src: GUESS (medium) form ID used as hash key
    unsigned hash;  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    char* table = (char*)g_FormRegistry_Shutdown_ptr;  // src: GUESS (medium) hash table base
    if (!table)
        return 1;
    unsigned long long bucket = (unsigned long long)(g_FormRegistry_Shutdown_qword - 1) & hash;  // src: GUESS (medium) bucket index
    Struct_14027a090_entry* entry = &((Struct_14027a090_entry*)table)[bucket];  // src: GUESS (medium) bucket entry
    if (!entry->next)
        return 1;
    char* tableEnd = (char*)g_TESObjectACTI_ptr_3;  // src: GUESS (medium) end sentinel of chain
    while (entry->formID != key) {
        entry = (Struct_14027a090_entry*)entry->next;
        if ((char*)entry == tableEnd)
            return 1;
    }
    BGSKeyword* keyword = (BGSKeyword*)entry->keyword;  // src: GUESS (medium) value stored in entry
    if (!keyword)
        return 1;
    char r = ref->HasKeywordHelper(keyword);
    if (r)
        return 1;
    return r;
}

// sub_140267690  name: TESObjectACTI::GetIgnoredBySandbox  // src: LE_MAP (by vtable slot, confidence: high: slot 0x22 of TESForm; 2 of 2 other sourced functions in this slot have the name)
bool TESObjectACTI::GetIgnoredBySandbox() {
    SKD_FN(140267690);
    return (this->flags & 0x2) != 0;
}

// sub_1402677d0  name: TESObjectACTI::GetWaterType  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3d of TESObject; the name our header has for it from CommonLib)
TESWaterForm* TESObjectACTI::GetWaterType() {
    SKD_FN(1402677d0);
    return this->waterForm;
}

// sub_14027a690  name: TESObjectACTI::IsWater  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2a of TESForm; 1 of 1 other sourced functions in this slot have the name)
bool TESObjectACTI::IsWater() {
    SKD_FN(14027a690);
    return this->waterForm != nullptr;
}

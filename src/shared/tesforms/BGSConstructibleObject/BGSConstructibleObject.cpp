// BGSConstructibleObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructibleObject.h
#include "types/BaseFormComponent.h"
#include "types/TESContainer.h"
#include "types/TESCondition.h"
#include "types/BGSKeywordForm.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSConstructibleObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_14025dec0_DAT_1431a5438: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025dec0_DAT_1431a5438 {
    unsigned char _pad_0[0x10];
    void* itemExtra;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025dec0_DAT_1431a5438) == 0x18, "Struct_14025dec0_DAT_1431a5438 layout");
}

namespace {
// Struct_14025e7a0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025e7a0_vftable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025e7a0_vftable) == 0x18, "Struct_14025e7a0_vftable layout");
}
struct PlayerCharacter;

// Opaque_14025dec0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025dec0_p;

namespace {
// Struct_14025de90_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025de90_vt {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14025de90_vt) == 0x18, "Struct_14025de90_vt layout");
}
extern "C" char* TESContainer_ctor(char* a);  // 1401dffe0
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char DAT_14180bdf0[];
struct TESCondition;
struct TESObjectREFR;
struct Node;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void TESCondition_ClearAllConditionItems(void* p);  // 1404a6d90
extern "C" void TESContainer_dtor_e0000(void* p);  // 1401e0000
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" bool ContainerItemExtra_Load(char* self, char* file);  // 140155d30
extern "C" char* TESContainer_AddObject(void* self, void* record);  // 1401e0610
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESCondition_Load(void** self, char* apFile);  // 1404a6870
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* DAT_1431a5438;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct COCTElem {
    void* p;
    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
};

struct COEDObj {
    char pad[0x18];
    __forceinline COEDObj() {
        ContainerItemExtra_ctor((char*)this);
    }
    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct CNTOData {
    unsigned a;
    unsigned b;
};

}
extern "C" void TESContainer_InitItem(void* a, void* b);  // 1401e01d0
extern "C" void TESCondition_InitItem(void* a, void* b);  // 1404a6940
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420de438[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int TESValueForm_GetFormValue(void* form /* src: GUESS (medium) */);  // 1401f3560
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420aabf8;
extern "C" float DAT_1420aabe0;
extern "C" float DAT_1420aac10;

// sub_14025dd80  name: BGSConstructibleObject::BGSConstructibleObject  // src: LE_MAP (??0BGSConstructibleObject@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSConstructibleObject ctor: base init, vtable store, member ctors, field defaults, virtcall on +0x20.
BGSConstructibleObject* BGSConstructibleObject::Construct() {
    SKD_FN(14025dd80);
    try {
        // base TESForm ctor runs first, then the vtable is replaced with the derived one
        this->TESForm::Construct();
        *(char**)this = BGSConstructibleObject_vftable;
        TESContainer_ctor((char*)&this->requiredItems);
        TESCondition_ctor((char*)&this->conditions);
        *(unsigned short*)&this->data = 1;
        this->formType = 0x31;
        this->createdItem = nullptr;
        this->benchKeyword = nullptr;
        // call slot 1 of the requiredItems sub-object's vtable
        (*(void (**)(char*))(*(char**)&this->requiredItems + 8))((char*)&this->requiredItems);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14025de00  name: BGSConstructibleObject::~BGSConstructibleObject  // src: LE_MAP (??1BGSConstructibleObject@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSConstructibleObject destructor: reset vptr, destroy members at +0x38/+0x20, tail-call base dtor.
void BGSConstructibleObject::Destruct() {
    SKD_FN(14025de00);
    *((void**)this) = BGSConstructibleObject_vftable;
    (*(void (**)(void*))((char*)*(void**)&this->requiredItems + 0x10))(&this->requiredItems);
    TESCondition_ClearAllConditionItems(&this->conditions);
    TESCondition_dtor((Node**)&this->conditions);
    TESContainer_dtor_e0000(&this->requiredItems);
    this->TESForm::Destruct();
}

// sub_14025de90  name: BGSConstructibleObject::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14025de90 -- vt = *(p+0x20); vt[2](p+0x20); tail-call sub_1404a6d90(p+0x38).
void BGSConstructibleObject::ClearData() {
    SKD_FN(14025de90);
    void** vt = (void**)this->requiredItems.__vftable;
    ((void (*)(void*))(*(const TESContainer_vtbl**)&this->requiredItems)->ClearDataComponent)(&this->requiredItems);  // class: GUESS (confidence: medium) (read, not recorded)
    TESCondition_ClearAllConditionItems(&this->conditions);
}

// sub_14025dec0  name: BGSConstructibleObject::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14025dec0 — TESObjectTREE::Load (form chunk loader)
bool BGSConstructibleObject::Load(TESFile* mod) {
    SKD_FN(14025dec0);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    unsigned sig = mod->GetCurrentSubRecordType();
    if (!sig)
        return 1;

    do {
        switch (sig) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_14025dec0_p* p = (Opaque_14025dec0_p*)buf.ptr;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414d56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41445443:  // 'CTDA'
            TESCondition_Load((void**)&this->conditions, (char*)mod);
            break;
        case 0x314d414e:  // 'NAM1'
            if (mod->isBigEndian && mod->actualChunkSize < 2u)
                this->data.numConstructed = _rotr16(this->data.numConstructed, 8);
            mod->ReadData(&this->data, 2);
            if (mod->isBigEndian)
                this->data.numConstructed = _rotr16(this->data.numConstructed, 8);
            break;
        case 0x444e424f:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4d414e42: {  // 'BNAM'
            unsigned val = 0;
            mod->ReadData(&val, 4);
            if (mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->benchKeyword = val;
            break;
        }
        case 0x4d414e43: {  // 'CNAM'
            unsigned val = 0;
            mod->ReadData(&val, 4);
            if (mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->createdItem = val;
            break;
        }
        case 0x44454f43:  // 'COED'
        case 0x4f544e43:  // 'CNTO'
        case 0x54434f43: {  // 'COCT'
            TagScope tag(0x65);
            unsigned subsig = mod->GetCurrentSubRecordType();
            if (subsig == 0x54434f43) {
                unsigned count = 0;
                mod->ReadData(&count, 4);
                if (mod->isBigEndian)
                    count = _byteswap_ulong(count);
                unsigned n = count;
                if (n && !this->requiredItems.containerObjects) {
                    COCTElem* arr = new COCTElem[n];
                    this->requiredItems.containerObjects = arr;
                    memset(arr, 0, (size_t)n * 8);
                    this->requiredItems.numContainerObjects = n;
                }
            } else if (subsig == 0x4f544e43) {
                CNTOData cnto = {0, 0};
                mod->ReadData(&cnto, 8);
                if (mod->isBigEndian) {
                    cnto.a = _byteswap_ulong(cnto.a);
                    cnto.b = _byteswap_ulong(cnto.b);
                }
                g_BGSConstructibleObject_Load_ptr = TESContainer_AddObject(&this->requiredItems, &cnto);
            } else if (subsig == 0x44454f43) {
                if (g_BGSConstructibleObject_Load_ptr) {
                    COEDObj* obj = new COEDObj();
                    ((Struct_14025dec0_DAT_1431a5438*)g_BGSConstructibleObject_Load_ptr)->itemExtra = obj;
                    ContainerItemExtra_Load((char*)obj, (char*)mod);
                    g_BGSConstructibleObject_Load_ptr = 0;
                }
            }
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
        sig = mod->GetCurrentSubRecordType();
    } while (sig);

    return 1;
}

// sub_14025e2c0  name: BGSConstructibleObject::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14025e2c0: conditionally resolves two cached form pointers (+0x40 TESBoundObject, +0x48 BGSKeyword) via RTTI casts, then calls sub_1401e60b0.
unsigned int BGSConstructibleObject::InitItemImpl_14025e2c0() {
    SKD_FN(14025e2c0);
    unsigned s = this->formFlags >> 3;
    if (s & 1)
        return s;
    TESContainer_InitItem((char*)&this->requiredItems, this);
    TESCondition_InitItem((char*)&this->conditions, this);
    unsigned formIdKey = *(unsigned*)&this->createdItem;
    if (formIdKey) {
        TESFile* createdFile = TESForm_GetFile((char*)this, -1);
        TESForm_AddCompileIndex(&formIdKey, (long long)createdFile);
        TESForm* createdForm = TESForm_GetFormByNumericID(formIdKey);
        *(void**)&this->createdItem = RTDynamicCast_a97da(createdForm, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    }
    formIdKey = *(unsigned*)&this->benchKeyword;
    if (formIdKey) {
        TESFile* benchFile = TESForm_GetFile((char*)this, -1);
        TESForm_AddCompileIndex(&formIdKey, (long long)benchFile);
        TESForm* benchForm = TESForm_GetFormByNumericID(formIdKey);
        *(void**)&this->benchKeyword = RTDynamicCast_a97da(benchForm, 0, TESForm_TypeDescriptor, BGSKeyword_TypeDescriptor, 0);
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14025e3b0  name: BGSConstructibleObject::CanBeCreatedOnWorkbench  // src: FO4_PDB (?CanBeCreatedOnWorkbench@BGSConstructibleObject@@QEBA_NPEAVTESFurniture@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.1 above the next one)
// Conditional vtable predicate on furnitureObject+0x90; tail-calls sub_1404a6e20(a1+0x38, g, g) when checkConditions is set.
char BGSConstructibleObject::CanBeCreatedOnWorkbench(char* furnitureObject /* src: GUESS (medium) */, char checkConditions /* src: GUESS (medium) */) {
    SKD_FN(14025e3b0);
    if (!furnitureObject)
        return 0;
    char r = ((BGSKeywordForm*)(furnitureObject + 0x90))->HasKeyword(this->benchKeyword);
    if (r && this->conditions.head) {
        if (checkConditions)
            return ((TESCondition*)&this->conditions)->IsTrue((TESObjectREFR*)g_pPlayer, (TESObjectREFR*)g_pPlayer);
    }
    return r;
}

// sub_14025e7a0  name: BGSConstructibleObject::~BGSConstructibleObject  // src: COMMONLIB (vtable slot 0x0: ~BGSConstructibleObject() override)
// BGSConstructibleObject deleting-style dtor: reset vtable, tear down members, optional sized free.
BGSConstructibleObject* BGSConstructibleObject::DeletingDtor(unsigned int flag) {
    SKD_FN(14025e7a0);
    BGSConstructibleObject* self = this;
    try {
        *(void**)self = BGSConstructibleObject_vftable;
        ((BaseFormComponent*)&self->requiredItems)->ClearDataComponent();
        TESCondition_ClearAllConditionItems(&self->conditions);
        TESCondition_dtor((Node**)&self->conditions);
        TESContainer_dtor_e0000(&self->requiredItems);
        self->TESForm::Destruct();
        if ((flag & 1) != 0)
            operator_delete_sized(self, 0x58u);
        return self;
    } catch (...) {
        throw;
    }
}

// sub_140421be0  name: BGSConstructibleObject::GetCraftingCostScale  // src: GUESS (confidence: low) (self is BGSConstructibleObject; scales by created item count and a u16 field, then applies powf and )
float BGSConstructibleObject::GetCraftingCostScale() {
    SKD_FN(140421be0);
    float scale;  // src: GUESS (medium)
    TESForm* createdForm = this->createdItem;  // src: GUESS (low)
    int count;  // src: GUESS (medium)
    // +0x50 is the data[] block; the code reads its first two bytes as a u16 multiplier
    if (createdForm && (count = TESValueForm_GetFormValue(createdForm)) > 0)  // src: GUESS (low)
        scale = count * this->data.numConstructed;
    else
        scale = kFloat_1_copy10;
    return crt_powf(scale, fConstructibleSkilluseExp) * fConstructibleSkillUseMult + fConstructibleSkillUseConst;
}

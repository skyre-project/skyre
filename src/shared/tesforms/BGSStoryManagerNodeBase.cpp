// BGSStoryManagerNodeBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerNodeBase.h
#include "array_element.h"
#include "types/BGSStoryManagerBranchNode.h"
#include "types/BGSStoryManagerNodeBase.h"
#include <windows.h>
#include <stddef.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/_enums.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140536180_subrecordBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140536180_subrecordBuf;

namespace {
// Struct_140535660_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140535660_nextNode {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140535660_nextNode) == 0x38, "Struct_140535660_nextNode layout");
}

namespace {
// Struct_140535660_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140535660_children {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140535660_children) == 0x18, "Struct_140535660_children layout");
}
struct Node;
extern "C" void BGSStoryManagerNodeBase_ClearData(void* self);  // 140536120
extern "C" void TESCondition_dtor(Node** list) throw(...);  // 1404a6810
extern "C" char DAT_1417f5fb0[];
namespace {
struct MemberG {
    ~MemberG() { TESCondition_dtor((Node**)this); }
};
struct Obj {
    void* vptr;
    char pad[0x38];
    MemberG m;
    ~Obj() { BGSStoryManagerNodeBase_ClearData(this); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" char vtbl_1417e16e8[];
namespace {
struct ArrFunctor {
    void* vt;
    char* arr;
    ~ArrFunctor() {}
};
}
extern "C" void TESForm_InitializeData();  // 1401e35b0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void TESCondition_ClearAllConditionItems(void* p);  // 1404a6d90
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" char BGSStoryManagerBranchNode_RemoveChild(BGSStoryManagerBranchNode* a, void* b, int c);  // 1405357a0
extern "C" char* DAT_14219ded8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long TESFile_ReadUInt32_46260(TESFile* file, unsigned* out);  // 140146260
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" char TESCondition_LoadCompact(void** self, TESFile* file);  // 1404a6980
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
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
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" bool TESForm_IsDefaultForm_e6620(char* a);  // 1401e6620
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void TESCondition_InitItem(void* a, TESForm* b);  // 1404a6940
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* src, void* dst, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df848[];
extern "C" char DAT_1420df878[];

// sub_1401c69a0  name: BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase  // src: LE_MAP (??1BGSStoryManagerNodeBase@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Deleting-style dtor for BGSStoryManagerNodeBase-derived object: vtable store, base dtor, member at +0x40 dtor, then sub_1401e3350.
void BGSStoryManagerNodeBase::Destruct() {
    SKD_FN(1401c69a0);
    Obj* self = (Obj*)this;
    self->vptr = BGSStoryManagerNodeBase_vftable;
    self->Obj::~Obj();
    ((TESForm*)self)->Destruct();
}

// sub_1401c7260  name: BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryManagerNodeBase() override)
// BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase (deleting when bit0 set)
BGSStoryManagerNodeBase* BGSStoryManagerNodeBase::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401c7260);
    try {
        // install the base-class vtable before tearing down members
        (*(void**)this) = BGSStoryManagerNodeBase_vftable;
        this->ClearData_140536120();
        // conditions list lives at 0x40; tear it down before the base destructor
        TESCondition_dtor((Node**)&this->conditions);
        this->TESForm::Destruct();
        // bit0 requests the deleting variant: free the object after destruction
        if (flags & 1)
            operator_delete_sized(this, 0x48);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405360f0  name: BGSStoryManagerNodeBase::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1405360f0: calls nop stub sub_1401e35b0, then clears qwords at +0x28/+0x30/+0x38 and returns 0.
void BGSStoryManagerNodeBase::InitializeData() {
    SKD_FN(1405360f0);
    TESForm_InitializeData();
    this->parent = nullptr;
    this->previousSibling = nullptr;
    *(long long*)&this->maxQuests = 0;
    return;
}

// sub_140536120  name: BGSStoryManagerNodeBase::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140536120: calls two helpers, then conditionally dispatches to sub_1405357a0 on a1+0x28 and returns a char.
char BGSStoryManagerNodeBase::ClearData_140536120() {
    SKD_FN(140536120);
    TESForm_ClearData();
    TESCondition_ClearAllConditionItems(&this->conditions);
    char result = TESDataHandler_GetClearingData(g_pTESDataHandler);  // src: GUESS (medium)
    if (!result) {
        result = this->formFlags >> 3;
        if (this->formFlags & 8) {
            BGSStoryManagerBranchNode* parent = this->parent;
            if (parent)
                result = BGSStoryManagerBranchNode_RemoveChild(parent, this, 0);
        }
    }
    return result;
}

// sub_140536180  name: BGSStoryManagerNodeBase::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140536180: TESForm subrecord chunk loader
bool BGSStoryManagerNodeBase::Load(TESFile* mod) {
    SKD_FN(140536180);
    TESForm_LoadForm((char*)this, (char*)mod);
    // loop over subrecord tags until the end of the record
    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (high) (subrecord type code)
        switch (tag) {
        case 0x43544943:  // 'CITC' -- conditions
            TESCondition_LoadCompact((void**)&this->conditions, mod);
            break;
        case 0x44414D56:  // 'VMAD' -- script data
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // 'EDID' -- editor ID string
            TagScope ts(0x65);  // src: GUESS (medium) (scoped TLS alloc tag)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer for the string)
            Opaque_140536180_subrecordBuf* subrecordBuf = (Opaque_140536180_subrecordBuf*)buf.ptr;  // src: GUESS (medium) (raw subrecord payload)
            mod->ReadData(subrecordBuf, 0x200);
            this->SetFormEditorID((const char*)(subrecordBuf));
            break;
        }
        case 0x444E424F:  // 'OBND' -- object bounds
            this->LoadObjectBound(mod);
            break;
        case 0x4D414E44:  // 'DNAM' -- stored into flags
            TESFile_ReadUInt32_46260(mod, (unsigned*)&this->flags);
            break;
        case 0x4D414E45:  // 'ENAM' -- terminal tags
        case 0x4D414E4D:  // 'MNAM'
        case 0x4D414E51:  // 'QNAM'
            return true;
        case 0x4D414E50: {  // 'PNAM' -- parent form ID
            unsigned val = 0;  // src: GUESS (medium) (32-bit form ID read from chunk)
            mod->ReadData(&val, 4);
            if (*(char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->parent = val;
            break;
        }
        case 0x4D414E53: {  // 'SNAM' -- previous sibling form ID
            unsigned val = 0;  // src: GUESS (medium) (32-bit form ID read from chunk)
            mod->ReadData(&val, 4);
            if (*(char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->previousSibling = val;
            break;
        }
        case 0x4D414E58:  // 'XNAM' -- max quests
            mod->ReadData(&this->maxQuests, 4);
            if (*(char*)&mod->isBigEndian)
                this->maxQuests = _byteswap_ulong(this->maxQuests);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_1405363e0  name: BGSStoryManagerNodeBase::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves cached story-manager branch/node forms via RTTI cast, then dispatches the node update.
char BGSStoryManagerNodeBase::InitItemImpl_1405363e0() {
    SKD_FN(1405363e0);
    unsigned char resultByte;  // src: GUESS (low)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned matchIdx;  // src: GUESS (low)
    BGSStoryManagerNodeBase* prevSiblingPtr;  // src: GUESS (low)
    void* resolvedForm;  // src: GUESS (medium)
    unsigned nextIdx;  // src: GUESS (low)
    unsigned childIdx;  // src: GUESS (low)
    unsigned savedPrevSibling;  // src: GUESS (low)
    unsigned savedParent;  // src: GUESS (low)
    resultByte = this->formFlags >> 3;
    if ((this->formFlags & 8) == 0) {
        TESCondition_InitItem(&this->conditions, this);
        TESForm_SetInitialized((char*)this, (char*)1);
        resultByte = *(unsigned*)&this->previousSibling;
        savedParent = *(unsigned*)&this->parent;
        savedPrevSibling = *(unsigned*)&this->previousSibling;
        if (savedParent) {
            TESFile* ctx = TESForm_GetFile(this, idx - 1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&savedParent, (long long)ctx);
            TESForm* parentForm = TESForm_GetFormByNumericID(savedParent);  // src: GUESS (medium)
            resolvedForm = RTDynamicCast_a97da(parentForm, 0, TESForm_TypeDescriptor, BGSStoryManagerBranchNode_TypeDescriptor, 0);
            *(void**)&this->parent = resolvedForm;
            resultByte = (unsigned char)(long long)resolvedForm;
        }
        if (savedPrevSibling) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&savedPrevSibling, (long long)ctx);
            TESForm* siblingForm = TESForm_GetFormByNumericID(savedPrevSibling);  // src: GUESS (medium)
            resolvedForm = RTDynamicCast_a97da(siblingForm, 0, TESForm_TypeDescriptor, BGSStoryManagerNodeBase_TypeDescriptor, 0);
            *(void**)&this->previousSibling = resolvedForm;
            resultByte = (unsigned char)(long long)resolvedForm;
        }
        TESForm* parentRef = this->parent;  // src: GUESS (medium)
        if (parentRef)
            resultByte = ((unsigned char (*)(void*))(*(const TESForm_vtbl**)parentRef)->InitItemImpl)(parentRef);
        TESForm* siblingRef = this->previousSibling;  // src: GUESS (medium)
        if (siblingRef)
            resultByte = ((unsigned char (*)(void*))(*(const TESForm_vtbl**)siblingRef)->InitItemImpl)(siblingRef);
        BGSStoryManagerBranchNode* parentNode = this->parent;  // src: GUESS (medium)
        if (parentNode) {
            if ((char)this->formType != FormType::kStoryManagerEventNode) {
                matchIdx = 0xFFFFFFFF;
                prevSiblingPtr = this->previousSibling;
                if (prevSiblingPtr) {
                    do {
                        if (idx >= parentNode->children.size)
                            break;
                        nextIdx = idx + 1;
                        if (prevSiblingPtr != *ARRAY_ELEMENT(void*, parentNode->children.data, idx))
                            nextIdx = matchIdx;
                        idx = idx + 1;
                        matchIdx = nextIdx;
                    } while (nextIdx == 0xFFFFFFFF);
                    if (matchIdx == 0xFFFFFFFF)
                        goto LABEL_18;
                } else {
                    if (savedPrevSibling)
                        goto LABEL_18;
                    matchIdx = 0;
                }
                childIdx = matchIdx;
                goto LABEL_19;
            LABEL_18:
                childIdx = 0xFFFFFFFF;
            LABEL_19:
                resultByte = ((BGSStoryManagerBranchNode*)parentNode)->AddChild(this, childIdx, 0);
                return resultByte;
            }
        } else if (!savedParent) {
            resultByte = TESForm_IsDefaultForm_e6620((char*)this);
        }
    }
    return resultByte;
}

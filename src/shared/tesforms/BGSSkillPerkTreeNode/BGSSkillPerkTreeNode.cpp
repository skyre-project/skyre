// BGSSkillPerkTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSkillPerkTreeNode.h
#include "types/Struct_1409812b0.h"
#include "types/Struct_140645710.h"
#include "types/Struct_1404466b0.h"
#include "types/Struct_140446550.h"
#include "types/BGSSkillPerkTreeNode.h"
#include <windows.h>
#include "types/ActorValueInfo.h"
#include <stdint.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSPerk.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140645aa0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140645aa0_node {
    unsigned char _pad_0[0x40];
    unsigned int perk;  // 40  src: GUESS (low) (field of BGSSkillPerkTreeNode)
    unsigned char _pad_44[0x14];
    unsigned int skillID;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140645aa0_node) == 0x5C, "Struct_140645aa0_node layout");
}

namespace {
struct Struct_140446550_entry;
}

// Opaque_1409812b0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409812b0_tmp;

namespace {
// Struct_140446550_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140446550_entry {
    void* node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140446550_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140446550_entry) == 0x18, "Struct_140446550_entry layout");
}

namespace {
// Struct_1404466b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404466b0_entry {
    void* node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404466b0_entry) == 0x18, "Struct_1404466b0_entry layout");
}

namespace {
// Struct_1409812b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409812b0_entry {
    unsigned long long node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409812b0_entry) == 0x18, "Struct_1409812b0_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScatterTable_Insert_46780(void* a, unsigned long long* b, unsigned* c, char* d);  // 140446780
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor(BGSSkillPerkTreeNode*, char* walker /* src: GUESS (high) */);  // 140446550
extern "C" long long BGSSkillPerkTreeNode_InitItem(char* self, char* form);  // 140645aa0
extern "C" unsigned int BGSSkillPerkTreeNode_TraverseTree(char* node /* src: GUESS (high) */, char* set /* src: GUESS (low) */);  // 1404466b0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_1418c2988[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char DAT_1418c2988[];
extern "C" void sub_140645480(void* self, BGSSkillPerkTreeNode* a2);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* from, void* to, int isRef);  // 1415a97da
extern "C" long long DebugPrint_Stripped_1fe70(const char* fmt, unsigned id, const char* name, int fid);  // 14021fe70
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc168[];
extern "C" int BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(void* node /* src: GUESS (medium) */, void* set /* src: GUESS (medium) */);  // 1409812b0
namespace {
struct BSTArr {
    void** data;
    unsigned cap;
    unsigned size;
};
struct AllocFunctor {
    void* vt;
    BSTArr* arr;
};
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];

// sub_140446550  name: BGSSkillPerkTreeNode::ForEachNode<CollectPerkTreeNodesFunctor>  // src: LE_MAP (matched by reading the code, confidence: high: walks children with visited set, collecting nodes for ActorValueInfo's destructor to delete; LE map instance)
// sub_140446550 -- recursive visited-set walk (a1 = node: children array +0x10 / count +0x20; a2 = walker state with a
// chained scatter table at +0x08 and an ordered pointer list at +0x30): probe the table, append the node to the
// list if absent, record it (sub_140446780) and recurse over the children until one returns non-1.
unsigned BGSSkillPerkTreeNode::ForEachNode(Struct_140446550* walker /* src: GUESS (high) */) {
    SKD_FN(140446550);
    unsigned result = 1;  // src: GUESS (medium)
    unsigned hashOut;  // src: GUESS (medium)  hash output of sub_140ce25f0; reused as a byte flag below
    unsigned long long notifyArgs[2];  // src: GUESS (medium)  {vtbl, list ptr} for sub_140ce0a20
    BGSSkillPerkTreeNode* nodeKey;  // src: GUESS (medium)  node value passed by address to sub_140446780
    char notifyFlag;  // src: GUESS (low)
    unsigned matchIdx;  // src: GUESS (medium)
    unsigned listSize;  // src: GUESS (medium)
    unsigned appendIdx;  // src: GUESS (medium)
    unsigned childIndex = 0;  // src: GUESS (medium)
    unsigned scanIndex;  // src: GUESS (medium)
    char* bucketTable;  // src: GUESS (medium)
    Struct_140446550_entry* entry;  // src: GUESS (medium)
    char* listPtrSlot;  // src: GUESS (medium)
    size_t bucketIndex;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)this);
    bucketTable = (char*)walker->unk28;
    if (bucketTable) {
        bucketIndex = hashOut & (walker->unk0C - 1);
        entry = &((Struct_140446550_entry*)bucketTable)[bucketIndex];
        if (entry->next) {
            while (entry->node != (void*)this) {
                entry = entry->next;
                if ((char*)entry == (char*)walker->unk18)
                    goto LABEL_5;
            }
            return result;
        }
    }
LABEL_5:
    listPtrSlot = (char*)&walker->unk30;
    matchIdx = 0xFFFFFFFF;
    listSize = walker->unk40;
    scanIndex = 0;
    if (listSize) {
        while (matchIdx == 0xFFFFFFFF) {
            matchIdx = scanIndex;
            if (((unsigned long long*)*(void**)listPtrSlot)[scanIndex] != (unsigned long long)this)
                matchIdx = 0xFFFFFFFF;
            if (++scanIndex >= listSize)
                break;
        }
    }
    if (matchIdx == 0xFFFFFFFF) {
        notifyArgs[0] = (unsigned long long)vtbl_1417e16e8;
        notifyArgs[1] = (unsigned long long)(&walker->unk30);
        appendIdx = BSTArrayBase_AddUninitialized(&walker->unk40, notifyArgs, walker->unk38, 8);
        if (appendIdx != 0xFFFFFFFF)
            ((unsigned long long*)*(void**)listPtrSlot)[appendIdx] = (unsigned long long)this;
    }
    *(unsigned char*)&hashOut = 1;
    nodeKey = this;
    BSScatterTable_Insert_46780(&walker->unk08, (unsigned long long*)&nodeKey, &hashOut, &notifyFlag);
    while (childIndex < this->children.size) {
        unsigned childResult = BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor((BGSSkillPerkTreeNode*)(((void**)this->children.data)[childIndex]), (char*)walker);  // src: GUESS (medium)
        result = childResult;
        childIndex++;
        if (childResult != 1)
            return childResult;  // src: GUESS (low)
    }
    return result;
}

// sub_1404466b0  name: BGSSkillPerkTreeNode::TraverseTree  // src: GUESS (confidence: medium) (DFS over children with a hashed visited-set; returns early on non-1 child result; sole caller is per)
// sub_1404466b0: hashed-set lookup of key a1 in table a2; on miss, insert and recurse over children of a1.
unsigned int BGSSkillPerkTreeNode::TraverseTree(Struct_1404466b0* set /* src: GUESS (low) */) {
    SKD_FN(1404466b0);
    BGSSkillPerkTreeNode* const self = this;
    unsigned int result = 1;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* buckets = (char*)set->unk28;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long idx = (unsigned long long)(set->unk0C - 1) & (unsigned long long)hash;
        Struct_1404466b0_entry* entry = &((Struct_1404466b0_entry*)buckets)[idx];  // src: GUESS (medium)
        if (entry->next) {
            while (entry->node != (char*)this) {
                entry = (Struct_1404466b0_entry*)entry->next;
                if ((void**)entry == (void**)set->unk18)
                    goto LABEL_5;
            }
            return result;
        }
    }
LABEL_5:
    BGSSkillPerkTreeNode_InitItem((char*)this, (char*)set->unk30);
    *(unsigned char*)&hash = 1;
    BGSSkillPerkTreeNode* key = this;  // src: GUESS (medium)
    unsigned char out;
    ((void (*)(void* a, void* b, void* c, void* d))BSScatterTable_Insert_46780)(&set->unk08, &key, &hash, &out);
    unsigned int childIndex = 0;  // src: GUESS (high)
    while (childIndex < self->children.size) {
        unsigned int childResult = BGSSkillPerkTreeNode_TraverseTree(((char**)self->children.data)[(unsigned long long)childIndex], (char*)set);  // src: GUESS (medium)
        childIndex = childIndex + 1;
        result = childResult;
        if (childResult != 1)
            return childResult;  // src: GUESS (low)
    }
    return result;
}

// sub_140446920  name: BGSSkillPerkTreeNode::BGSSkillPerkTreeNode  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140446920 -- BGSSkillPerkTreeNode constructor: vtable, id (a2), two {heap array, count} member
// pairs, trailing fields, owner (a3) at +0x58.
BGSSkillPerkTreeNode* BGSSkillPerkTreeNode::Construct(int id /* src: GUESS (medium) */, ActorValueInfo* owner /* src: GUESS (medium) */) {
    SKD_FN(140446920);
    try {
        *(char**)this = vtbl_1418c2988;
        this->index = id;
        BSTArrayHeapAllocator_ctor((char*)&this->children);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&this->children.size);  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)&this->parents);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&this->parents.size);  // src: GUESS (low)
        this->perk = nullptr;
        *(long long*)&this->unk48 = 1;
        this->perkGridY = 0;
        this->associatedSkill = owner;
        *(long long*)&this->horizontalPosition = 0;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140446e50  name: BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSSkillPerkTreeNode() = default)
// sub_140446e50: unconditional base call, then optional sized free (size 0x68) of `this`; returns this.
BGSSkillPerkTreeNode* BGSSkillPerkTreeNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140446e50);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140645320  name: BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode  // src: GUESS (confidence: medium) (first writes the vtable at offset 0, then releases two holder members at +0x28 and +0x38 and +0x10 a)
// BGSSkillPerkTreeNode: set vtable, tear down two holder members (+0x28/+0x38, +0x10/+0x20).
void BGSSkillPerkTreeNode::Destruct() {
    SKD_FN(140645320);
    try {
        // Install the BGSSkillPerkTreeNode vtable at offset 0.
        (*(const BGSSkillPerkTreeNode_vtbl**)this) = (const BGSSkillPerkTreeNode_vtbl*)BGSSkillPerkTreeNode_vftable;
        if (this->parents.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->parents);
            this->parents.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->parents.size);
        BSTArrayHeapAllocator_dtor(&this->parents);
        if (this->children.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->children);
            this->children.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->children.size);
        BSTArrayHeapAllocator_dtor(&this->children);
    } catch (...) {
        throw;
    }
}

// sub_140645710  name: BGSSkillPerkTreeNode::LinkChildren  // src: GUESS (confidence: medium) (resolves child form IDs to object pointers by scanning a form array, then links each pair)
// Resolves IDs in a1's array to object pointers from a2's array and links each resolved pair.
void BGSSkillPerkTreeNode::LinkChildren(Struct_140645710* formArray /* src: GUESS (low) */) {
    SKD_FN(140645710);
    unsigned int childIndex = 0;  // src: GUESS (medium)
    if (this->children.size > 0) {
        do {
            // Each child slot holds a placeholder whose low dword is a form ID until it is resolved.
            BGSSkillPerkTreeNode** childSlot = (BGSSkillPerkTreeNode**)(&((unsigned long long*)this->children.data)[(uint64_t)childIndex]);  // src: GUESS (medium)
            unsigned int targetId = *(unsigned int*)childSlot;  // src: GUESS (medium)
            BGSSkillPerkTreeNode* resolved = nullptr;  // src: GUESS (medium)
            unsigned int formCount = formArray->unk18;  // src: GUESS (medium)
            unsigned int formIndex = 0;  // src: GUESS (low)
            do {
                BGSSkillPerkTreeNode* prevResolved = resolved;  // src: GUESS (low)
                if (formIndex >= formCount) {
                    break;
                }
                resolved = ((BGSSkillPerkTreeNode**)formArray->unk08)[formIndex];
                if (resolved->index != targetId) {
                    resolved = prevResolved;
                }
                ++formIndex;
            } while (!resolved);
            *childSlot = resolved;
            ::sub_140645480(resolved, this);
            ++childIndex;
        } while (childIndex < this->children.size);
    }
}

// sub_140645aa0  name: BGSSkillPerkTreeNode::InitItem  // src: LE_MAP (?InitItem@BGSSkillPerkTreeNode@@QAEXPAVActorValueInfo@@@Z, matched by unique string "MASTERFILE: Could not find skill %08X for tree n...")
// sub_140645aa0: resolve perk (+0x40) and skill (+0x58) form pointers for a tree node, logging on failure.
BGSPerk* BGSSkillPerkTreeNode::InitItem(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140645aa0);
    Struct_140645aa0_node* node /* src: GUESS (medium) */ = (Struct_140645aa0_node*)this;
    long long result = node->perk;  // src: GUESS (low)
    unsigned lookupID;  // src: GUESS (medium)
    if ((unsigned)result) {
        lookupID = result;
        if (form) {
            TESFile* ownerFile = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&lookupID, ownerFile);
            TESForm* perk = TESForm_GetFormByNumericID(lookupID);  // src: GUESS (medium)
            result = (long long)RTDynamicCast_a97da(perk, 0, (void*)TESForm_TypeDescriptor, (void*)BGSPerk_TypeDescriptor, 0);
            *(long long*)&this->perk = result;
            if (!result) {
                // failure path: report the perk and owning skill for the log message
                int formIDValue = form->formID;  // src: GUESS (medium)
                const char* editorID = form->GetFormEditorID();  // src: GUESS (medium)
                result = DebugPrint_Stripped_1fe70("MASTERFILE: Could not find perk %08X for tree node in skill '%s' (%08X)", lookupID, editorID, formIDValue);
                this->perk = nullptr;
            }
        }
    }
    unsigned skillID = node->skillID;  // src: GUESS (medium)
    lookupID = skillID;
    if (skillID) {
        s64 retries = 0x12;  // src: GUESS (low)
        while (1) {
            result = (long long)TESForm_GetFormByNumericID(skillID);
            if (result)
                *(long long*)&this->associatedSkill = result;
            else
                result = (long long)this->associatedSkill;
            if (!--retries)
                break;
            skillID = lookupID;
        }
        if (!result) {
            int formIDValue = form->formID;  // src: GUESS (medium)
            const char* editorID = form->GetFormEditorID();  // src: GUESS (medium)
            result = DebugPrint_Stripped_1fe70("MASTERFILE: Could not find skill %08X for tree node in skill '%s' (%08X)", lookupID, editorID, formIDValue);
            this->associatedSkill = nullptr;
        }
    }
    return (BGSPerk*)(result);
}

// sub_1409812b0  name: BGSSkillPerkTreeNode::ForEachNode<GetPerkNode>  // src: LE_MAP (matched by reading the code, confidence: high: same walk, stops at the node whose index matches; StatsMenu and StatsNode callers; LE map instance)
// Recursive set lookup-or-insert over a hashed node graph; recurses into children of node.
int BGSSkillPerkTreeNode::ForEachNode_812b0(Struct_1409812b0* set /* src: GUESS (medium) */) {
    SKD_FN(1409812b0);
    BGSSkillPerkTreeNode* const self = this;  // src: GUESS (high)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    Struct_1409812b0_entry* buckets = (Struct_1409812b0_entry*)set->unk28;  // src: GUESS (medium)
    if (buckets) {
        u64 bucketIdx = (unsigned long long)(set->unk0C - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        Struct_1409812b0_entry* entry = &buckets[bucketIdx];  // src: GUESS (medium)
        if (entry->next) {
            while (entry->node != (unsigned long long)this) {
                entry = (Struct_1409812b0_entry*)entry->next;
                if ((void*)entry == set->unk18)
                    goto L5;
            }
            return 1;
        }
    }
L5: {
    int nodeFlag = self->index;  // src: GUESS (low)
    int setFlag = set->unk38;  // src: GUESS (low)
    if (nodeFlag == setFlag)
        set->unk30 = this;
    unsigned childIdx = 0;  // src: GUESS (medium)
    ((unsigned char*)&hash)[0] = 1;
    BGSSkillPerkTreeNode* keyRef = this;  // src: GUESS (medium)
    int result = nodeFlag != setFlag;  // src: GUESS (medium)
    Opaque_1409812b0_tmp* tmp;  // src: GUESS (low)
    ((void (*)(void* self, void* key, void* val, void* out))BSScatterTable_Insert_46780)(&set->unk08, &keyRef, &hash, &tmp);
    if (nodeFlag != setFlag) {
        while (childIdx < self->children.size) {
            int r = BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(self->children.items[childIdx], set);  // src: GUESS (medium)
            childIdx = childIdx + 1;
            result = r;
            if (r != 1)
                return r;
        }
    }
    return result;
}
}

// sub_1406453c0  name: BGSSkillPerkTreeNode::AddUniqueToArray  // src: GUESS (confidence: low) (linear search of array at +0x10, appends only if absent, then calls back with item and self)
// sub_1406453c0: find a2 in BSTArray at a1+0x10; if absent, append it; then call sub_140645480(a2, a1).
void BGSSkillPerkTreeNode::AddUniqueToArray(BGSSkillPerkTreeNode* item /* src: GUESS (medium) */) {
    SKD_FN(1406453c0);
    BSTArr* arr = (BSTArr*)&this->children;  // src: GUESS (high) array at +0x10
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, -1 if absent
    unsigned n = arr->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (high) loop counter
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (arr->data[i] != (void*)item) idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
        if (idx != 0xFFFFFFFF) return;  // already present
    }
    AllocFunctor f;  // src: GUESS (medium) allocator functor for append
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = arr;
    unsigned r = BSTArrayBase_AddUninitialized(&this->children.size, &f, arr->cap, 8);  // src: GUESS (low) new slot index
    if (r != 0xFFFFFFFF) arr->data[r] = item;
    ::sub_140645480(item, this);
}

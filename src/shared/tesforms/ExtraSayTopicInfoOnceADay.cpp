// ExtraSayTopicInfoOnceADay: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSayTopicInfoOnceADay.h
#include "types/MemoryManager.h"
#include "types/SayTopicOnceADayNode.h"
#include "types/SayTopicOnceADayListNode.h"
#include "types/ExtraSayTopicInfoOnceADay.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names

namespace {
// Struct_140186d10_node: a record only this function uses, as far as it is known; src: SHAPE (used as SayTopicOnceADayNode by the code it comes from or goes to, field names from there)
struct Struct_140186d10_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140186d10_node) == 0x10, "Struct_140186d10_node layout");
}

namespace {
// Struct_14018fac0_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018fac0_iter {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018fac0_iter) == 0x10, "Struct_14018fac0_iter layout");
}

namespace {
// Struct_140186c10_first: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140186c10_first {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140186c10_first) == 0x10, "Struct_140186c10_first layout");
}
extern "C" char DAT_1417ed550[];
extern "C" char vtbl_1417ed550[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSSimpleList_SayOnceTopicInfos_dtor(SayTopicOnceADayNode*, int);  // 14018ec50
extern "C" char DAT_1417e5f20[];
namespace {
__forceinline void FreeObj16(void* p /* src: GUESS (high) (passed to the 0x10-byte free routine) */) {
    operator_delete_sized(p, 0x10);
}
}
typedef void (*FreeFn)(void*, int);
typedef void (*ReleaseFn)(void*, int);

// sub_140186b80  name: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay  // src: LE_MAP (??0ExtraSayTopicInfoOnceADay@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraSayTopicInfoOnceADay ctor: vptr, zero +8, lazy MM once-init, alloc 0x10 zeroed block into +0x10.
ExtraSayTopicInfoOnceADay* ExtraSayTopicInfoOnceADay::Construct_140186b80() {
    SKD_FN(140186b80);
    this->next = 0;
    (*(void**)this) = ExtraSayTopicInfoOnceADay_vftable;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    SayTopicOnceADayListNode* allocated = (SayTopicOnceADayListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (allocated) {
        allocated->item = 0;
        allocated->next = 0;
    }
    this->saidOnceTopicInfos = (clib::BSSimpleList<SayOnceTopicInfos*>*)allocated;
    return this;
}

// sub_140186c10  name: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay  // src: LE_MAP (??0ExtraSayTopicInfoOnceADay@@QAE@PAVSayOnceTopicInfos@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140186c10 -- ExtraSayTopicInfoOnceADay ctor: allocate head node (16 bytes), optionally insert param as first entry
ExtraSayTopicInfoOnceADay* ExtraSayTopicInfoOnceADay::Construct_140186c10(long long entry /* src: GUESS (low) */) {
    SKD_FN(140186c10);
    SayTopicOnceADayNode* newNode = 0;  // src: GUESS (medium) -- second node, only set when the head is non-empty
    this->next = 0;
    (*(const ExtraSayTopicInfoOnceADay_vtbl**)this) = (const ExtraSayTopicInfoOnceADay_vtbl*)vtbl_1417ed550;
    Struct_140186c10_first* head = (Struct_140186c10_first*)MMAlloc(0x10);
    Struct_140186c10_first* first = (Struct_140186c10_first*)newNode;  // src: GUESS (medium) -- list head pointer
    if (head != 0) {
        head->unk00 = 0;
        head->unk08 = 0;
        first = head;
    }
    this->saidOnceTopicInfos = (clib::BSSimpleList<SayOnceTopicInfos*>*)first;
    if (entry != 0) {
        if (first->unk00 != 0) {
            SayTopicOnceADayNode* nn = (SayTopicOnceADayNode*)MMAlloc(0x10);  // src: GUESS (low) -- new list node
            if (nn != 0) {
                *(long long*)&nn->topicInfos = first->unk00;
                nn->next = 0;
                newNode = nn;
            }
            *(long long*)&newNode->next = first->unk08;
            first->unk08 = (long long)newNode;
        }
        first->unk00 = entry;
    }
    return this;  // src: GUESS (low)
}

// sub_140186d10  name: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay  // src: FO4_PDB (??1ExtraSayTopicInfoOnceADay@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 6.0)
// ExtraSayTopicInfoOnceADay dtor body: reset vtable, free pair list at +0x10, restore BSExtraData vtable.
void** ExtraSayTopicInfoOnceADay::Destruct() {
    SKD_FN(140186d10);
    void** extra = (void**)this;  // src: GUESS (medium) (object the dtor runs on)
    *extra = ExtraSayTopicInfoOnceADay_vftable;
    SayTopicOnceADayListNode* pairs = (SayTopicOnceADayListNode*)extra[2];  // src: GUESS (medium) (list at +0x10)
    if (pairs) {
        for (;;) {
            void* key = pairs->item;  // src: GUESS (low) (first pair slot)
            if (!key)
                break;
            SayTopicOnceADayNode* value = pairs->next;  // src: GUESS (low) (second pair slot)
            if (value) {
                pairs->next = value->next;
                pairs->item = value->topicInfos;
                value->next = 0;
                value->topicInfos = 0;
                FreeObj16(value);
            } else {
                pairs->item = 0;
            }
            FreeObj16(key);
        }
        SayTopicOnceADayListNode* pairHead = (SayTopicOnceADayListNode*)extra[2];  // src: GUESS (medium) (list head reloaded for second pass)
        if (pairHead) {
            for (Struct_140186d10_node* node = (Struct_140186d10_node*)pairHead->next; node; *(void**)& pairHead->next = node) {  // src: GUESS (low) (chain walk)
                void** nextSlot = (void**)&node->next;  // src: GUESS (low) (link field)
                node = (Struct_140186d10_node*)*nextSlot;
                *nextSlot = 0;
                SayTopicOnceADayNode* head = pairHead->next;  // src: GUESS (low) (detached node)
                if (head)
                    BSSimpleList_SayOnceTopicInfos_dtor(head, 1);
            }
            pairHead->item = 0;
            FreeObj16(pairHead);
        }
    }
    *extra = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018fac0  name: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSayTopicInfoOnceADay())
// sub_14018fac0: ExtraSayTopicInfoOnceADay dtor body (frees topic list, resets vtables, optional delete).
ExtraSayTopicInfoOnceADay* ExtraSayTopicInfoOnceADay::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018fac0);
    SayTopicOnceADayListNode* listHead;  // src: GUESS (medium) (this[2] list head)
    void** entry;  // src: GUESS (medium) (first node's payload)
    SayTopicOnceADayNode* child;  // src: GUESS (medium) (entry's next link)
    SayTopicOnceADayListNode* list;  // src: GUESS (medium) (list head reloaded after first pass)
    Struct_14018fac0_iter* iter;  // src: GUESS (low) (walks list chain)
    void** nextPtr;  // src: GUESS (low) (saved next link)
    SayTopicOnceADayNode* node;  // src: GUESS (low) (current chain node)

    // reset vtable to base
    *((void**)this) = ExtraSayTopicInfoOnceADay_vftable;
    listHead = (SayTopicOnceADayListNode*)((void**)this)[2];
    if (listHead) {
        for (;;) {
            entry = (void**)listHead->item;
            if (!entry)
                break;
            child = listHead->next;
            if (child) {
                listHead->next = child->next;
                listHead->item = child->topicInfos;
                child->next = 0;
                child->topicInfos = 0;
                ((FreeFn)operator_delete_sized)(child, 0x10);
            } else {
                listHead->item = 0;
            }
            ((FreeFn)operator_delete_sized)(entry, 0x10);
        }
        list = (SayTopicOnceADayListNode*)((void**)this)[2];
        if (list) {
            for (iter = (Struct_14018fac0_iter*)list->next; iter; *(void**)& list->next = iter) {
                nextPtr = (void**)&iter->unk08;
                iter = (Struct_14018fac0_iter*)*nextPtr;
                *nextPtr = 0;
                node = list->next;
                if (node)
                    BSSimpleList_SayOnceTopicInfos_dtor(node, 1);
            }
            list->item = 0;
            ((FreeFn)operator_delete_sized)(list, 0x10);
        }
    }
    // final vtable reset to base type
    *((void**)this) = BSExtraData_vftable;
    if ((freeSelf & 1) != 0)
        ((FreeFn)operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}

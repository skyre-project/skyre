// ExtraPlayerCrimeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPlayerCrimeList.h
#include "types/MemoryManager.h"
#include "types/Struct_140181c40.h"
#include "types/Struct_140181b00.h"
#include "types/ExtraPlayerCrimeList.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names

namespace {
// Struct_14018f6a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018f6a0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018f6a0_node) == 0x10, "Struct_14018f6a0_node layout");
}

// Opaque_140181b90_headLink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140181b90_headLink;

namespace {
// Struct_140181c40_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140181c40_head {
    long long crime;                    // 00  src: GUESS (medium)
    long long headNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140181c40_head) == 0x10, "Struct_140181c40_head layout");
}
extern "C" char DAT_1417ed3f0[];
extern "C" char vtbl_1417ed3f0[];
extern "C" void* BSSimpleList_delete_7bfd0(void* self, unsigned int flags);  // 14017bfd0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];
typedef void (*SizedFreeFn)(void*, unsigned);

// sub_140181b00  name: ExtraPlayerCrimeList::ExtraPlayerCrimeList  // src: LE_MAP (??0ExtraPlayerCrimeList@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraPlayerCrimeList ctor: set vtable, zero +8, allocate 16-byte list block into +0x10, return this.
ExtraPlayerCrimeList* ExtraPlayerCrimeList::Construct_140181b00() {
    SKD_FN(140181b00);
    try {
        this->next = 0;
        (*(void**)(this)) = ExtraPlayerCrimeList_vftable;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_140181b00* listBlock = (Struct_140181b00*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (allocated 16-byte list block)
        if (listBlock) {
            listBlock->item = 0;
            listBlock->next = 0;
        }
        this->crimes = (clib::BSSimpleList<Crime*>*)listBlock;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140181c40  name: ExtraPlayerCrimeList::ExtraPlayerCrimeList  // src: LE_MAP (??0ExtraPlayerCrimeList@@QAE@PAVCrime@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140181c40 -- ExtraPlayerCrimeList ctor: allocate head node (16 bytes), optionally insert param as first entry
ExtraPlayerCrimeList* ExtraPlayerCrimeList::Construct_140181c40(Crime* entry /* src: GUESS (medium) */) {
    SKD_FN(140181c40);
    Struct_140181c40* newHeadNode = 0;  // src: GUESS (medium)
    this->next = 0;
    (*(void**)(this)) = vtbl_1417ed3f0;
    Struct_140181c40_head* head = (Struct_140181c40_head*)MMAlloc(0x10);  // src: GUESS (medium)
    Struct_140181c40_head* list = (Struct_140181c40_head*)newHeadNode;  // src: GUESS (medium)
    if (head != 0) {
        head->crime = 0;
        head->headNode = 0;
        list = head;
    }
    this->crimes = (clib::BSSimpleList<Crime*>*)list;
    if (entry != 0) {
        if (list->crime != 0) {
            // push the existing first entry into a new node so the param becomes the head
            Struct_140181c40* oldHeadCopy = (Struct_140181c40*)MMAlloc(0x10);  // src: GUESS (medium)
            if (oldHeadCopy != 0) {
                *(long long*)&oldHeadCopy->unk00 = list->crime;
                oldHeadCopy->next = 0;
                newHeadNode = oldHeadCopy;
            }
            *(long long*)&newHeadNode->next = list->headNode;
            list->headNode = (long long)newHeadNode;
        }
        list->crime = (long long)entry;
    }
    return this;
}

// sub_14018f6a0  name: ExtraPlayerCrimeList::~ExtraPlayerCrimeList  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPlayerCrimeList())
// ExtraPlayerCrimeList scalar deleting dtor: drain crime-node list, free list head, reset vptr, free self if flags&1.
ExtraPlayerCrimeList* ExtraPlayerCrimeList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f6a0);
    *(void**)this = ExtraPlayerCrimeList_vftable;
    Struct_140181b00* nodeList = (Struct_140181b00*)this->crimes;  // src: GUESS (medium)
    if (nodeList) {
        // Unlink each node from the list head and release it before freeing the list.
        for (Struct_14018f6a0_node* node = (Struct_14018f6a0_node*)nodeList->next; node; nodeList->next = node) {  // src: GUESS (medium)
            char** nextSlot = (char**)&node->next;  // src: GUESS (low)
            node = (Struct_14018f6a0_node*)*nextSlot;
            *nextSlot = 0;
            Opaque_140181b90_headLink* head = (Opaque_140181b90_headLink*)nodeList->next;  // src: GUESS (low)
            if (head)
                BSSimpleList_delete_7bfd0(head, 1);
        }
        nodeList->item = 0;
        ((SizedFreeFn)operator_delete_sized)(nodeList, 0x10);
    }
    *(void**)this = BSExtraData_vftable;
    if (flags & 1)
        ((SizedFreeFn)operator_delete_sized)(this, 0x18);
    return this;
}

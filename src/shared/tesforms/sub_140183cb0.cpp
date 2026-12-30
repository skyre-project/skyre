// name: BGSListForm::CopyFrom  // src: GUESS (confidence: medium) (Same-type guard via vtable+8 form type, frees the destination entry list, then copies source entries)
// sub_140183cb0 -- when param_1 and param_2 are the same extra-data type, free param_1's entry
// list and copy param_2's entries into it (dedup, push-front). TagScope(0x61) + nested per-step.
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"

namespace {
// Struct_140183cb0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183cb0_curNode {
    long long storedItem;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183cb0_curNode) == 0x10, "Struct_140183cb0_curNode layout");
}

namespace {
// Struct_140183cb0_dstList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140183cb0_dstList {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    long long nextNode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140183cb0_dstList) == 0x20, "Struct_140183cb0_dstList layout");
}

extern "C" void BSSimpleList_Clear_7f6b0(void*, long long, long long);  // 14017f6b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_140183cb0(Struct_140183cb0_dstList* dstList /* src: GUESS (medium) */,
                              long long* srcList /* src: GUESS (medium) */) {
    TagScope tag(0x61);

    int typeDst = (*(long long (**)(long long*))(dstList->vtbl + 8))((long long*)dstList);  // src: GUESS (medium)
    int typeSrc = (*(long long (**)(long long*))(*srcList + 8))(srcList);  // src: GUESS (medium)
    if (typeDst == typeSrc) {
        Struct_140183cb0_curNode* head = (Struct_140183cb0_curNode*)((long long*)dstList + 2);  // src: GUESS (medium) sentinel head of entry list
        {
            // Save the global alloc tag and switch to 0x61 while freeing the old entries.
            unsigned savedTag = h5_tlsAllocTag;  // src: GUESS (medium)
            h5_tlsAllocTag = 0x61;
            long long nextNode = dstList->nextNode;  // src: GUESS (medium)
            while (nextNode != 0) {
                long long* nextLink = (long long*)(nextNode + 8);  // src: GUESS (medium)
                nextNode = *nextLink;
                *nextLink = 0;
                Struct_140183cb0_curNode* curNode = (Struct_140183cb0_curNode*)dstList->nextNode;  // src: GUESS (medium)
                if (curNode != 0) {
                    BSSimpleList_Clear_7f6b0(curNode, 0, 0);
                    operator_delete_sized(curNode, 0x10);
                }
                dstList->nextNode = nextNode;
            }
            head->storedItem = 0;
            h5_tlsAllocTag = savedTag;
        }
        // Walk the source list and push each non-duplicate entry onto the destination.
        for (Struct_140183cb0_curNode* srcLink = (Struct_140183cb0_curNode*)(srcList + 2);  // src: GUESS (medium)
             srcLink != 0 && (srcLink->next != 0 || srcLink->storedItem != 0);
             srcLink = (Struct_140183cb0_curNode*)srcLink->next) {
            s64 entry = srcLink->storedItem;  // src: GUESS (medium)
            unsigned savedTag = h5_tlsAllocTag;  // src: GUESS (medium)
            h5_tlsAllocTag = 0x61;
            bool isDup = false;  // src: GUESS (medium)
            for (Struct_140183cb0_curNode* scan = head; scan != 0; scan = (Struct_140183cb0_curNode*)scan->next) {  // src: GUESS (medium)
                if (scan->storedItem == entry) {
                    isDup = true;
                    break;
                }
            }
            if (!isDup && entry != 0) {
                if (head->storedItem != 0) {
                    long long* newNode = (long long*)MMAlloc(0x10);  // src: GUESS (medium)
                    if (newNode != 0) {
                        *newNode = head->storedItem;
                        newNode[1] = 0;
                    }
                    newNode[1] = dstList->nextNode;
                    dstList->nextNode = (long long)newNode;
                }
                head->storedItem = entry;
            }
            h5_tlsAllocTag = savedTag;
        }
    }
}

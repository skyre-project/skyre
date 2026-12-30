// name: TESObjectREFR::ResolveEnableState  // src: GUESS (confidence: medium) (walks holder 0x77 linked-ref children, recursive DFS with visited set, outputs a state int)
// sub_14017e9b0 -- resolve the "enable-state" of an object by walking its linked-ref children
// (holder 0x77): first a terminal-leaf scan, then a recursive DFS with a visited-set (visited).
#include "types/ExtraRoomRefData.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017e9b0_hostNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017e9b0_hostNode {
    unsigned char _pad_0[0x10];
    long long next;                    // 10  src: GUESS (medium)
    long long nextLinkedRoom;                    // 18  src: GUESS (low)
    char isLeafRoom;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14017e9b0_hostNode) == 0x28, "Struct_14017e9b0_hostNode layout");
}

namespace {
// Struct_14017e9b0_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017e9b0_bucket {
    unsigned char _pad_0[0x8];
    long long nextNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14017e9b0_bucket) == 0x10, "Struct_14017e9b0_bucket layout");
}

namespace {
// Struct_14017e9b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017e9b0_cur {
    int roomHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017e9b0_cur) == 0x10, "Struct_14017e9b0_cur layout");
}

namespace {
// Struct_14017e9b0_visited: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017e9b0_visited {
    unsigned char _pad_0[0xC];
    int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1000];
    long long entries;  // 1020  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017e9b0_visited) == 0x1028, "Struct_14017e9b0_visited layout");
}

extern "C" int DAT_14219e55c;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" unsigned long long CRC32Calculator_SizeOf32(void*, void*, void*);  // 14017ae00
extern "C" int* sub_14017e9b0(int*, BaseExtraList*, Struct_14017e9b0_visited*);

extern "C" int* sub_14017e9b0(int* outState /* src: GUESS (medium) */, BaseExtraList* owner /* src: GUESS (medium) */, Struct_14017e9b0_visited* visited /* src: GUESS (medium) */) {
    try {
        *outState = BSUntypedPointerHandle_16_10_hNull;
        ExtraRoomRefData* holder = (ExtraRoomRefData*)owner->GetExtraByType(0x77);  // src: GUESS (medium) holder node for 0x77 links
        if (holder != 0) {
            // pass 1: terminal-leaf scan over the linked-ref children
            Struct_14017e9b0_cur* cur = (Struct_14017e9b0_cur*)((long long)holder->data + 0x10);  // src: GUESS (low) walks linked-ref list
            int key;  // src: GUESS (medium) child form id
            while (cur != 0 && (key = cur->roomHandle) != 0 && *outState == BSUntypedPointerHandle_16_10_hNull) {
                long long childRef = 0;  // src: GUESS (medium) resolved child ref
                BSPointerHandleManagerInterface_GetSmartPointer(&key, &childRef);
                BaseExtraList* refToRelease = (BaseExtraList*)childRef;  // src: GUESS (medium) kept for release
                if (childRef != 0) {
                    Struct_14017e9b0_hostNode* hostNode = (Struct_14017e9b0_hostNode*)((BaseExtraList*)(childRef + 0x70))->GetExtraByType(0x77);  // src: GUESS (low)
                    bool isLeaf;  // src: GUESS (medium) terminal-leaf flag
                    if (hostNode == 0)
                        isLeaf = true;
                    else {
                        hostNode = (Struct_14017e9b0_hostNode*)hostNode->next;
                        if (hostNode->isLeafRoom != 0)
                            isLeaf = true;
                        else
                            isLeaf = (hostNode->nextLinkedRoom == 0 && *(int*)&hostNode->next == 0);  // src: GUESS (low)
                    }
                    if (isLeaf) *outState = key;
                }
                cur = (Struct_14017e9b0_cur*)cur->next;
                if (refToRelease != 0) niRelease((long long)refToRelease);
            }

            // pass 2: recursive DFS, memoised through the visited-set
            unsigned char flag = 1;  // src: GUESS (medium) cached result of recursive DFS
            cur = (Struct_14017e9b0_cur*)((long long)holder->data + 0x10);
            while (cur != 0 && (key = cur->roomHandle) != 0 && *outState == BSUntypedPointerHandle_16_10_hNull) {
                long long childRef2 = 0;  // src: GUESS (medium) resolved child ref
                BSPointerHandleManagerInterface_GetSmartPointer(&key, &childRef2);
                if (childRef2 != 0) {
                    unsigned hash[2];  // src: GUESS (low) CRC32 of key
                    BSCRC32_CRC_4Bytes(hash, key);
                    bool hit = false;  // src: GUESS (medium) visited-set lookup hit
                    if (visited->entries != 0) {
                        // walk the hash bucket chain looking for key
                        Struct_14017e9b0_bucket* bucket = (Struct_14017e9b0_bucket*)((unsigned long long)((visited->capacity - 1U) & hash[0]) * 0x10 +  // src: GUESS (low)
                                                                                     visited->entries);  // src: GUESS (medium) hash bucket
                        long long nextNode = bucket->nextNode;  // src: GUESS (low)
                        while (nextNode != 0) {
                            if (*(int*)bucket == key) {
                                flag = ((int*)bucket)[1];
                                hit = true;
                                break;
                            }
                            bucket = (Struct_14017e9b0_bucket*)*(int**)&bucket->nextNode;
                            nextNode = (long long)bucket - visited->sentinel;
                        }
                    }
                    if (!hit) {
                        // not yet visited: record key in the visited-set, then recurse into its children
                        CRC32Calculator_SizeOf32((void*)((long long)visited + 8), &key, &flag);
                        int tmp;  // src: GUESS (low) out-slot for recursion
                        int* res = sub_14017e9b0(&tmp, (BaseExtraList*)(childRef2 + 0x70), visited);  // src: GUESS (low) recursion result
                        *outState = *res;
                    }
                }
                cur = (Struct_14017e9b0_cur*)cur->next;
                if (childRef2 != 0) niRelease(childRef2);
            }
        }
        return outState;  // src: GUESS (low)
    } catch (...) { throw; }
}

// AlarmPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AlarmPackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AlarmPackage.cpp.
#include "types/MemoryManager.h"
#include "types/AlarmPackage.h"
#include "types/Struct_14017f600.h"
#include "types/AlarmEntryNode.h"
#include "types/Actor.h"
#include "skd_ints.h"
// Opaque_14017f600_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f600_arg;

// Opaque_1407b81c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b81c0_key;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
struct Node {
    long long v;  // src: GUESS (low)
    long long next;  // src: GUESS (low)
    Node(long long x /* src: GUESS (low) */) : v(x), next(0) {}
    static void* operator new(unsigned long long sz /* src: GUESS (low) */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static void operator delete(void*) {}
};
}
namespace {
// Struct_1407b81c0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b81c0_listHead {
    void* crime;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b81c0_listHead) == 0x10, "Struct_1407b81c0_listHead layout");
}
extern "C" void BSSimpleList_RemoveAll_7f600(Struct_14017f600* self, void (*fn)(void*, void*), Opaque_14017f600_arg* arg);
extern "C" long long operator_delete_sized(void* p, unsigned int size);  // 1415a743c

// sub_1407b8100  name: AlarmPackage::AddCrime  // src: FO4_PDB (AlarmPackage::AddCrime, Diaphora partial match (Same rare KOKA hash, ratio 0.858), agrees with candidate rank 1)
// sub_1407b8100 -- set the current element at +0xe0; if one was already set, push it onto the list at +0xe8
// (16-byte nodes {value,next} from the global pool allocator).
void AlarmPackage::AddCrime(long long apcrime /* name src: FO4_PDB */) {
    SKD_FN(1407b8100);
    if (apcrime != 0) {
        if (this->crimes != 0) {
            Node* n = new Node(this->crimes);  // src: GUESS (medium)
            // crimesNext is the list head, accessed as a raw 64-bit value
            n->next = (long long)this->crimesNext;
            *(Node**)&this->crimesNext = n;
            this->crimes = apcrime;
            return;
        }
        this->crimes = apcrime;
    }
}

// sub_1407b81c0  name: AlarmPackage::RemoveAlarmEntry  // src: GUESS (confidence: medium) (unlinks and frees a list node matched by key, then calls Actor::EndInterruptPackage when the list is)
// sub_1407b81c0: find node keyed by a2 in list at a1+0xE0, unlink and free it; if list empty, call sub_140687080(a3,0).
long long AlarmPackage::RemoveAlarmEntry(Opaque_1407b81c0_key* key /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407b81c0);
    Struct_1407b81c0_listHead* listHead = (Struct_1407b81c0_listHead*)&this->crimes;  // list head lives at +0xE0 (src: GUESS (low))
    AlarmEntryNode* firstNode;  // src: GUESS (medium)
    Struct_14017f600* cur;  // src: GUESS (medium)
    Struct_1407b81c0_listHead* prev;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    if (!key)
        goto L14;
    firstNode = this->crimesNext;
    if (!firstNode && !listHead->crime)
        goto L14;
    cur = (Struct_14017f600*)listHead;
    prev = listHead;
    if (!listHead)
        goto L14;
    while (cur->unk00 != key) {
        prev = (Struct_1407b81c0_listHead*)cur;
        cur = cur->unk08;
        if (!cur)
            goto L14;
    }
    if ((Struct_1407b81c0_listHead*)cur == listHead) {
        if (!firstNode) {
            listHead->crime = 0;
            goto L14;
        }
        this->crimesNext = firstNode->next;
        listHead->crime = firstNode->crime;
        firstNode->next = 0;
        BSSimpleList_RemoveAll_7f600((Struct_14017f600*)firstNode, 0, 0);
        result = operator_delete_sized(firstNode, 0x10);
    } else {
        prev->next = cur->unk08;
        cur->unk08 = 0;
        BSSimpleList_RemoveAll_7f600(cur, 0, 0);
        result = operator_delete_sized(cur, 0x10);
    }
L14:
    if (!listHead->next && !listHead->crime)
        return (long long)0 + (actor->EndInterruptPackage(0), 0);  // list empty: end the interrupt package
    return result;
}

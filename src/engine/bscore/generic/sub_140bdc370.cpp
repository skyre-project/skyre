// name: `anonymous namespace'::SynchronizedClipNameVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSAnimGraphVisit::BShkbVisitor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// Reconstruct sub_140bdc370: iterate entries directly or via a block-queue iterator and register matching paths
#include "types/hkReferencedObject.h"
#include "types/_A0xfa78e63f__SynchronizedClipNameVisitor.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
namespace {
// Struct_140bdc370_row: the fields this code uses; src: SHAPE (class not known)
struct Struct_140bdc370_row {
    unsigned char _pad_0[0x50];
    unsigned long long* node;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x38];
};
static_assert(sizeof(Struct_140bdc370_row) == 0x90, "Struct_140bdc370_row layout");
}

namespace {
// Struct_140bdc370_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdc370_unk00 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
}

namespace {
// Struct_140bdc370_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bdc370_entry {
    unsigned char _pad_0[0x38];
    unsigned long long animationName;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140bdc370_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc370_manager {
    unsigned char _pad_0[0x98];
    long long entries;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdc370_manager) == 0xA0, "Struct_140bdc370_manager layout");
}

namespace {
// Struct_140bdc370_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc370_owner {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdc370_owner) == 0x60, "Struct_140bdc370_owner layout");
}

namespace {
// Struct_140bdc370_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdc370_entries {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int entryCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bdc370_entries) == 0x10, "Struct_140bdc370_entries layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned char BSTScatterTable_InsertIfAbsent(void* self, void* path1, void* path2, void* out);  // 140383480
extern "C" void* GetGlobal_afd50();  // 140bafd50
extern "C" long long* GraphTraverser_ctor(void* self, int id, long long key);  // 140be07d0
extern "C" char* GraphTraverser_Next(char* self);  // 140be0960
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

struct FixedStrBase {
    char* data;

    __forceinline FixedStrBase(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }

    __forceinline ~FixedStrBase() {
        BSFixedString_Release(&data);
    }
};

struct FixedStr : FixedStrBase {
    __forceinline FixedStr(const char* s) : FixedStrBase(s) {
        if (!s) {
            BSFixedString_assign_b11e0(&data, InputEvent_QUserEvent_7eed0());
        }
    }
};

struct QueueBlock {
    char data[0x300];
    QueueBlock* next;
};

struct IterBase {
    long long v0;

    __forceinline IterBase() {}
    __forceinline ~IterBase() {
        ScrapHeapAllocator_Dtor(this);
    }
};

struct IterQueue : IterBase {
    QueueBlock* head;
    QueueBlock** tailNextPtr;
    QueueBlock* tail;
    QueueBlock* freeList;
    char* writePtr;
    char* readPtr;
    unsigned int count;
    unsigned int pad3C;

    __forceinline IterQueue() {}

    __forceinline void PopBlock() {
        QueueBlock* cur = head;
        QueueBlock* next = cur->next;
        if (cur == tail) {
            writePtr = nullptr;
            readPtr = nullptr;
            tailNextPtr = &head;
            tail = nullptr;
        } else {
            readPtr = reinterpret_cast<char*>(next);
        }
        DeallocateFromScrapHeap(this, cur);
        head = next;
    }

    __forceinline ~IterQueue() {
        if (count) {
            do {
                readPtr += 0x18;
                if (readPtr >= reinterpret_cast<char*>(head) + 0x300) {
                    PopBlock();
                }
            } while (--count != 0);
        }
        while (head) {
            PopBlock();
        }
        tailNextPtr = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        while (freeList) {
            QueueBlock* next = freeList->next;
            DeallocateFromScrapHeap(this, freeList);
            freeList = next;
        }
    }
};

struct IterMember {
    unsigned long long data[2];

    __forceinline IterMember() {}
    __forceinline ~IterMember() {
        MemoryManager_AutoScrapBuffer_dtor(data);
    }
};

struct BlockIter : IterQueue {
    IterMember member;
    // sub_140be07d0 initialises +0x50 (list tail pointer) and +0x58 (the id) too: the object is 0x60 bytes. With
    // these missing it wrote 0x10 bytes past our local into the saved r14/r15 (found by asm2cpp --call-check)
    unsigned long long listTail;
    int id;
    int pad5C;

    __forceinline BlockIter(int id, long long key) {
        GraphTraverser_ctor(&v0, id, key);
    }
};

static_assert(sizeof(BlockIter) == 0x60, "retail iterator object size (sub_140be07d0 writes up to +0x58)");
}  // namespace

extern "C" long long sub_140bdc370(_A0xfa78e63f__SynchronizedClipNameVisitor* self /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */) {
    int iterFlags = self->traversalFlags;  // src: GUESS (medium)
    Struct_140bdc370_owner* owner;  // src: GUESS (medium)
    Struct_140bdc370_manager* manager;  // src: GUESS (medium)
    if ((iterFlags & 1) != 0 &&
        (owner = (Struct_140bdc370_owner*)*(long long*)&self->character) != 0 &&
        (manager = (Struct_140bdc370_manager*)owner->behaviorGraph) != 0) {
        // Fast path: walk the manager's entry array directly
        Struct_140bdc370_entries* entries = (Struct_140bdc370_entries*)manager->entries;  // src: GUESS (medium)
        unsigned int entryCount = entries->entryCount;  // src: GUESS (medium)
        for (unsigned int idx = 0; idx < entryCount; ++idx) {  // src: GUESS (high)
            uint64_t* entry = (uint64_t*)((Struct_140bdc370_row*)entries->entries)[static_cast<int>(idx)].node;  // src: GUESS (medium)
            if (entry) {
                void* entryType = ((hkReferencedObject*)entry)->getClassType();  // src: GUESS (medium)
                if (entryType == GetGlobal_afd50()) {
                    const char* rawPath = reinterpret_cast<const char*>(((Struct_140bdc370_entry*)entry)->animationName & ~1ULL);  // src: GUESS (medium)
                    if (rawPath) {
                        FixedStr path(rawPath);  // src: GUESS (medium)
                        long long outVal;  // src: GUESS (low)
                        BSTScatterTable_InsertIfAbsent(
                            reinterpret_cast<char*>(*(long long*)&self->clipNames) + 0x08,
                            &path.data,
                            &path.data,
                            &outVal);
                    }
                }
            }
        }
    } else {
        // Slow path: iterate through the block-queue iterator
        BlockIter iter(iterFlags, key);  // src: GUESS (medium)
        for (uint64_t* entry = reinterpret_cast<uint64_t*>(GraphTraverser_Next(reinterpret_cast<char*>(&iter)));  // src: GUESS (medium)
             entry != nullptr;
             entry = reinterpret_cast<uint64_t*>(GraphTraverser_Next(reinterpret_cast<char*>(&iter)))) {
            void* entryType = ((hkReferencedObject*)entry)->getClassType();  // src: GUESS (medium)
            if (entryType == GetGlobal_afd50()) {
                const char* rawPath = reinterpret_cast<const char*>(((Struct_140bdc370_entry*)entry)->animationName & ~1ULL);  // src: GUESS (medium)
                if (rawPath) {
                    FixedStr path(rawPath);  // src: GUESS (medium)
                    long long outVal;  // src: GUESS (low)
                    BSTScatterTable_InsertIfAbsent(
                        reinterpret_cast<char*>(*(long long*)&self->clipNames) + 0x08,
                        &path.data,
                        &path.data,
                        &outVal);
                }
            }
        }
    }
    return 1;
}

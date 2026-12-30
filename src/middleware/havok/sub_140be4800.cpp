// name: BShkbUtils::LoadAnimationsOfGraph  // src: GUESS (confidence: low) (walks the behaviour graph, collects its clip generators and runs the event mapping functor on them)
// sub_140be4800: populates animation graph event array from traversal and runs MapEventFindFunctor
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbAnimationBindingWithTriggers.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// hkbAnimationBindingWithTriggers in sub_140be4800: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140be4800_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4800_v12 {
    unsigned char _pad_0[0x70];
    unsigned short bindingIndex;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4800_v12) == 0x72, "Struct_140be4800_v12 layout");
}

namespace {
// Struct_140be4800_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4800_v8 {
    unsigned char _pad_0[0x50];
    char* nodeInfo;  // 50  src: GUESS (low)
    unsigned char _pad_58[0xD0];
    unsigned short bindingIndex;  // 128  src: GUESS (medium)
    unsigned char _pad_12A[0x6];
};
static_assert(sizeof(Struct_140be4800_v8) == 0x130, "Struct_140be4800_v8 layout");
}

namespace {
struct ArrData;
struct Queue;
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkbCharacter_accessAnimationBindingSet(void* self);  // 140ad7d40
extern "C" void* hkbAnimationBindingWithTriggers_ctor(void* mem);  // 140af9940
extern "C" void* GetGlobal_afd50();  // 140bafd50
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(void** a);  // 140bbc550
extern "C" void** BSSynchronizedClipGeneratorUtils_FindEventFunctor_ctor(void** a);  // 140bbc640
extern "C" unsigned sub_140bbc660(void* self, char* other, void* arg);
extern "C" long long* GraphTraverser_ctor(long long* self, int id, long long key);  // 140be07d0
extern "C" char* GraphTraverser_Next(char* self);  // 140be0960
extern "C" void BSTScrapQueue_Record0x18_dtor(Queue* q) noexcept;  // 140be3160
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* a);  // 140ce3f60
extern "C" void* AllocateFromScrapHeap(char* a, unsigned int size);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(char* a, void* b);  // 140ce3f90

extern "C" void* vtbl_141a08e88[];
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

namespace {

struct ArrData {
    void** data;
    unsigned int size;
    unsigned int cap;
};

struct Queue {
    long long data[8];
};

struct TraversalIter {
    Queue q;
    unsigned long long tail[4];

    __forceinline TraversalIter(long long key) {
        GraphTraverser_ctor(q.data, 2, key);
    }
    __forceinline ~TraversalIter() noexcept {
        MemoryManager_AutoScrapBuffer_dtor(tail);
        BSTScrapQueue_Record0x18_dtor(&q);
    }
};

struct BlockNode {
    char* items[32];
    BlockNode* next;
};

struct BlockList {
    void* alloc;
    BlockNode* head;
    BlockNode** tailNext;
    BlockNode* tail;
    BlockNode* freeList;
    char** writePtr;
    char** readPtr;
    int count;

    __forceinline BlockList() {
        MemoryManager_GetThreadScrapHeap_e3f00(&alloc);
        head = nullptr;
        tailNext = &head;
        tail = nullptr;
        freeList = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        count = 0;
    }

    __forceinline void push(char* item) {
        char** slot;
        if (!tail || (slot = writePtr, writePtr == &tail->items[32])) {
            BlockNode* node = freeList;
            if (node) {
                freeList = node->next;
            } else {
                node = (BlockNode*)AllocateFromScrapHeap((char*)&alloc, 0x108);
            }
            node->next = nullptr;
            *tailNext = node;
            tailNext = &node->next;
            tail = node;
            char** r = readPtr;
            if (!readPtr)
                r = node->items;
            readPtr = r;
            slot = node->items;
        }
        writePtr = slot + 1;
        ++count;
        *slot = item;
    }

    __forceinline ~BlockList() noexcept {
        int c = count;
        BlockNode* cur = head;
        if (c) {
            char** r = readPtr;
            do {
                ++r;
                readPtr = r;
                if (r >= &cur->items[32]) {
                    BlockNode* nxt = cur->next;
                    if (cur == tail) {
                        writePtr = nullptr;
                        readPtr = nullptr;
                        tailNext = &head;
                        tail = nullptr;
                    } else {
                        readPtr = nxt->items;
                    }
                    DeallocateFromScrapHeap((char*)&alloc, cur);
                    cur = nxt;
                    head = nxt;
                    c = count;
                    r = readPtr;
                }
                --c;
                count = c;
            } while (c);
        }
        if (cur) {
            BlockNode* nxt;
            do {
                nxt = cur->next;
                if (cur == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = nxt->items;
                }
                DeallocateFromScrapHeap((char*)&alloc, cur);
                cur = nxt;
                head = nxt;
            } while (nxt);
        }
        tailNext = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        BlockNode* f = freeList;
        if (f) {
            BlockNode* nxt;
            do {
                nxt = f->next;
                DeallocateFromScrapHeap((char*)&alloc, f);
                f = nxt;
                freeList = nxt;
            } while (nxt);
        }
        ScrapHeapAllocator_Dtor(&alloc);
    }
};

struct MapEventFindFunctor {
    void* vftable;
    void* arg;

    __forceinline MapEventFindFunctor(void* a) {
        BSSynchronizedClipGeneratorUtils_FindEventFunctor_ctor(&vftable);
        vftable = vtbl_141a08e88;
        arg = a;
    }
    __forceinline ~MapEventFindFunctor() noexcept {
        BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(&vftable);
    }
};

}  // namespace

struct Opaque_140be4800_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140be4800(hkbBehaviorGraph* behaviorGraph /* src: GUESS (medium) */, Opaque_140be4800_a2* character /* src: GUESS (medium) */, void* eventMap /* src: GUESS (medium) */) {
    hkbAnimationBindingSet* bindingSet = (hkbAnimationBindingSet*)hkbCharacter_accessAnimationBindingSet(character);
    bool hasBindings = bindingSet != nullptr;
    if (bindingSet) {
        TraversalIter iter((long long)behaviorGraph->rootGenerator);
        BlockList list;
        Struct_140be4800_v8* node = (Struct_140be4800_v8*)GraphTraverser_Next((char*)&iter.q);
        if (node) {
            do {
                void* classType = ((hkReferencedObject*)node)->getClassType();
                if (classType == GetGlobal_afd50()) {
                    list.push((char*)node);
                    Struct_140be4800_v12* nodeInfo = (Struct_140be4800_v12*)node->nodeInfo;
                    if (nodeInfo) {
                        int16_t bindingIndex = nodeInfo->bindingIndex;
                        if (bindingIndex >= 0 && (int)bindingIndex < bindingSet->bindings.size) {
                            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            hkMemoryAllocator* allocObj = tls->heap;
                            hkbAnimationBindingWithTriggers* mem = (hkbAnimationBindingWithTriggers*)allocObj->blockAlloc(0x28);
                            mem->memSizeAndFlags = 0x28;
                            void* volatile spill = mem;
                            (void)spill;
                            void* obj = hkbAnimationBindingWithTriggers_ctor(mem);
                            ArrData* arr = (ArrData*)&bindingSet->bindings;
                            if (arr->size == (arr->cap & 0x3FFFFFFFu)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
                            }
                            arr->data[arr->size] = obj;
                            ++arr->size;
                            if (node->bindingIndex == 0xFFFF) {
                                node->bindingIndex = arr->size - 1;
                            }
                        }
                    }
                }
                node = (Struct_140be4800_v8*)GraphTraverser_Next((char*)&iter.q);
            } while (node);
            hasBindings = bindingSet != nullptr;
        }

        {
            MapEventFindFunctor func(eventMap);
            BlockNode* tailNode = list.tail;
            char** rPtr = list.readPtr;
            char** endPtr = list.writePtr;
            char** curPtr;
            BlockNode* curNode;
            if (rPtr == endPtr) {
                curPtr = endPtr;
                if (tailNode && endPtr >= &tailNode->items[32] && tailNode->next)
                    curPtr = tailNode->next->items;
                curNode = nullptr;
            } else {
                curPtr = nullptr;
                curNode = list.head;
                if (curNode)
                    curPtr = rPtr;
            }
            if (tailNode && endPtr >= &tailNode->items[32] && tailNode->next)
                endPtr = tailNode->next->items;
            while (curPtr != endPtr) {
                sub_140bbc660(character, *curPtr++, &func);
                if (curPtr >= &curNode->items[32]) {
                    curNode = curNode->next;
                    if (curNode)
                        curPtr = curNode->items;
                }
            }
        }
    }
    return hasBindings;
}

// name: Actor::BuildQuickSlotItemList  // src: GUESS (confidence: low) (fills first/second/rest slots from extra data and list entries, with a default-item flag)
// sub_140234840: populates an actor magic/alchemy effect array from active effects and inventory items
#include "types/MemoryManager.h"
#include "types/TESContainer.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140234840_arrData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140234840_arrData {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140234840_arrData) == 0x10, "Struct_140234840_arrData layout");
}

namespace {
struct ScrapArray;
struct IAllocatorFunctor;
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct IAllocatorFunctor {
    void** vptr;
    __forceinline IAllocatorFunctor() : vptr(&vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vptr = &vtbl_1417e1408; }
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    ScrapArray* alloc;
    __forceinline ScrapAllocFunctor(ScrapArray* a) : alloc(a) {
        vptr = &vtbl_1417efb40;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad;
    ArrayBase base;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), cap(0) {
        ScrapAllocFunctor fn(this);
        BSTArrayBase_InitialReserve(&base, (void***)&fn, 2, 8);
    }

    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }

    __forceinline void push_back(void* val) {
        ScrapAllocFunctor fn(this);
        unsigned idx = BSTArrayBase_AddUninitialized(&base.size, &fn, cap, 8);
        data[idx] = val;
    }
};

struct PtrSlot {
    void* p;
    static void* operator new[](size_t bytes) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
};

struct ListEntry {
    void* item;
    char pad[8];
    int count;
};

struct ListNode {
    ListEntry* entry;
    ListNode* next;
};

struct ExtraNode {
    int delta;
    int pad;
    void* item;
};

struct ExtraData {
    char pad[8];
    ExtraNode** data;
    unsigned int size;
};

struct SourceObj {
    ListNode* listHead;
    void* extra;
};

struct OutStruct {
    char pad[8];
    void* first;
    void* second;
    void* rest;
    uint8_t restCount;
    uint8_t hasDefault;
};

}  // namespace

extern "C" void sub_140234840(SourceObj* source /* src: GUESS (medium) */, OutStruct* out /* src: GUESS (medium) */) {
    ScrapArray arr;  // src: GUESS (medium)

    out->first = nullptr;
    out->second = nullptr;
    out->rest = nullptr;
    *(uint16_t*)&out->restCount = 0;

    TESForm* defItem = BGSDefaultObjectManager_GetDefaultObject(4);  // src: GUESS (medium)
    TESObjectREFR* ext = (TESObjectREFR*)(source->extra);
    ExtraData* extData = ext ? (ExtraData*)ext->GetCalcLevel() : nullptr;  // src: GUESS (medium)

    unsigned int count = extData->size;  // src: GUESS (medium)
    ExtraNode** extraNodes = extData->data;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        do {
            ExtraNode* extraNode = *extraNodes;  // src: GUESS (medium)
            void* item = extraNode->item;  // src: GUESS (medium)
            if (item && (item == defItem || ((TESForm*)item)->formType == 0x2D)) {
                ListNode* cur = source->listHead;  // src: GUESS (medium)
                bool searching = true;  // src: GUESS (medium)
                if (!cur)
                    goto ADD_FIRST;
                while (searching) {
                    if (cur->entry && cur->entry->item == item)
                        searching = false;
                    else
                        cur = cur->next;
                    if (!cur)
                        goto ADD_FIRST;
                }
                if (!cur || !cur->entry || (cur->entry->count + extraNode->delta) != 0) {
                ADD_FIRST:
                    if (item == defItem) {
                        out->hasDefault = 1;
                    } else {
                        arr.push_back(item);
                    }
                }
            }
            ++extraNodes;
            --remaining;
        } while (remaining);
    }

    ListNode* node = source->listHead;  // src: GUESS (medium)
    unsigned int arrSize = arr.base.size;  // src: GUESS (medium)
    Struct_140234840_arrData* arrData = (Struct_140234840_arrData*)arr.data;  // src: GUESS (medium)
    if (node) {
        do {
            ListNode** nextPtr = &node->next;  // src: GUESS (medium)
            if (!*nextPtr && !node->entry)
                break;
            ListEntry* entry = node->entry;  // src: GUESS (medium)
            void* item = entry->item;  // src: GUESS (medium)
            if (item && (item == defItem || ((TESForm*)item)->formType == 0x2D) && entry->count > 0) {
                if (item == defItem) {
                    out->hasDefault = 1;
                } else {
                    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned int i = 0;  // src: GUESS (medium)
                    if (arrSize) {
                        void** slot = (void**)arrData;  // src: GUESS (medium)
                        do {
                            if (idx != 0xFFFFFFFF)
                                break;
                            idx = i;
                            if (*slot != item)
                                idx = 0xFFFFFFFF;
                            ++i;
                            ++slot;
                        } while (i < arrSize);
                        if (idx != 0xFFFFFFFF)
                            goto NEXT_NODE;
                    }
                    arr.push_back(item);
                    arrSize = arr.base.size;
                    arrData = (Struct_140234840_arrData*)arr.data;
                }
            }
        NEXT_NODE:
            node = *nextPtr;
        } while (node);
    }

    if (arrSize) {
        unsigned int sizeMinusOne = arrSize - 1;  // src: GUESS (medium)
        if (sizeMinusOne) {
            if (sizeMinusOne != 1) {
                uint8_t extraCount = (uint8_t)arr.base.size - 2;  // src: GUESS (medium)
                out->restCount = extraCount;
                out->rest = new PtrSlot[extraCount];
                size_t copyBytes = (size_t)out->restCount << 2;  // src: GUESS (medium)
                crt_memcpy_s_0c240(out->rest, copyBytes, arr.data + 2, copyBytes);
                arrData = (Struct_140234840_arrData*)arr.data;
            }
            out->second = arrData->unk08;
        }
        out->first = arrData->unk00;
    }
}

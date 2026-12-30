// name: SearchResultsPage::SetItems  // src: GUESS (confidence: medium) (fits the result grid to the new content list, resets scroll buttons and sets the caption)
// Updates grid container items from an input array, resizing and re-laying out as needed.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SearchResultsPage.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141615970_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141615970_parent {
    unsigned char _pad_0[0x58];
    unsigned char items[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141615970_parent) == 0x60, "Struct_141615970_parent layout");
}

namespace {
// Struct_141615970_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141615970_item {
    unsigned char _pad_0[0x58];
    void* result;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_141615970_item) == 0x60, "Struct_141615970_item layout");
}

namespace {
// Struct_141615970_g2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141615970_g2 {
    unsigned char _pad_0[0x58];
    void* itemsBegin;                        // 58  src: GUESS (medium)
    void* itemsEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141615970_g2) == 0x68, "Struct_141615970_g2 layout");
}

namespace {
// Struct_141615970_grid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141615970_grid {
    unsigned char _pad_0[0x58];
    void* items;                        // 58  src: GUESS (low)
    void* itemsEnd;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int sel;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x10];
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    int unk8C;                          // 8C
};
static_assert(sizeof(Struct_141615970_grid) == 0x90, "Struct_141615970_grid layout");
}

// Opaque_141615970_elemData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141615970_elemData;

// Opaque_141615970_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141615970_val;

namespace {
// Struct_141615970_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141615970_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141615970_vec) == 0x18, "Struct_141615970_vec layout");
}

struct GridContainer;

extern "C" char* Vector_InsertReallocate(char** a1, char* insertPos, unsigned long long* newElem);  // 140140d70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void InfiniteList_SetFocusedIndex(char* self, int newIndex);  // 141612f70
extern "C" void sub_1416134c0(GridContainer* self, float delta, float* yOffset);
extern "C" void* UI_listEntry_ctor(void* mem, char* parent, void* data);  // 141624e90

extern "C" void* vtbl_141b59cc8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct OffsetData {
    float v[7];
};

struct GridElem {
    char pad[0x148];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline GridElem(char* parent, void* data) {
        UI_listEntry_ctor(this, parent, data);
    }
};

__forceinline void SetBtnFlag(char* btn, bool val) {
    if (*(void***)btn == vtbl_141b59cc8)
        btn[8] = val ? 1 : 0;
    else
        (*(void (**)(char*, bool))(*(char**)btn + 0x28))(btn, val);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141615970(SearchResultsPage* pageRoot /* src: GUESS (low) */, const char* caption /* src: GUESS (low) */, void*** newItems /* src: GUESS (low) */) {
    if ((uintptr_t)((char*)newItems[1] - (char*)newItems[0]) < 8) {
        UIComponent_SetLabelText((char*)pageRoot->titleText, caption);
        return;
    }

    pageRoot->isFillingList = 1;
    Struct_141615970_grid* grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
    int curCount = (char**)grid->itemsEnd - (char**)grid->items;
    void** inEnd = newItems[1];
    void** inBegin = newItems[0];
    size_t newCount = inEnd - inBegin;

    if ((size_t)(intptr_t)curCount > newCount) {
        size_t i = 0;
        if (newCount != 0) {
            do {
                if ((int)i >= 0) {
                    char** items = (char**)grid->items;
                    size_t cnt = (char**)grid->itemsEnd - items;
                    if ((size_t)(intptr_t)(int)i < cnt) {
                        Struct_141615970_item* item = (Struct_141615970_item*)items[(int)i];
                        item->result = inBegin[i];
                        (*(void (**)(char*))(*(char**)item + 0x70))((char*)item);
                        char* item2 = ((char**)grid->items)[(int)i];
                        (*(void (**)(char*))(*(char**)item2 + 0x70))(item2);
                        inBegin = newItems[0];
                        grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
                    }
                }
                ++i;
                inEnd = newItems[1];
            } while (i < (size_t)(inEnd - inBegin));
        }

        size_t target = inEnd - inBegin;
        char** items = (char**)grid->items;
        size_t total = (char**)grid->itemsEnd - items;
        size_t endIdx = (size_t)(intptr_t)(int)total;
        if (target <= endIdx && target < total && endIdx <= total) {
            intptr_t sel = grid->sel;
            if ((int)sel >= 0 && (size_t)sel < total) {
                char* selItem = items[sel];
                (*(void (**)(char*, bool))(*(char**)selItem + 0x78))(selItem, false);
            }
            if (endIdx > target) {
                size_t rem = endIdx - target;
                do {
                    (*(void (**)(char*, char*))(*(char**)grid + 0x68))((char*)grid, ((char**)grid->items)[target]);
                    char* delItem = ((char**)grid->items)[target];
                    if (delItem) {
                        ((PolymorphicObject*)delItem)->DeletingDtor(1);
                    }
                    char** base = (char**)grid->items;
                    char** dst = base + target;
                    char** src = dst + 1;
                    crt_memmove(dst, src, (char*)grid->itemsEnd - (char*)src);
                    *(char**)&grid->itemsEnd -= 8;
                    --rem;
                } while (rem != 0);
            }
            size_t finalCnt = (char**)grid->itemsEnd - (char**)grid->items;
            if ((size_t)(intptr_t)(int)target >= finalCnt) {
                InfiniteList_SetFocusedIndex((char*)grid, (int)finalCnt - 1);
            }
        }
    } else if ((size_t)(intptr_t)curCount < newCount) {
        size_t i = 0;
        if (curCount != 0) {
            do {
                inBegin = newItems[0];
                Opaque_141615970_val* val = (Opaque_141615970_val*)inBegin[i];
                if ((int)i >= 0) {
                    char** items = (char**)grid->items;
                    size_t cnt = (char**)grid->itemsEnd - items;
                    if ((size_t)(intptr_t)(int)i < cnt) {
                        Struct_141615970_item* item = (Struct_141615970_item*)items[(int)i];
                        item->result = val;
                        (*(void (**)(char*))(*(char**)item + 0x70))((char*)item);
                        char* item2 = ((char**)grid->items)[(int)i];
                        (*(void (**)(char*))(*(char**)item2 + 0x70))(item2);
                        grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
                        inBegin = newItems[0];
                    }
                }
                ++i;
            } while (i < (size_t)(intptr_t)(int)((char**)grid->itemsEnd - (char**)grid->items));
            inEnd = newItems[1];
        }

        size_t idx = (size_t)(intptr_t)(int)((char**)grid->itemsEnd - (char**)grid->items);
        if (idx < (size_t)(inEnd - inBegin)) {
            do {
                Opaque_141615970_elemData* elemData = (Opaque_141615970_elemData*)inBegin[idx];
                Struct_141615970_parent* parent = (Struct_141615970_parent*)*(char**)&pageRoot->resultList;
                char* newElem = (char*)new GridElem(((char*)parent), (void*)elemData);
                unsigned long long elemVal = (unsigned long long)newElem;
                (*(void (**)(char*))(*(char**)newElem + 0x70))(newElem);
                Struct_141615970_vec* vec = (Struct_141615970_vec*)&parent->items;
                char* curEnd = (char*)vec->end;
                if ((char*)vec->capacityEnd == curEnd) {
                    Vector_InsertReallocate((char**)vec, curEnd, &elemVal);
                } else {
                    *(unsigned long long*)curEnd = elemVal;
                    *(char**)&vec->end += 8;
                }
                ++idx;
                inBegin = newItems[0];
            } while (idx < (size_t)(newItems[1] - inBegin));
        }
    } else {
        size_t i = 0;
        if (newCount != 0) {
            do {
                grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
                if ((int)i >= 0) {
                    char** items = (char**)grid->items;
                    size_t cnt = (char**)grid->itemsEnd - items;
                    if ((size_t)(intptr_t)(int)i < cnt) {
                        Struct_141615970_item* item = (Struct_141615970_item*)items[(int)i];
                        item->result = inBegin[i];
                        (*(void (**)(char*))(*(char**)item + 0x70))((char*)item);
                        char* item2 = ((char**)grid->items)[(int)i];
                        (*(void (**)(char*))(*(char**)item2 + 0x70))(item2);
                        inBegin = newItems[0];
                    }
                }
                ++i;
            } while (i < (size_t)(newItems[1] - inBegin));
        }
    }

    InfiniteList_SetFocusedIndex((char*)pageRoot->resultList, 0);

    OffsetData off = *(OffsetData*)&pageRoot->scrollOffset;
    sub_1416134c0((GridContainer*)pageRoot->resultList, 0.001f, off.v);

    grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
    intptr_t sel = grid->sel;
    if ((int)sel >= 0) {
        char** items = (char**)grid->items;
        size_t cnt = (char**)grid->itemsEnd - items;
        if ((size_t)sel < cnt) {
            char* selItem = items[sel];
            (*(void (**)(char*, bool))(*(char**)selItem + 0x78))(selItem, true);
            grid = (Struct_141615970_grid*)*(char**)&pageRoot->resultList;
        }
    }

    grid->unk8C = 2;
    grid->unk84 = 0xC3AF0000;
    grid->unk88 = 0x442C8000;

    SetBtnFlag((char*)pageRoot->upArrow, false);

    Struct_141615970_g2* finalGrid = (Struct_141615970_g2*)*(char**)&pageRoot->resultList;
    size_t finalItems = (char**)finalGrid->itemsEnd - (char**)finalGrid->itemsBegin;
    size_t rows = (finalItems - 1) >> 2;
    bool moreRows = (float)rows > 3.0f;

    SetBtnFlag((char*)pageRoot->downArrow, moreRows);

    UIComponent_SetLabelText((char*)pageRoot->titleText, caption);
    pageRoot->isFillingList = 0;
}

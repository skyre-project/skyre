// name: BarterMenu::UpdateList  // src: GUESS (confidence: medium) (fills the list for the trader or the player, sorts it and calls InvalidateListData; ProcessMessage calls it)
// sub_140902270: sorts/rebuilds inventory list entries, runs visitor pass, and invokes InvalidateListData
// Draft fk09 checked line by line against the retail asm (2026-11-26); it was a trap stub.
#include "types/ItemList.h"
#include "types/BarterMenu.h"
#include <stdint.h>

struct SearchCtx;
struct Provider;

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void BarterMenu_RefreshContainerItemList(BarterMenu* menu);  // 1409026a0
extern "C" void ContainerMenu_RefreshItemList(char* a1);  // 140902810
extern "C" void ItemList_SortItemsByValue(__int64* items, __int64 order, unsigned int first, unsigned int last);  // 1409030c0
extern "C" void ItemList_QuickSort(long long* a1, long long ascending, unsigned int lo, unsigned int hi);  // 140903200
extern "C" void ItemList_SortItemsByName(long long* items, long long order, unsigned int first, unsigned int last);  // 140903340
extern "C" void ItemList_CalcItemWeight(char* a1, char* weightRec);  // 1409401d0
extern "C" void ItemList_CalcItemValue(void* a1, char* valueRec);  // 140940240
extern "C" void ItemList_FindSelectedItem(SearchCtx* search, void** menuView, ItemList* itemList);  // 1409402c0
extern "C" void* InventoryListUtils_TheBestFunctor_ctor(void* comparator);  // 140941ce0
extern "C" long long BestInClass_AddItem(long long self, long long item);  // 140941da0
extern "C" void BestInClassEquipment_MarkItems(char* player);  // 140941f20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0

extern "C" void* vtbl_14196f560[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
// retail passes its string at 0x14196f638 ("InvalidateListData"; no data label of its own here, so the same text as a literal)

namespace {

struct ListHolder {
    void* unk00;
    char pad08[0x18];
    void** unk20;
    char* pad28;
    char* unk30;
    char** data;
    void* unk40;
    unsigned int size;
    unsigned int pad4C;
    unsigned char flag50;
};

struct SubArr {
    void* buf;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;

    __forceinline ~SubArr() {
        if (buf) {
            BSTArrayHeapAllocator_Deallocate(&buf);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&buf);
    }
};

struct Visitor {
    SubArr a0;
    SubArr a1;
    char tail[0x1B0];  // the visitor is 0x1e0 bytes (sub_140941ce0 writes up to +0x1dc; retail frame rsp+0x60..+0x240): 0x1a0 let it overrun the saved registers

    __forceinline Visitor() {
        InventoryListUtils_TheBestFunctor_ctor(this);
    }
    __forceinline ~Visitor() {}
};

struct ValElem {
    char data[0x18];
    ValElem() { GFxValue_ctor_75550(data); }
    ~ValElem() { GFxValue_Release(data); }
};

struct FxRespArgs0 {
    void* vtbl;
    ValElem vals[1];
    unsigned int count;
    unsigned int pad24;

    __forceinline FxRespArgs0() : vtbl(vtbl_14196f560), count(1) {}
    __forceinline ~FxRespArgs0() {}
};

}  // namespace

extern "C" void sub_140902270(BarterMenu* menu /* src: GUESS (high) */) {
    if ((unsigned int)menu->playerGold != 0) {
        ContainerMenu_RefreshItemList((char*)menu);
    } else {
        BarterMenu_RefreshContainerItemList(menu);
    }

    int mode = menu->sortMode;
    bool flag;
    ItemList* h;

    switch (mode) {
    case 0:
    case 1:
    case 2: {
        flag = (mode != 2);
        h = menu->itemList;
        GFxValue_ObjectInterface_RemoveElements(h->entryList.objectInterface, (char*)h->entryList.value, 0, -1);
        unsigned int n = h->items.size;
        if (n > 1) {
            ItemList_SortItemsByName((long long*)&*(char***)&h->items.data, (long long)&flag, 0, n - 1);
            n = h->items.size;
        }
        char** it = n ? (char**)h->items.data : nullptr;
        while (true) {
            unsigned int cur = h->items.size;
            char** end = cur ? ((char**)h->items.data + cur) : nullptr;
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack((void**)h->entryList.objectInterface, (char*)h->entryList.value, *it + 0x18);
            ++it;
        }
        h->updatePending = 0;
        break;
    }
    case 3:
    case 4: {
        flag = (mode != 4);
        h = menu->itemList;
        GFxValue_ObjectInterface_RemoveElements(h->entryList.objectInterface, (char*)h->entryList.value, 0, -1);
        unsigned int n = h->items.size;
        char** b = n ? (char**)h->items.data : nullptr;
        char** e = n ? (b + n) : nullptr;
        for (; b != e; ++b) {
            ItemList_CalcItemWeight((char*)&flag, *b);
        }
        n = h->items.size;
        if (n > 1) {
            ItemList_QuickSort((long long*)&*(char***)&h->items.data, (long long)&flag, 0, n - 1);
            n = h->items.size;
        }
        char** it = n ? (char**)h->items.data : nullptr;
        while (true) {
            unsigned int cur = h->items.size;
            char** end = cur ? ((char**)h->items.data + cur) : nullptr;
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack((void**)h->entryList.objectInterface, (char*)h->entryList.value, *it + 0x18);
            ++it;
        }
        h->updatePending = 0;
        break;
    }
    case 5:
    case 6: {
        flag = (mode != 6);
        h = menu->itemList;
        GFxValue_ObjectInterface_RemoveElements(h->entryList.objectInterface, (char*)h->entryList.value, 0, -1);
        unsigned int n = h->items.size;
        char** b = n ? (char**)h->items.data : nullptr;
        char** e = n ? (b + n) : nullptr;
        for (; b != e; ++b) {
            ItemList_CalcItemValue(&flag, *b);
        }
        n = h->items.size;
        if (n > 1) {
            ItemList_SortItemsByValue((__int64*)&*(char***)&h->items.data, (__int64)&flag, 0, n - 1);
            n = h->items.size;
        }
        char** it = n ? (char**)h->items.data : nullptr;
        while (true) {
            unsigned int cur = h->items.size;
            char** end = cur ? ((char**)h->items.data + cur) : nullptr;
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack((void**)h->entryList.objectInterface, (char*)h->entryList.value, *it + 0x18);
            ++it;
        }
        h->updatePending = 0;
        break;
    }
    default:
        break;
    }

    Visitor vis;
    ItemList* h2 = menu->itemList;
    if (!h2->updatePending) {
        unsigned int n = h2->items.size;
        if (n) {
            char** it = (char**)h2->items.data;
            char** end = it + n;
            for (; it != end; ++it) {
                if ((unsigned int)BestInClass_AddItem((long long)&vis, (long long)*it) != 1)
                    break;
            }
        }
    }
    BestInClassEquipment_MarkItems((char*)&vis);

    if (!menu->pcControlsReady) {
        ItemList_FindSelectedItem((SearchCtx*)&menu->selectedItem, &menu->uiMovie, menu->itemList);
    }

    ItemList* h3 = menu->itemList;
    {
        // FxResponseArgs<0>: vtable + one GFxValue built and destroyed by the CRT array helpers, as retail (+0x324..+0x384)
        struct {
            void* vtbl;
            char vals[0x18];
            unsigned int count;
            unsigned int pad;
        } args;  // src: GUESS (high)
        args.vtbl = vtbl_14196f560;
        EHVectorConstructorIterator(args.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        args.count = 1;
        FxValue_AssignAndInvokeCall(h3->view, (int*)"InvalidateListData", (Provider*)&args);
        CRT_EHVectorDestructorIterator(args.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
    }
}

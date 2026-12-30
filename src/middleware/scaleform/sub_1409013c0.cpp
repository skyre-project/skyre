// name: BarterMenu::RequestItemCardInfo  // src: EXE (FxDelegate callback "RequestItemCardInfo" registered by sub_140901060, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409013c0: builds a 2-element FxResponseArgs array, runs callbacks on this->+0x30/+0x38, then tears the array down.
#include "types/FxDelegateArgs.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409013c0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409013c0_v2 {
    unsigned char _pad_0[0x30];
    long long itemList;                    // 30  src: GUESS (medium)
    void* itemCard;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409013c0_v2) == 0x40, "Struct_1409013c0_v2 layout");
}

extern "C" char DAT_14196f5d8[];

extern "C" long long* ItemList_GetSelectedItem(long long a);  // 140905290
extern "C" void ItemCard_SetItem(long long a, long long b, unsigned int c);  // 1409472c0
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void FxDelegateArgs_Respond(char* a, void** b);  // 14117a8a0
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

namespace {
struct Frame {
    void* vt;
    long long arr[6];
    unsigned int v8;
};
struct ArrGuard {
    void* p;
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18ULL, 2ULL, GFxValue_Release); }
};
}

extern "C" void sub_1409013c0(FxDelegateArgs* self) {
    Struct_1409013c0_v2* handler = (Struct_1409013c0_v2*)self->_handler;
    if (handler) {
        Frame f;
        f.vt = FxResponseArgs_1_vftable;
        EHVectorConstructorIterator(f.arr, 0x18ULL, 2ULL, GFxValue_ctor_75550, GFxValue_Release);
        ArrGuard g{f.arr};
        f.v8 = 1;
        long long* selectedItem = ItemList_GetSelectedItem(handler->itemList);
        if (selectedItem) {
            long long entryObject = selectedItem[1];
            if (entryObject) {
                ItemCard_SetItem((long long)handler->itemCard, entryObject, 0);
                if (f.v8 <= 1) {
                    long long* newArgument = &f.arr[3 * f.v8];
                    f.v8++;
                    GFxValue_assign(newArgument, (long long*)handler->itemCard);
                }
                FxDelegateArgs_Respond((char*)self, &f.vt);
            }
        }
    }
}

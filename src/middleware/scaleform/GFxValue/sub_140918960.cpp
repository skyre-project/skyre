// name: CraftingSubMenus::EnchantConstructMenu::UpdateEntryList  // src: GUESS (confidence: medium) (writes the state of each item into entryList and calls UpdateItemList)
// sub_140918960: validates item-list state, iterates records calling sub_140923670 with cleanup, then calls sub_140cf6160("UpdateItemList").
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140918960_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140918960_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140918960_a2) == 0x18, "Struct_140918960_a2 layout");
}

extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_GetElement(void** a1, void* a2, int a3, void* tag);  // 140cf5820
extern "C" long long EnchantConstructItem_WriteToMovie(void* a1, void* a2);  // 140923670
extern "C" char DAT_141973ea8[];

namespace {
struct TailGuard {
    long long v;
    unsigned f;
    long long x;
    ~TailGuard() {
        if ((f & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)v, (char*)&v, (int*)x);
    }
};
}

extern "C" void sub_140918960(CraftingSubMenus__EnchantConstructMenu* a1, Struct_140918960_a2* a2, char a3) {
    unsigned i;
    // splitlocal_fix: retail stack record rsp+0x48..0x60 {v8 +0x0, v9 +0x8, v10 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x20];
    using slf_v8_t0 = long long;
    slf_v8_t0& v8 = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = unsigned;
    slf_v8_t1& v9 = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    using slf_v8_t2 = long long;
    slf_v8_t2& v10 = *reinterpret_cast<slf_v8_t2*>(slf_v8 + 0x8 + 0x10);
    static_assert(sizeof(slf_v8_t2) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");

    if ((((a1->itemList.type) & 0x8f) - 6) <= 2 &&
        (unsigned char)((a1->entryList.type) & 0x8f) == 7) {
        for (i = 0; i < GFxValue_ObjectInterface_GetArraySize((char*)a1->entryList.objectInterface, (char*)a1->entryList.value); ++i) {
            if (i >= a2->unk10)
                break;
            v8 = 0;
            v9 = 0;
            GFxValue_ObjectInterface_GetElement((void**)a1->entryList.objectInterface, (char*)a1->entryList.value, i, &v8);
            EnchantConstructItem_WriteToMovie(((void**)a2->unk00)[i], &v8);
            if ((v9 & 0x40) != 0)
                GFxValue_ObjectInterface_ObjectRelease((void*)v8, (char*)&v8, (int*)v10);
        }
    }

    TailGuard t;
    t.v = 0;
    t.f = 2;
    *(char*)&t.x = a3;
    GFxValue_ObjectInterface_Invoke((void**)a1->craftingMenu.objectInterface, (char*)a1->craftingMenu.value, 0, str_UpdateItemList,
                                    (char*)&t.v, 1, (char)((a1->craftingMenu.type) & 0x8f) == 8);
}

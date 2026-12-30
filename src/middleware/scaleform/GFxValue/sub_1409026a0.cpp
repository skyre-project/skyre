// name: BarterMenu::RefreshContainerItemList  // src: GUESS (confidence: medium) (clears the list and adds the items that the trader's container and the trader sell)
// Updates UI/camera target state from handle DAT_143255bc4 and player/camera singletons.
#include "types/ItemList.h"
#include "types/BarterMenu.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESDataHandler.h"

namespace {
// Struct_ReleaseRef_rcObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_rcObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ReleaseRef_rcObj_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_rcObj_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefCtx_subObj1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefCtx_subObj1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefCtx_subObj2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefCtx_subObj2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
// Opaque_1409026a0_rbx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409026a0_rbx;
// Opaque_1409026a0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409026a0_v2;

extern "C" char* DAT_143230778;
extern "C" char* DAT_14219ded8;
extern "C" unsigned int DAT_143255bc4;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void TESDataHandler_CreateBarterContainer(char* mgr, char* ref);  // 1401c22f0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void ItemList_AddItemsOfContainer(char* self, char* changes, char* filter);  // 140902cf0
extern "C" void ItemList_ClearItems(ItemList* self);  // 140904f70

extern "C" char* sub_14022b2c0_ptr(char* a);
#pragma comment(linker, "/alternatename:sub_14022b2c0_ptr=sub_14022b2c0")

namespace {
__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rcObj = p + 0x20;
        long old = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_ReleaseRef_rcObj*)rcObj)->unk08[0]), -1);
        if (((old - 1) & 0x3ff) == 0) {
            using Fn = void (*)(char*);
            Fn fn = *(Fn*)&((Struct_ReleaseRef_rcObj_b*)(*reinterpret_cast<char**>(rcObj)))->unk08[0];
            fn(rcObj);
        }
    }
}

struct RefCtx {
    char* ref;
    bool flag0;
    bool flag1;
    bool flag2;

    __forceinline RefCtx(unsigned handle) {
        char** out = &ref;
        ref = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, out);
        flag0 = false;
        using GetFloatFn = float (*)(char*, unsigned int);
        char* subObj1 = g_pPlayer + 0xb8;
        GetFloatFn fn1 = *(GetFloatFn*)&((Struct_RefCtx_subObj1*)(*reinterpret_cast<char**>(subObj1)))->unk08[0];
        flag1 = (fn1(subObj1, 0x5d) != 0.0f);
        char* subObj2 = g_pPlayer + 0xb8;
        GetFloatFn fn2 = *(GetFloatFn*)&((Struct_RefCtx_subObj2*)(*reinterpret_cast<char**>(subObj2)))->unk08[0];
        flag2 = (fn2(subObj2, 0x5e) != 0.0f);
    }

    __forceinline ~RefCtx() {
        ReleaseRef(ref);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        ReleaseRef(p);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409026a0(BarterMenu* menu /* src: GUESS (high) */) {
    RefCtx ctx(BarterMenu_hVendorRef);
    ItemList_ClearItems(menu->itemList);
    ctx.flag0 = false;
    Opaque_1409026a0_v2* changes = (Opaque_1409026a0_v2*)(sub_14022b2c0_ptr(g_pPlayer));
    ItemList_AddItemsOfContainer((char*)menu->itemList, (char*)changes, reinterpret_cast<char*>(&ctx));

    RefPtr tmp;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&BarterMenu_hVendorRef, &tmp.p);
    Opaque_1409026a0_rbx* rbx = (Opaque_1409026a0_rbx*)(tmp.p);
    TESDataHandler_CreateBarterContainer(g_pTESDataHandler, (char*)rbx);
    ctx.flag0 = true;
    ItemList_AddItemsOfContainer(
        (char*)menu->itemList,
        *(char**)&((TESDataHandler*)g_pTESDataHandler)->merchantInventory,
        reinterpret_cast<char*>(&ctx));
}

#pragma comment(linker, "/include:sub_14022b2c0")

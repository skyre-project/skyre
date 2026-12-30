// name: Reset  // src: GUESS (confidence: low) (clears two 0x170-stride arrays at +0x68/+0x80, reassigns one, then searches a type-8 entry; owning c)
// Clears two 0x170-stride vectors at +0x68/+0x80, reassigns one from the other, then looks up a type-8 entry and reports its name or an error code.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_141617920_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617920_entryPtr {
    unsigned char _pad_0[0x50];
    int commandType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_141617920_entryPtr) == 0x54, "Struct_141617920_entryPtr layout");
}

namespace {
struct Struct_141617920_item;
}

// Opaque_141617920_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141617920_arg3;

// Opaque_141617920_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141617920_arg4;

namespace {
// Struct_141617920_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617920_item {
    unsigned char _pad_0[0x60];
    void* nameField;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_141617920_item) == 0x68, "Struct_141617920_item layout");
}

namespace {
// Struct_141617920_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617920_items {
    Struct_141617920_item* firstItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617920_items) == 0x8, "Struct_141617920_items layout");
}

namespace {
// Struct_141617920_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617920_entry {
    unsigned char _pad_0[0x38];
    void* items;                        // 38  src: GUESS (low)
    void* itemsEnd;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    int commandType;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141617920_entry) == 0x58, "Struct_141617920_entry layout");
}

namespace {
// Struct_141617920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617920_self {
    unsigned char _pad_0[0x68];
    void* contents;                        // 68  src: GUESS (medium)
    void* vecAEnd;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x8];
    unsigned char contentsCopy[0x8];           // 80  src: GUESS (low)
    void* vecBEnd;                        // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_141617920_self) == 0x90, "Struct_141617920_self layout");
}

namespace {
// Struct_141617920_vecA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617920_vecA {
    void* listBegin;                        // 00  src: GUESS (medium)
    void* listEnd;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617920_vecA) == 0x10, "Struct_141617920_vecA layout");
}

struct BSStr;
struct Vec3;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void std_vector_MarketplaceContent_assign_41db0(Vec3* v, char* first, char* last);  // 140141db0: std::vector<MarketplaceContent>::assign
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80: MarketplaceContent::~MarketplaceContent
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10: GetCodedResultList
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0: DispatchUIEvent
extern "C" void ListMenu_RebuildEntryList(void* v);  // 1415e1400: ListMenu::RebuildEntryList

extern "C" unsigned int DAT_14369adc0;
extern "C" char* DAT_14369adb0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];

namespace {
struct StrHolder {
    const char* p;
    unsigned int n;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141617920(Struct_141617920_self* self) {
    Struct_141617920_vecA* vecA = (Struct_141617920_vecA*)&self->contents;  // src: GUESS (medium)
    char* vecAEnd = (char*)self->vecAEnd;  // src: GUESS (medium)
    char* cur = (char*)self->contents;  // src: GUESS (medium)
    if (cur != vecAEnd) {
        do {
            MarketplaceContent_dtor_bdb80((MarketplaceContent*)cur);
            cur += 0x170;
        } while (cur != vecAEnd);
        cur = (char*)vecA->listBegin;
    }
    vecA->listEnd = cur;

    Struct_141617920_vecA* vecB = (Struct_141617920_vecA*)&self->contentsCopy;  // src: GUESS (medium)
    char* vecBEnd = (char*)self->vecBEnd;  // src: GUESS (medium)
    char* curB = (char*)vecB->listBegin;  // src: GUESS (medium)
    if (curB != vecBEnd) {
        do {
            MarketplaceContent_dtor_bdb80((MarketplaceContent*)curB);
            curB += 0x170;
        } while (curB != vecBEnd);
        curB = (char*)vecB->listBegin;
    }
    vecB->listEnd = curB;

    ListMenu_RebuildEntryList(vecA);
    if ((char**)vecB != (char**)vecA)
        std_vector_MarketplaceContent_assign_41db0((Vec3*)vecB, (char*)vecA->listBegin, (char*)vecA->listEnd);  // copy vecA into vecB

    char* ownedStr = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    Struct_141617920_entry* entry = 0;  // src: GUESS (medium)
    unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
    if (count) {
        for (;;) {
            Struct_141617920_entryPtr* entryPtr = (Struct_141617920_entryPtr*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
            entryPtr = (Struct_141617920_entryPtr*)((char**)entryPtr)[idx];
            if (entryPtr->commandType == 8) {  // find first entry of type 8
                entry = (Struct_141617920_entry*)entryPtr;
                break;
            }
            if (++idx >= count)
                break;
        }
    }

    Struct_141617920_items* items = (Struct_141617920_items*)entry->items;  // src: GUESS (medium)
    if ((uintptr_t)entry->itemsEnd - (uintptr_t)items < 8) {
        SendMarketplaceEvent(0x44u);  // no item present: report error code 0x44
    } else {
        Struct_141617920_item* item = items->firstItem;  // src: GUESS (medium)
        StrHolder h;  // src: GUESS (medium)
        h.p = 0;
        h.n = 0;
        char* nameField = (char*)item->nameField;  // src: GUESS (medium)
        const char* nameSrc = nameField ? (const char*)nameField : (const char*)str_Empty_19;  // src: GUESS (medium)
        BSString_Set_0d710(&h, nameSrc, 0);
        const char* name = h.p;  // src: GUESS (medium)
        if (h.p)
            ownedStr = (char*)h.p;
        else
            name = str_Empty_19;
        Opaque_141617920_arg3* dispatchOwner;  // src: GUESS (low)
        Opaque_141617920_arg4* dispatchPayload;  // src: GUESS (low)
        SendMarketplaceEvent_c1cc0(0x45u, name, dispatchOwner, dispatchPayload);
        if (ownedStr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ownedStr, false);
        }
    }
}

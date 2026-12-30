// name: Marketplace::UpdateSideBarCategory  // src: GUESS (confidence: medium) (handler for category events: adds the category's side bar entry, or removes it when the category is empty)
// sub_1415d27e0: look up entry by command-mapped type ID and dispatch name to sub_1415fc3e0 / sub_1415fc930
#include <stdint.h>
#include "types/SideBar.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d27e0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d27e0_manager {
    unsigned char _pad_0[0x38];
    char* sideBar;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d27e0_manager) == 0x40, "Struct_1415d27e0_manager layout");
}

// Opaque_1415d27e0_nullRcx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d27e0_nullRcx;

namespace {
struct Entry {
    union {
        char buf[16];
        const char* ptr;
    };
    uint64_t len;
    uint64_t cap;
    uint64_t begin;
    uint64_t end;
    uint64_t end_cap;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint32_t type;
};

__forceinline Entry* FindByType(uint32_t type /* src: GUESS (medium) */, Entry** list /* src: GUESS (medium) */, uint32_t count /* src: GUESS (medium) */) {
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        Entry* e = list[i];  // src: GUESS (medium)
        if (e->type == type)
            return e;
    }
    return nullptr;
}
}  // namespace

extern "C" char* DAT_14369acb8;
extern "C" Entry** DAT_14369adb0;
extern "C" uint32_t DAT_14369adc0;

extern "C" long long SideBar_RemoveItemByName(SideBar* self, const char* name);  // 1415fc3e0
extern "C" long long SideBar_FindOrCreateNodeByName(SideBar* self, const char* name);  // 1415fc930
extern "C" long long UIPageManager_OnContentListUpdated(void* rcx);  // 1415eea90

extern "C" long long sub_1415d27e0(int commandType /* src: GUESS (medium) */, uint32_t** args /* src: GUESS (medium) */) {
    Entry* found = nullptr;  // src: GUESS (medium)
    switch (commandType) {
    case 0x25:
        found = FindByType(1, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x26:
        found = FindByType(0, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x27:
        found = FindByType(2, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x28:
        found = FindByType(3, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x29:
        found = FindByType(4, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x2A:
        found = FindByType(5, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x2B:
        found = FindByType(6, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x2C:
        found = FindByType(7, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x2D:
    case 0x2E:
        found = FindByType(8, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x2F:
        found = FindByType(9, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x30:
        found = FindByType(10, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    case 0x31:
        found = FindByType(11, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    default:
        found = FindByType(**args, g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, g_StaticInit_TeardownHolder_BSTArrayBase);
        break;
    }

    Opaque_1415d27e0_nullRcx* nullRcx = nullptr;  // src: GUESS (low)
    if (found) {
        int64_t numElements = (int64_t)(found->end - found->begin) >> 3;  // src: GUESS (high)
        Struct_1415d27e0_manager* manager = (Struct_1415d27e0_manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium)
        // empty entry list selects the 1415fc3e0 path, otherwise 1415fc930
        if (numElements == 0) {
            if (manager) {
                SideBar* sideBar = (SideBar*)(manager->sideBar);  // src: GUESS (low)
                if (sideBar) {
                    const char* name = (found->cap < 0x10) ? found->buf : found->ptr;  // src: GUESS (medium)
                    return UIPageManager_OnContentListUpdated((void*)SideBar_RemoveItemByName(sideBar, name));
                }
            }
        } else {
            if (manager) {
                SideBar* sideBar = (SideBar*)(manager->sideBar);  // src: GUESS (low)
                if (sideBar) {
                    const char* name = (found->cap < 0x10) ? found->buf : found->ptr;  // src: GUESS (medium)
                    return UIPageManager_OnContentListUpdated((void*)SideBar_FindOrCreateNodeByName(sideBar, name));
                }
            }
        }
    }
    return UIPageManager_OnContentListUpdated(nullRcx);
}

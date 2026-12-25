// name: MenuManager::DispatchSharedRecord  // src: GUESS (confidence: low) (copies a 0x34-byte record to a global, then calls two handlers via manager sub-objects)
// sub_1415bb830: conditionally copies a 0x34-byte record into a global and dispatches to sub_1415ea1c0 / sub_1415e0c60.
#include <stdint.h>
#include "types/OfflineLoadOrder.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bb830_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bb830_unk30 {
    unsigned char _pad_0[0x100];
    char* unk100;  // 100
};
static_assert(sizeof(Struct_1415bb830_unk30) == 0x108, "Struct_1415bb830_unk30 layout");
}

namespace {
// Struct_1415bb830_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bb830_mgr {
    unsigned char _pad_0[0x30];
    Struct_1415bb830_unk30* unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1415bb830_mgr) == 0x50, "Struct_1415bb830_mgr layout");
}

// Opaque_1415bb830_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb830_rec;

extern "C" void* DAT_14369acb8;
extern "C" char DAT_1420db890[];
extern "C" long long DescriptionBox_UpdateStyle(char* self);  // 1415ea1c0
extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60

namespace {
// Copies the 0x34-byte shared record into the global buffer, field by field.
__forceinline void CopyRec(const char* src /* src: GUESS (medium) */) {
    char* dst = g_MenuManager_UpdateViewportLayout_vector_4;  // src: GUESS (medium)
    *(unsigned*)(dst + 0x00) = *(const unsigned*)(src + 0x00);
    *(unsigned*)(dst + 0x04) = *(const unsigned*)(src + 0x04);
    *(unsigned*)(dst + 0x08) = *(const unsigned*)(src + 0x08);
    *(unsigned*)(dst + 0x0c) = *(const unsigned*)(src + 0x0c);
    *(unsigned*)(dst + 0x10) = *(const unsigned*)(src + 0x10);
    *(unsigned*)(dst + 0x14) = *(const unsigned*)(src + 0x14);
    *(unsigned*)(dst + 0x18) = *(const unsigned*)(src + 0x18);
    *(unsigned*)(dst + 0x1c) = *(const unsigned*)(src + 0x1c);
    *(unsigned*)(dst + 0x20) = *(const unsigned*)(src + 0x20);
    *(unsigned*)(dst + 0x24) = *(const unsigned*)(src + 0x24);
    *(unsigned*)(dst + 0x30) = *(const unsigned*)(src + 0x30);
    *(float*)(dst + 0x28) = *(const float*)(src + 0x28);
    *(float*)(dst + 0x2c) = *(const float*)(src + 0x2c);
}
}

typedef long long (*Fn1)(char*);

extern "C" long long sub_1415bb830(Opaque_1415bb830_rec* rec /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (low)
    Struct_1415bb830_mgr* mgr = (Struct_1415bb830_mgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium)
    // First handler: manager sub-object at +0x30 (its +0x100 field is passed on).
    if (mgr) {
        if (mgr->unk30) {
            CopyRec((char*)rec);
            ret = DescriptionBox_UpdateStyle(mgr->unk30->unk100);  // src: GUESS (low)
        }
    }
    // Second handler: manager sub-object at +0x48, dispatched to MenuList::ShowNoContentPlaceholder.
    mgr = (Struct_1415bb830_mgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;
    if (mgr) {
        if (mgr->unk48) {
            CopyRec((char*)rec);
            return ((Fn1)MenuList_ShowNoContentPlaceholder)((char*)mgr->unk48);
        }
    }
    return ret;  // src: GUESS (low)
}

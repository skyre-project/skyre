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
    Struct_1415bb830_unk30* descriptionOwner;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x10];
    void* offlineLoadOrder;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bb830_mgr) == 0x50, "Struct_1415bb830_mgr layout");
}

// Struct_1415bb830_rec: the 0x34-byte shared record; src: SHAPE (fields as the copy reads them)
struct Struct_1415bb830_rec {
    unsigned int unk00;  // 00
    unsigned int unk04;  // 04
    unsigned int unk08;  // 08
    unsigned int unk0C;  // 0C
    unsigned int unk10;  // 10
    unsigned int unk14;  // 14
    unsigned int unk18;  // 18
    unsigned int unk1C;  // 1C
    unsigned int unk20;  // 20
    unsigned int unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1415bb830_rec) == 0x34, "Struct_1415bb830_rec layout");

extern "C" void* DAT_14369acb8;
extern "C" char DAT_1420db890[];
extern "C" long long DescriptionBox_UpdateStyle(char* self);  // 1415ea1c0
extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60

// body: MUDCRAB (unmapped/support/Obj15bb830.cpp)
extern "C" void sub_1415bb830(Struct_1415bb830_rec* rec /* src: GUESS (medium) */) {
    Struct_1415bb830_rec* dst = (Struct_1415bb830_rec*)g_MenuManager_UpdateViewportLayout_vector_4;  // src: GUESS (medium)
    Struct_1415bb830_mgr* mgr = (Struct_1415bb830_mgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium)
    // First handler: manager sub-object at +0x30 (its +0x100 field is passed on).
    if (mgr != nullptr) {
        if (mgr->descriptionOwner != nullptr) {
            dst->unk00 = rec->unk00;
            dst->unk04 = rec->unk04;
            dst->unk08 = rec->unk08;
            dst->unk0C = rec->unk0C;
            dst->unk10 = rec->unk10;
            dst->unk14 = rec->unk14;
            dst->unk18 = rec->unk18;
            dst->unk1C = rec->unk1C;
            dst->unk20 = rec->unk20;
            dst->unk24 = rec->unk24;
            dst->unk30 = rec->unk30;
            dst->unk28 = rec->unk28;
            dst->unk2C = rec->unk2C;
            DescriptionBox_UpdateStyle(mgr->descriptionOwner->unk100);
        }
    }
    // Second handler: manager sub-object at +0x48, dispatched to MenuList::ShowNoContentPlaceholder.
    mgr = (Struct_1415bb830_mgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;
    if (mgr != nullptr) {
        if (mgr->offlineLoadOrder != nullptr) {
            dst->unk00 = rec->unk00;
            dst->unk04 = rec->unk04;
            dst->unk08 = rec->unk08;
            dst->unk0C = rec->unk0C;
            dst->unk10 = rec->unk10;
            dst->unk14 = rec->unk14;
            dst->unk18 = rec->unk18;
            dst->unk1C = rec->unk1C;
            dst->unk20 = rec->unk20;
            dst->unk24 = rec->unk24;
            dst->unk30 = rec->unk30;
            dst->unk28 = rec->unk28;
            dst->unk2C = rec->unk2C;
            MenuList_ShowNoContentPlaceholder((OfflineLoadOrder*)mgr->offlineLoadOrder);
        }
    }
}

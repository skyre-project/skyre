// name: MistMenu::Show  // src: GUESS (confidence: medium) (optional reset of global menu state, queues mesh, inserts slot entry, then stamps MistMenu flags; ca)
// sub_140965710: conditional TLS/global state reset, slot-table insert with fallback alloc, and final flag stamp
#include "types/UIMessageQueue.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/Struct_140965490.h"
#include "types/MemoryManager.h"
#include "types/MistMenu.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140965710_slotTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140965710_slotTable_el {
    unsigned char unk00[0x20];  // 00
};
static_assert(sizeof(Struct_140965710_slotTable_el) == 0x20, "Struct_140965710_slotTable_el layout");
}

struct MemoryManager;

namespace {
// Struct_140965710_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140965710_slotTable {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UIMessageQueue)
};
static_assert(sizeof(Struct_140965710_slotTable) == 0x10, "Struct_140965710_slotTable layout");
}

struct TES;

// Opaque_140965710_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140965710_slotRef;

namespace {
// Struct_140965710_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140965710_slot {
    unsigned char _pad_0[0x8];
    unsigned int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long payload;                    // 10  src: GUESS (medium)
    char isPooled;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140965710_slot) == 0x20, "Struct_140965710_slot layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned int c);  // 140fc8e80
extern "C" int BSModelDB_Demand_c8fe0(const char* param_1, void* param_2, const void* param_3);  // 140fc8fe0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c

extern "C" char* DAT_143258448;
extern "C" char* DAT_143258450;
extern "C" MistMenu* DAT_143258430;
extern "C" char DAT_143258428;
extern "C" TES* DAT_1432303b8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1421a05c0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct SlotNode {
    void* ptr;
    unsigned type;
    unsigned pad;
    long long zero;
    unsigned char flag;
    char tail[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline SlotNode() {
        void* userEvent = InputEvent_QUserEvent_7eed0();  // src: GUESS (confidence: medium)
        BSFixedString_ctor_b1040(&ptr, userEvent);
        type = 0xE;
        zero = 0;
        flag = 1;
    }
    __forceinline ~SlotNode() noexcept {
        BSFixedString_Release(this);
    }
};
}  // namespace

extern "C" MistMenu* sub_140965710(char resetMenu /* src: GUESS (medium) */) {
    SlotNode* pending;  // src: GUESS (medium)
    Opaque_140965710_slotRef* slotRef;  // src: GUESS (medium)
    unsigned buf1[3];
    unsigned buf2[3];

    if (resetMenu) {
        BSFixedString_assign_b11e0(&MistMenu_LogoNIF, &DefaultLogoNIF);
        if (MistMenu_pMenu) {
            // cached handle at MistMenu+0xC0; re-queue the mesh when it is missing or not in the expected state
            Struct_140965490* handle = (Struct_140965490*)MistMenu_pMenu->loadScreenModelHandle.entry;  // src: GUESS (low)
            if (!handle || ((((handle->refCountAndState) & 0x70000000) - 0x30000000) & 0xEFFFFFFF) != 0) {
                if (g_tes) {
                    buf1[0] = 0;
                    buf1[1] = 3;
                    buf1[2] = 0x1010001;
                    BSModelDB_Request(MistMenu_LogoNIF, &MistMenu_pMenu->loadScreenModelHandle.entry, buf1, 1);
                } else {
                    buf2[0] = 0;
                    buf2[1] = 3;
                    buf2[2] = 0x1010001;
                    BSModelDB_Demand_c8fe0(MistMenu_LogoNIF, &MistMenu_pMenu->loadScreenModelHandle.entry, buf2);
                }
            }
            MistMenu_pMenu->showLoadScreen = false;
        }
        bWaitToInitModel = 0;
    }

    InterfaceStrings* globalCtx = g_pInterfaceStrings;  // src: GUESS (low)
    Struct_140965710_slotTable* slotTable = (Struct_140965710_slotTable*)g_pUIMessageQueue;  // src: GUESS (medium)
    unsigned slotCount = ((UIMessageQueue*)slotTable)->poolUsed;  // src: GUESS (medium)
    if (slotCount < 0x40) {
        // inline slot available: construct the entry in place
        Struct_140965710_slot* slot = &((Struct_140965710_slot*)slotTable)[((unsigned long long)slotCount + 0x1c)];  // src: GUESS (medium)
        BSFixedString_assign_b11e0(slot, &globalCtx->mistMenu);
        slot->messageType = 1;
        slot->payload = 0;
        slot->isPooled = 1;
        slotRef = (Opaque_140965710_slotRef*)&((Struct_140965710_slotTable_el*)slotTable)[((unsigned long long)(((UIMessageQueue*)slotTable)->poolUsed) + 0x1c)];
        ((BSTCommonStaticMessageQueue*)&slotTable->messages)->Push(&slotRef);  // src: GUESS (confidence: medium) (read off the code: vcall BSTCommonStaticMessageQueue)
        ++((UIMessageQueue*)slotTable)->poolUsed;
    } else {
        // table full: fall back to a heap-allocated node
        SlotNode* node = new SlotNode();  // src: GUESS (medium)
        pending = node;
        BSFixedString_assign_b11e0(node, &globalCtx->mistMenu);
        node->type = 1;
        node->zero = 0;
        node->flag = 0;
        if (!((BSTCommonStaticMessageQueue*)&slotTable->messages)->Push(&pending)) {
            delete pending;  // src: GUESS (low)
        }
    }

    MistMenu* retval = MistMenu_pMenu;  // src: GUESS (medium)
    if (MistMenu_pMenu) {
        MistMenu_pMenu->fadeOutTimer = 1.1754944e-38f;
        retval = MistMenu_pMenu;
        MistMenu_pMenu->logoFadeTimer = 1.1754944e-38f;
    }
    return retval;
}

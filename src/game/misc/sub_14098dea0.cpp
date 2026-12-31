// name: SendUIMessage::SendInventoryUpdateMessage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098dea0 -- under alloc-tag scope 0x46: if (global cfg+0x164 != 0 && DAT_143258ac8 == 0 && a) allocate a queue
// node (sub_14062e6a0 on pool+0x58), fill id (+0x10, from a's handle if refcount bits set else the default) and
// optional b (+0x18), then post it via sub_1401b47f0(queue, pool+0xd0, 8, node). Compile: -EHs + AutoMemContext.
#include "types/UI.h"
#include "types/IUIMessageData.h"
#include "types/UIMessageQueue.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14098dea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098dea0_node {
    unsigned char _pad_0[0x10];
    int refHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* boundObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14098dea0_node) == 0x20, "Struct_14098dea0_node layout");
}
extern "C" char* DAT_14219e5c0;
extern "C" char DAT_143258ac8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" int DAT_14219e55c;
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* pool);  // 14062e6a0
extern "C" unsigned int* CreateRefHandle(void* out, TESObjectREFR* obj);  // 14017e640

extern "C" void sub_14098dea0(TESObjectREFR* self, TESBoundObject* extra /* src: GUESS (low) */) {
    AutoMemContext tag(MC_UI_SYSTEM);
    if (((UI*)UI_pInstance)->numItemMenus > 0 && g_ContainerMenu_TransferAllItems_flag == 0 && self) {
        Struct_14098dea0_node* node = (Struct_14098dea0_node*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->inventoryUpdateData);  // src: GUESS (medium)
        int formId;  // src: GUESS (medium)
        int value;  // src: GUESS (medium)
        // refcount low bits set means self has a usable handle; resolve it, otherwise use the default id
        if (self->_refCount & 0x3ff) {
            CreateRefHandle(&formId, self);
            value = formId;
        } else {
            value = BSUntypedPointerHandle_16_10_hNull;
        }
        node->refHandle = value;
        if (extra) node->boundObject = extra;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->topMenu, 8, (IUIMessageData*)node);
    }
}

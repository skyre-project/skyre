// name: QueueUIStringMessage  // src: GUESS (confidence: medium) (copies the C-string into a BSString, stores it in a pooled node, and posts it via AddMessage with ty)
// sub_14098e180: allocates a BSString from the given C-string and dispatches an event via DAT_1421a05c0
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include <stddef.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;
struct MemoryManager;

namespace {
// Struct_14098e180_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e180_node {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14098e180_node) == 0x18, "Struct_14098e180_node layout");
}

namespace {
struct BSStr;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void sub_140cde420(char* mm, void* ptr, bool aligned);

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BSStr {
    char* data;
    unsigned lenAndCap;
    unsigned pad;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* ptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        sub_140cde420((char*)&MemoryManager_Instance_cbuffer, ptr, false);
    }

    __forceinline BSStr(const char* src) : data(0), lenAndCap(0) {
        BSString_Set_0d710(this, src, 0);
    }
};

}  // namespace

extern "C" void sub_14098e180(const char* src) {
    TagScope scope(0x46);
    Struct_14098e180_node* node = (Struct_14098e180_node*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);
    BSStr* s = new BSStr(src);
    node->unk10 = s;
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 1, (IUIMessageData*)node);
}

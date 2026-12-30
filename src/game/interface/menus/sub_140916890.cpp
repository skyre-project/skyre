// name: UIManager_QueueStringMessage  // src: GUESS (confidence: low) (allocates a message, copies the string into a 16-byte BSString node, then registers it with the UI m)
// sub_140916890: if arg is non-null, fetch manager, lazily init, allocate 16-byte node, fill from arg, register it.
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"

namespace {
// Struct_140916890_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140916890_msg {
    unsigned char _pad_0[0x10];
    void* stringPart;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140916890_msg) == 0x18, "Struct_140916890_msg layout");
}

// Opaque_140916890_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140916890_arg0;

namespace {
// Struct_140916890_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140916890_entry {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140916890_entry) == 0x10, "Struct_140916890_entry layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve) throw(...);  // 14010d710
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key) throw(...);  // 14062e6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned) throw(...);  // 140cde250
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other) throw(...);  // 140eb11e0
extern "C" char DAT_143256370[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
// a BSString on the game's heap
struct StringPart_916890 {
    void* data;                 // 00
    unsigned short length;      // 08
    unsigned short capacity;    // 0A
    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
    StringPart_916890(const char* text) {
        data = 0;
        length = 0;
        capacity = 0;
        BSString_Set_0d710((BSStr*)this, text, 0);
    }
};
}

// body: MUDCRAB (skyrim/interface/SendUIMessage_916890.cpp)
extern "C" void sub_140916890(Opaque_140916890_arg0* arg0 /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) throw(...) {
    if (src) {
        // Manager-owned message object; registered with the UI queue below.
        Struct_140916890_msg* msg = (Struct_140916890_msg*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)((long long)msg + 0x18), (char**)g_strVirtualKeyboardDone);
        // 16-byte string object that holds the copied string.
        msg->stringPart = new StringPart_916890(src);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->craftingMenu, 0, (IUIMessageData*)msg);
    }
}

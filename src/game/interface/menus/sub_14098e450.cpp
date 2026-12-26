// name: DialogueMenuUtils::CloseMenu  // src: FO4_PDB (DialogueMenuUtils::CloseMenu, confidence: medium; stands at the same place in 1 paired function; 1 neighbours of the same source file paired; size 1.22; callees same 0, other 0)
// sub_14098e450 -- under alloc-tag scope 0x46: r = sub_14062e6a0(g1+0x48); r->+0x20 = 1; sub_1401b47f0(g0, g1+0x98, 3, r).
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e450_message: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e450_message {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_14098e450_message) == 0x21, "Struct_14098e450_message layout");
}
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void*) throw(...);  // 14062e6a0
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
// Allocates a message object under tag 0x46 and passes it to UIMessageQueue::AddMessage.
extern "C" void sub_14098e450() throw(...) {
    TagScope t(0x46);  // src: GUESS (low) (RAII scope for the allocation tag)
    Struct_14098e450_message* message = (Struct_14098e450_message*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium) (allocated message passed to AddMessage)
    message->unk20 = 1;  // sets the message's flag byte before queueing
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 3, (IUIMessageData*)message);
}

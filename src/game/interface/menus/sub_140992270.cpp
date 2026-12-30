// name: SendActorUIMessage  // src: GUESS (confidence: medium) (allocates a 0x18 message block, stores the holder ref, and passes it to UIMessageQueue::AddMessage)
// sub_140992270: ref-hold a Actor-owning object, post a UIMessageDataPtr<Actor> message, then release (vtable dispose at zero).
#include "types/NiRefObject.h"
#include "types/UIMessageDataPtr.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140992270_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140992270_holder {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140992270_holder) == 0x2C, "Struct_140992270_holder layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_141985440[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct Hold {
    char* p;
    explicit Hold(char* q /* src: GUESS (medium) */) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 0x28));
    }
    ~Hold() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" void sub_140992270(Struct_140992270_holder* holder /* src: GUESS (medium) */) {
    Hold holdRef(((char*)holder));  // src: GUESS (medium) RAII ref on the holder for the call's duration
    if (holder) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // message block from the global memory manager, 0x18 bytes
        UIMessageDataPtr* msg = (UIMessageDataPtr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (msg) {
            msg->unk08 = 0;
            *(void**)msg = UIMessageDataPtr_Actor_vftable;
            msg->actor = holder;
            // extra ref on the held object, owned by the message
            _InterlockedIncrement((volatile long*)&holder->refCount);
            msg->actor = holder;
        }
        // UIMessageQueue::AddMessage
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->trainingMenu, 1, msg);
    }
}

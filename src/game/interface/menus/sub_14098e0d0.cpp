// name: QueueUIMessage  // src: GUESS (confidence: medium) (allocates a record, fills payload and flag, then enqueues it via AddMessage sub_1401b47f0)
// sub_14098e0d0: sets TLS tag 0x46 around a conditional record alloc + enqueue via sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/BGSLocation.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e0d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098e0d0_record {
    unsigned char _pad_0[0x10];
    long long location;                    // 10  src: GUESS (medium)
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14098e0d0_record) == 0x20, "Struct_14098e0d0_record layout");
}

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

// UIMessageQueue::AddMessage is sub_1401b47f0; the tag is restored by TagScope on exit.
extern "C" void sub_14098e0d0(int messageType /* src: GUESS (medium) */, BGSLocation* payload /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    char* threadTls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)threadTls)[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x46);  // src: GUESS (low)
    if (g_pUIMessageQueue) {
        Struct_14098e0d0_record* record = (Struct_14098e0d0_record*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->loadingMenuData);  // src: GUESS (medium)
        record->location = (long long)payload;
        record->unk18 = flag;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loadingMenu, messageType, (IUIMessageData*)record);
    }
}

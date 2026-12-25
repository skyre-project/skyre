// name: PostUIMessage  // src: GUESS (confidence: medium) (allocates a message from a pool, sets its value field, then forwards it to UIMessageQueue::AddMessag)
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14116ec00_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116ec00_msg {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_14116ec00_msg) == 0x24, "Struct_14116ec00_msg layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x46; }
    ~TagScope() { *p = old; }
};
}
// Sets module-TLS tag word to 0x46 around a dispatch call, then restores it.
extern "C" void sub_14116ec00(void* src /* src: GUESS (medium) */, int type /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    char* tlsBlock = *(char**)(__readgsqword(0x58) + 8ULL * g_tls_index);  // src: GUESS (low) (per-thread TLS block for this module)
    TagScope tag((int*)(tlsBlock + 0x768));
    if (g_pUIMessageQueue) {
        IUIMessageData* msg = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        ((Struct_14116ec00_msg*)msg)->unk20 = value;
        g_pUIMessageQueue->AddMessage(src, type, msg);
    }
}

// name: SendUIMessageWithStrings  // src: GUESS (confidence: low) (copies two BSFixedStrings into a queued message record, then dispatches it via AddMessage with type )
// Sets TLS tag word +0x768 to 0x46 around two sub_140eb11e0 copies and a sub_1401b47f0 dispatch.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e650_queue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e650_queue {
    unsigned char _pad_0[0x10];
    char* eventName;                        // 10  src: GUESS (medium)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_14098e650_queue) == 0x20, "Struct_14098e650_queue layout");
}

// Opaque_14098e650_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098e650_first;

// Opaque_14098e650_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098e650_second;

extern "C" unsigned DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
// Restores the previous TLS tag value when the scope ends.
struct TagScope {  // src: GUESS (medium)
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    __forceinline TagScope(int* pp /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : p(pp), old(*pp) { *p = v; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" void sub_14098e650(Opaque_14098e650_first* first /* src: GUESS (low) */, Opaque_14098e650_second* second /* src: GUESS (low) */) {
    TagScope tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x46);  // src: GUESS (medium)
    IUIMessageData* queue = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->kinectUserEventData);  // src: GUESS (medium)
    BSFixedString_assign_b11e0(&((Struct_14098e650_queue*)queue)->eventName, first);
    BSFixedString_assign_b11e0(&((Struct_14098e650_queue*)queue)->unk18, second);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->topMenu, 0xc, queue);
}

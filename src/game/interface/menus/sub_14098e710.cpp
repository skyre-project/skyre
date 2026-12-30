// name: QueueMenuMessage  // src: GUESS (confidence: medium) (filters recordType outside 9..10, builds a record, dispatches via sub_1401b47f0 AddMessage)
// sub_14098e710: if (a1-9) > 1, tag TLS+0x768 with 0x46, build a record with a1 and dispatch it.
#include "types/UIMessageQueue.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e710_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e710_record {
    unsigned char _pad_0[0x10];
    int recordType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14098e710_record) == 0x14, "Struct_14098e710_record layout");
}
struct UIMessageQueue;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

// Dispatches a record to UIMessageQueue::AddMessage (sub_1401b47f0) when recordType is outside 9..10.
extern "C" long long sub_14098e710(int recordType /* src: GUESS (low) */) {
    s64 ret /* src: GUESS (medium) */ = (unsigned int)(recordType - 9);
    if ((unsigned int)ret > 1) {
        char* tlsBase /* src: GUESS (medium) */ = ((char**)__readgsqword(0x58))[g_tls_index];
        // Scoped TLS flag: restored when TagScope goes out of scope.
        TagScope tag((int*)(tlsBase + 0x768), 0x46);
        Struct_14098e710_record* record /* src: GUESS (medium) */ = (Struct_14098e710_record*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->kinectStateData);
        record->recordType = recordType;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 0, (IUIMessageData*)record);
    }
    return ret;  // src: GUESS (low)
}

// name: ProcessObjectListWithSkipFlag  // src: GUESS (confidence: low) (iterates a count-prefixed entry array, calls a per-object visitor, skips type-2 objects while a glob)
// sub_1405f18b0: iterate a1 entries, call sub_1405f1560 per object with the global gate flag; returns 1
#include "global_names.h"  // global names

namespace {
// Struct_1405f18b0_context: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f18b0_context {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405f18b0_context) == 0x20, "Struct_1405f18b0_context layout");
}

namespace {
// Struct_1405f18b0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f18b0_object {
    unsigned char _pad_0[0x32];
    unsigned short topicType;  // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405f18b0_object) == 0x38, "Struct_1405f18b0_object layout");
}

namespace {
// Struct_1405f18b0_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f18b0_entryList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405f18b0_entryList) == 0x18, "Struct_1405f18b0_entryList layout");
}
extern "C" long long MenuTopicManager_CreateMenuTopic(void*, void*, void*, int);  // 1405f1560
struct MenuTopicManager;
extern "C" MenuTopicManager* DAT_1431df408;

extern "C" long long sub_1405f18b0(Struct_1405f18b0_entryList* container /* src: GUESS (low) */, Struct_1405f18b0_context* context /* src: GUESS (low) */) {
    Struct_1405f18b0_entryList* entryList = container;  // src: GUESS (medium) list header; count at +0x10, items at +0
    Struct_1405f18b0_context* visitContext = context;  // src: GUESS (low) context; +0x18 passed to callee
    unsigned int count = entryList->count;  // src: GUESS (medium) entry count
    if (!count)
        return 1;
    long long* entry = (long long*)entryList->entries;  // src: GUESS (medium) first entry
    long long* end = entry + count;  // src: GUESS (medium) one past last entry
    if (entry == end)
        return 1;
    do {
        if (*entry) {
            Struct_1405f18b0_object* object = (Struct_1405f18b0_object*)*(char**)(*entry + 0x30);  // src: GUESS (medium) object at +0x30; type id at +0x32
            if (object) {
                // type 2 objects are skipped while the global flag at +0xb4 is set
                if (object->topicType != 2 || !((char*)MenuTopicManager_pInstance)[0xb4]) {
                    // sub_1405f1560 is TESTopic::AddTopicInfo; visitor returns nonzero when the object was accepted
                    if (MenuTopicManager_CreateMenuTopic(MenuTopicManager_pInstance, *(void**)(*entry + 0x30), visitContext->unk18, 0)) {
                        if (object->topicType == 2)
                            ((char*)MenuTopicManager_pInstance)[0xb4] = 1;
                    }
                }
            }
        }
        entry++;
    } while (entry != end);
    return 1;
}

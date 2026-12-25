// name: ScriptEventSourceHolder::DispatchNamedEvent  // src: GUESS (confidence: medium) (looks up a name in a global table, then dispatches to the singleton's +0xF20 source via GetSingleton)
// sub_14024a380: looks up an event name in the global table and dispatches it to the event source (+0xF20)
#include "types/ScriptEventSourceHolder.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14024a380_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a380_holder {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024a380_holder) == 0xF28, "Struct_14024a380_holder layout");
}

// Opaque_14024a380_entryKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a380_entryKey;

struct Source;

extern "C" void BSTEventSource_Event_SendEvent_4aa30(void* src, void* evt);  // 14024aa30
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct TableEntry {
    void* key;
    uint64_t pad08;
    int val;
    int pad14;
    uint64_t pad18;
};

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) { BSFixedString_ctor_b1040(&data, (void*)src); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct EventObj {
    FixedStr name;
    int val;
    int pad;
    __forceinline EventObj(const FixedStr& s, int v) : name(&s.data), val(v) {}
};
}  // namespace

extern "C" char DAT_1431a4f90;
extern "C" TableEntry* DAT_1431a4f98;
extern "C" unsigned int DAT_1431a4fa8;

extern "C" void sub_14024a380(void* const* eventName /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high) loop exit flag
    if (!bMiscStatsInitialized)
        return;

    unsigned int i = 0;  // src: GUESS (high) table index
    unsigned int count = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium) table size
    if (!count)
        return;

    TableEntry* table = MiscStatsA;  // src: GUESS (medium) global event table
    int val;  // src: GUESS (medium) value paired with the matched key
    Opaque_14024a380_entryKey* entryKey;  // src: GUESS (medium) key of the current entry
    while (!found) {
        entryKey = (Opaque_14024a380_entryKey*)table[i].key;
        found = (entryKey == *eventName);
        val = table[i].val;
        if (++i >= count) {
            if (entryKey != *eventName)
                return;
            break;
        }
    }

    FixedStr eventStr(eventName);  // src: GUESS (medium) copy of the event name
    Struct_14024a380_holder* holder = (Struct_14024a380_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) singleton holder, source lives at +0xF20
    EventObj eventObj(eventStr, val);  // src: GUESS (medium) event object passed to dispatch
    BSTEventSource_Event_SendEvent_4aa30(&holder->unkF20, &eventObj);
}

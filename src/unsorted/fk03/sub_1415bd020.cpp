// name: LookupStringByID  // src: GUESS (confidence: low) (linear scan of global entry array matching int id, returns SSO string buffer or heap ptr)
// sub_1415bd020: looks up an entry by 32-bit ID in DAT_14369adb0 and returns its SSO string pointer.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Entry {
    union {
        char buf[16];
        const char* ptr;
    };
    uint64_t size;
    uint64_t cap;
    char pad[0x30];
    int id;
};
}

extern "C" Entry** DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" const char* sub_1415bd020(int id) {
    unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    unsigned int i = 0;
    if (count) {
        Entry** data = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
        while (true) {
            Entry* e = data[i];
            if (e->id == id) {
                if (!e)
                    return nullptr;
                return (e->cap >= 16) ? e->ptr : e->buf;
            }
            if (++i >= count)
                break;
        }
    }
    return nullptr;
}

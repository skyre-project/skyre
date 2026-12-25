// name: ProcessPendingEntries  // src: GUESS (confidence: low) (walks owner+0xa60 pointer array by count at 0xa70, calls per-entry worker, stops on failure, restore)
// sub_1407371a0: sets TLS tag 0x2b at module-TLS+0x768, walks the object's 0xa60 pointer array (count at 0xa70) calling sub_140737270, restores tag.
#include "types/TESDataHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int sub_140737270(void* p);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1407371a0() {
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x2b);  // sets tag 0x2b, restored on return (src: GUESS (low))
    TESDataHandler* owner = g_pTESDataHandler;  // src: GUESS (medium)
    unsigned entryCount = owner->formArrays[110].size;  // src: GUESS (medium)
    void** cursor = entryCount ? (void**)owner->formArrays[110].data : nullptr;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (low)
    for (;;) {
        result = entryCount ? (unsigned long long)owner->formArrays[110].data + 8ull * entryCount : 0;
        if ((unsigned long long)cursor == result)
            break;
        if (sub_140737270(*cursor) == 1) {
            ++cursor;
            entryCount = owner->formArrays[110].size;
        } else {
            entryCount = owner->formArrays[110].size;
            cursor = entryCount ? ARRAY_ELEMENT(void*, owner->formArrays[110].data, entryCount) : nullptr;
        }
    }
    return result;
}

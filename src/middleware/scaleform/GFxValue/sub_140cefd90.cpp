// name: ControlMap::GetButtonNameFromUserEvent  // src: GUESS (confidence: medium) (looks a user event up in the 18 contexts and returns the name of its key for a device)
// sub_140cefd90: lookup entry across 18 buckets and invoke sub_140cf96c0
#include "types/ControlMap.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool GDelegatedFile_IsValid_f96c0(char* self, int idx, unsigned int buttonId, void* nameBuffer);  // 140cf96c0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" char* DAT_143204b30;

namespace {
struct Entry {
    char* str;
    uint32_t field8;
    uint8_t fieldC;
    uint8_t fieldD;
    uint8_t fieldE;
    uint8_t padF;
    uint32_t field10;
    uint32_t pad14;

    Entry()
        : str(nullptr),
          field8(0xFFFFFFFFu),
          fieldC(0),
          fieldD(0),
          fieldE(0),
          padF(0),
          field10(0xFFFFFFFFu) {}
    ~Entry() { BSFixedString_Release(&str); }
};

struct Bucket {
    Entry* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140cefd90(ControlMap* a1, char** key /* src: GUESS (low) */, int deviceIndex /* src: GUESS (medium) */, void* callbackArg /* src: GUESS (medium) */) {
    intptr_t idx = deviceIndex;
    Entry local;
    bool result;
    for (unsigned int i = 0;; ++i) {
        result = false;
        if (i >= 0x12)
            break;
        Bucket* buckets = ((Bucket**)(&a1->controlMap[0]))[(intptr_t)(int)i];
        if (!buckets)
            continue;
        Bucket* b = &buckets[idx];
        uint32_t count = b->size;
        Entry* cur = count ? b->data : nullptr;
        for (;;) {
            Entry* end = count ? (b->data + count) : nullptr;
            if (cur == end)
                break;
            if (cur->str == *key) {
                BSFixedString_assign_b11e0(&local.str, &cur->str);
                uint32_t eventFlags = cur->field8;
                local.field8 = eventFlags;
                local.fieldC = cur->fieldC;
                local.fieldD = cur->fieldD;
                local.fieldE = cur->fieldE;
                local.field10 = cur->field10;
                if ((uint8_t)eventFlags == 0xFF)
                    break;
                result = true;
                GDelegatedFile_IsValid_f96c0(g_Main_ctor_ptr, idx, eventFlags, callbackArg);
                return result;
            }
            ++cur;
        }
    }
    return result;
}

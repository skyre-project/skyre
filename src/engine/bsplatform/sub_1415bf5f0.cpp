// name: AddUniqueStringEntry  // src: GUESS (confidence: medium) (linear scan of entries at +0xE0 using _stricmp on key strings, appends only when no match, else retu)
// sub_1415bf5f0: deduplicating append of a 40-byte entry into array at +0xE0
#include "types/Struct_1415bf5f0.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    char* data;
    uint32_t lenCap;
    uint32_t pad;
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" unsigned int AppendStringPairEntry(void* list /* src: GUESS (medium) */, void* newEntry /* src: GUESS (medium) */);  // 1401117d0

namespace {
struct ScopedBSStr : BSStr {
    __forceinline ScopedBSStr(const BSStr& rhs) {
        data = nullptr;
        lenCap = 0;
        const char* src = rhs.data ? rhs.data : str_Empty_19;
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline ~ScopedBSStr() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
            data = nullptr;
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

struct EntryData {
    BSStr first;
    uint64_t val;
    BSStr second;
};

struct ScopedEntry {
    ScopedBSStr first;
    uint64_t val;
    ScopedBSStr second;

    __forceinline ScopedEntry(const EntryData& rhs)
        : first(rhs.first), val(rhs.val), second(rhs.second) {}
};
}  // namespace

extern "C" void sub_1415bf5f0(Struct_1415bf5f0* self /* src: GUESS (medium) */, const EntryData* entry /* src: GUESS (medium) */) {
    uint32_t entryCount = self->stringPairCount;  // src: GUESS (medium)
    uint32_t index = 0;  // src: GUESS (medium)
    if (entryCount) {
        for (;;) {
            int cmpResult;  // src: GUESS (medium)
            {
                ScopedBSStr lhsStr(entry->first);  // src: GUESS (low)
                const EntryData* entries = (const EntryData*)self->stringPairs;  // src: GUESS (medium)
                ScopedBSStr rhsStr(entries[index].first);  // src: GUESS (low)
                const char* rhsText = rhsStr.c_str();  // src: GUESS (low)
                const char* lhsText = lhsStr.c_str();  // src: GUESS (low)
                if (rhsText) {
                    cmpResult = _stricmp(lhsText, rhsText);
                } else {
                    cmpResult = (lhsStr.data != nullptr);
                }
            }
            if (!cmpResult)
                return;
            if (++index >= self->stringPairCount)
                break;
        }
    }
    ScopedEntry newEntry(*entry);  // src: GUESS (medium)
    AppendStringPairEntry(&self->stringPairs, &newEntry);
}

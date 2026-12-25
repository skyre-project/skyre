// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::findKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.842; the same name in the 2010.2.0-r1 x86 libraries; declared Dummy * hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::findKey(unsigned long)const)
// Looks a text up. Returns its place in the table, or the number of places if it is not there.
#include <stddef.h>

namespace {
constexpr long long kEmpty = -1;

struct Entry {
    long long hash;                     // 00
    const char* key;                    // 08
    void* value;                        // 10
};
static_assert(sizeof(Entry) == 0x18, "layout");

struct StringMap {  // hkCachedHashMap
    Entry* entries;                     // 00
    int numEntries;                     // 08
    int hashMask;                       // 0C
};
static_assert(offsetof(StringMap, hashMask) == 0x0C, "hkCachedHashMap layout");
}  // namespace

extern "C" int hkString_strCmp(const char* left, const char* right);  // 140aa58f0: hkString::strCmp

static __forceinline long long HashOfText(const char* text) {
    long long hash = 0;
    for (; *text; ++text)
        hash = 31 * hash + *text;
    return hash & 0x7FFFFFFFFFFFFFFF;
}

extern "C" long long sub_140abf190(const StringMap* self, const char* key) {
    const long long hash = HashOfText(key);
    for (long long i = hash & self->hashMask;; i = (i + 1) & self->hashMask) {
        const Entry& entry = self->entries[i];
        if (entry.hash == kEmpty)
            return self->hashMask + 1;
        if (entry.hash == hash && hkString_strCmp(key, entry.key) == 0)
            return i;
    }
}

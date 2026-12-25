// BSScript__Internal__InitValueEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__InitValueEntry.h
#include "types/BSScript__Internal__InitValueEntry.h"
#include <new>
#include "skd_ints.h"
extern "C" void* BSFixedString_ctor_b1040(void*, void*);
extern "C" void BSFixedString_Release(void*);
// 140eb1100
namespace {
struct FS {
    void* h;
    FS(const void* s /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(&h, (void*)s); }
    ~FS() { BSFixedString_Release(&h); }
};
struct Entry {
    FS name;
    int tag;
    unsigned char payload[8];
    unsigned long long next;
    Entry(const void* key /* src: GUESS (medium) */, unsigned long long nx /* src: GUESS (medium) */, const int* val /* src: GUESS (medium) */) : name(key) {
        tag = *val;
        *(unsigned long long*)payload = 0;
        switch (tag) {
        case 0: *(int*)payload = val[1]; break;
        case 3: *(int*)payload = val[1]; break;
        case 4: *(int*)payload = val[1]; break;
        case 5: *(int*)payload = val[1]; break;
        case 6: *(int*)payload = val[1]; break;
        case 7: *(int*)payload = val[1]; break;
        case 1:
        case 2:
            BSFixedString_ctor_b1040(payload, (void*)(val + 1));
            break;
        default:
            break;
        }
        next = nx;
    }
};
}

// sub_1414a8690  name: BSScript::Internal::InitValueEntry::InitValueEntry  // src: GUESS (confidence: medium) (placement-new wrapper building entry {name, tagged Value, next}; tags 1/2 copy a BSFixedString)
// sub_1414a8690 -- init-value table entry construct: entry = {BSFixedString name @+0, Value @+8 (u32 tag + 8-byte payload), next @+0x18}.
// Tags 1 and 2 (identifier / string) carry a BSFixedString at +4 which is copy-constructed; every other tag copies one dword.
void BSScript__Internal__InitValueEntry::InitValueEntry(u64 next /* src: GUESS (medium) */, const void* key /* src: GUESS (medium) */, const int* val /* src: GUESS (medium) */) {
    SKD_FN(1414a8690);
    Entry* e /* src: GUESS (high) */ = (Entry*)this;
    new (e) Entry(key, next, val);
}

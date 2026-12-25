// name: FindEntryByKey  // src: GUESS (confidence: medium) (linear scan of data[0..firstFreeEntry comparing entry dword +0x4 to key, returns match or null; call)
// sub_1408541f0: finds the first array entry whose dword at +0x4 equals key
#include <stdint.h>

namespace {
struct Entry {
    uint32_t pad0;
    uint32_t key;
};

struct Container {
    void* vftbl;
    Entry** data;
    uint16_t maxSize;
    uint16_t firstFreeEntry;
};
}  // namespace

extern "C" Entry* sub_1408541f0(const Container* self, uint32_t key) {
    uint32_t count = self->firstFreeEntry;
    for (uint32_t i = 0; i < count; ++i) {
        Entry* e = self->data[i];
        if (e && e->key == key)
            return e;
    }
    return nullptr;
}

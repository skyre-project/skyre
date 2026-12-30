// name: FindRefCountedValueByName  // src: GUESS (confidence: low) (hashes a string key, walks a bucket chain, AddRefs and returns the found value; folder context is un)
// sub_1410729a0: hash-table lookup of key a1; takes a ref on the found value and returns the found flag
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410729a0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410729a0_value {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410729a0_value) == 0xC, "Struct_1410729a0_value layout");
}

// Opaque_1410729a0_foundValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410729a0_foundValue;

namespace {
// Struct_1410729a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410729a0_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* sharedResource;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410729a0_entry) == 0x18, "Struct_1410729a0_entry layout");
}

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char* DAT_1420d1e98;
extern "C" unsigned DAT_1420d1e7c;
extern "C" char* DAT_1420d1e88;

namespace {
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" unsigned char sub_1410729a0(const char* key /* src: GUESS (high) passed as the string to sub_140ce2240 */) {
    RefHold g;
    Opaque_1410729a0_foundValue* foundValue = 0;  // src: GUESS (medium) value ref'd and returned via g
    unsigned char found = 0;  // src: GUESS (high) returned as the found flag
    unsigned hash = 0;  // src: GUESS (medium) hash of key, used as bucket index
    foundValue = 0;
    BSCRC32_GenerateCRC_e2240(&hash, key, 0);  // BSCRC32::Calculate: hashes the key into hash
    found = 0;
    if (g_bhkRagdollController_dtor_6c670_ptr_2) {
        Struct_1410729a0_entry* entry = (Struct_1410729a0_entry*)(g_bhkRagdollController_dtor_6c670_ptr_2 + 0x18 * (size_t)(hash & (g_bhkRagdollController_dtor_6c670_int - 1)));  // src: GUESS (medium) bucket node
        if (entry->next) {
            while ((char*)entry->key != key) {
                entry = (Struct_1410729a0_entry*)entry->next;
                if ((char*)entry == g_bhkRagdollController_dtor_6c670_ptr)
                    goto done;
            }
            {
                Struct_1410729a0_value* value = (Struct_1410729a0_value*)entry->sharedResource;  // src: GUESS (medium) value stored in the node
                if (value) {
                    foundValue = (Opaque_1410729a0_foundValue*)value;
                    _InterlockedIncrement((volatile long*)&value->refCount);
                    g.p = (char*)value;
                }
            }
            found = 1;
        }
    }
done:
    return found;  // src: GUESS (low)
}

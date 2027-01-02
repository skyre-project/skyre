// name: BSPlatform::BNet::UserContentManager::SearchBundlesAndWait  // src: GUESS (confidence: low) (destroy array elements of a2 (stride 0x198), reset count, then conditionally tail-call BSTArray_DestroyElements_AndForEach_14132df90)
// sub_1412beba0: destroy array elements of a2 (stride 0x198), reset count, then conditionally tail-call sub_14132df90.
#include "types/_nested.h"

namespace {
// Struct_1412beba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beba0_a1 {
    char* platform;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412beba0_a1) == 0x20, "Struct_1412beba0_a1 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void sub_14132df90(void* obj, void* holder);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412beba0(Struct_1412beba0_a1* owner /* src: GUESS (medium) */, clib::BSTArray<void>* requests /* src: GUESS (medium) */) {
    char* cursor = (char *)requests->data;
    if (cursor) {
        unsigned int n = requests->size;
        if (n) {
            size_t cnt = n;
            do {
                (*(void (**)(void*, int))(*(char**)cursor))(cursor, 0);
                cursor += 0x198;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate((void**)requests);
        requests->size = 0;
    }
    char* p = owner->platform;
    if (p && p[0xA] && owner->count) {
        char** q = (char**)owner->entries;
        void* target = q ? (void*)*q : (void*)0;
        if (target) {
            sub_14132df90(target, requests);
        } else {
            return 2;
        }
    } else {
        return 2;
    }
}

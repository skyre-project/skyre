// name: DestroyVariantRange  // src: GUESS (confidence: medium) (loops count times over 16-byte entries from array data at +8, calling a per-element destructor; SetS)
#include "skd_ints.h"

namespace {
// Struct_1409d5550_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d5550_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d5550_entry) == 0x18, "Struct_1409d5550_entry layout");
}

namespace {
// Struct_1409d5550_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d5550_container {
    unsigned char _pad_0[0x8];
    void* variables;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d5550_container) == 0x10, "Struct_1409d5550_container layout");
}
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

// Clears `count` consecutive 16-byte Variant entries starting at startIndex.
extern "C" void sub_1409d5550(Struct_1409d5550_container* container /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) noexcept {
    if (count) {
        try {
            Variant* entry = (Variant*)((char*)container->variables + ((unsigned long long)startIndex << 4));  // src: GUESS (medium) 16-byte stride
            u64 remaining = count;  // src: GUESS (medium)
            do {
                BSScript_Variable_Cleanup(entry);
                entry = (Variant*)((Struct_1409d5550_entry*)entry)->unk10;
                --remaining;
            } while (remaining);
        } catch (...) {
            throw;
        }
    }
}

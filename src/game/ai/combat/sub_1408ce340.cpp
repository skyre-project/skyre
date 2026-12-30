// name: TLS_SetSlotValueAndZeroResult  // src: GUESS (confidence: low) (reads a TLS slot pointer, writes an int through it, zeroes the 16-byte output; no caller names to co)
// sub_1408ce340: stores value into the TLS-referenced slot and zeroes the 16-byte output struct out
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408ce340_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ce340_base {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_1408ce340_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce340_currentThread {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ce340_currentThread) == 0x130, "Struct_1408ce340_currentThread layout");
}

namespace {
// Struct_1408ce340_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ce340_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1408ce340_out) == 0x10, "Struct_1408ce340_out layout");
}

extern "C" __declspec(thread) char* tls_currentThread;

namespace {
struct TlsPair {
    char** base;
    unsigned offset;
    unsigned pad;
};
}  // namespace

// Stores value through the TLS slot pointer; a null base writes to the fixed address 8.
extern "C" uint64_t* sub_1408ce340(Struct_1408ce340_out* out /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    TlsPair slot = *(TlsPair*)((Struct_1408ce340_currentThread*)tls_currentThread)->currentNodeRef;  // src: GUESS (medium)
    if (slot.base) {
        ((Struct_1408ce340_base*)((char*)(*slot.base) + slot.offset))->unk08 = value;
    } else {
        *(volatile int*)8 = value;
    }
    out->unk00 = 0;
    out->unk08 = 0;
    return (uint64_t*)out;  // src: GUESS (low)
}

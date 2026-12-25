// name: ProcessPendingEntryQueue  // src: GUESS (confidence: low) (scans SBO entry array for matching state, dispatches handler vtable slot, decrements active count, r)
// sub_140d70e00: dispatches matching pending entry in SBO slot array through stack handler and decrements active count
#include <stdint.h>
#include <intrin.h>
struct GMsgFormat;

namespace {
// Struct_140d70e00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70e00_a1_2 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d70e00_a1_2) == 0x70, "Struct_140d70e00_a1_2 layout");
}

namespace {
// Struct_140d70e00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d70e00_a1 {
    unsigned char _pad_0[0x9];
    unsigned char unk09;                // 09
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0xA];
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x18];
    unsigned long long unk40;           // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x10];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d70e00_a1) == 0x68, "Struct_140d70e00_a1 layout");
}

extern "C" char vtbl_141a2d200[];
extern "C" void GMsgFormat_MakeString(GMsgFormat* a1);  // 140d72bc0
extern "C" void sub_140d70e00(Struct_140d70e00_a1* a1);

namespace {

struct EntryPayload {
    void* ptr;
    uint8_t b0;
    uint8_t b1;
    uint8_t pad[6];
};

struct Entry {
    uint32_t state;
    uint32_t pad;
    EntryPayload payload;
};

struct StackHandler {
    void* vtbl;
    char* owner;
    uint8_t flag;
    uint8_t pad1[7];
    EntryPayload payload;
    uint64_t f28;
    uint64_t ctx;
    uint64_t f38;
    uint64_t f40;
};

struct CallArg {
    void* ptr;
    uint64_t flag;
};

}  // namespace

extern "C" void sub_140d70e00(Struct_140d70e00_a1* a1) {
    EntryPayload emptyPayload;
    emptyPayload.ptr = nullptr;
    emptyPayload.b0 = 1;
    emptyPayload.b1 = 0;

    StackHandler handler;
    handler.vtbl = vtbl_141a2d200;
    handler.owner = (char*)a1;
    handler.flag = 0;
    handler.payload = emptyPayload;
    handler.f28 = 0;
    handler.ctx = 0;
    handler.f38 = 0;
    handler.f40 = 0;

    void* obj = a1->unk20;
    if (obj) {
        handler.ctx = (*(uint64_t (**)(void*))(*(uintptr_t*)obj + 0x18))(obj);
    }

    uint64_t count = a1->unk40;
    bool advanceHead = true;
    uint64_t idx = a1->unk0C;
    a1->unk18 = ~0ULL;

    if (idx < count) {
        do {
            Entry* base = (idx >= 0x10)
                              ? (Entry*)((char*)a1->unk48 - 0x180)
                              : (Entry*)&a1->unk60;
            Entry* cur = base + idx;

            if (cur->state == 1) {
                __m128i v = _mm_loadu_si128((const __m128i*)&cur->payload);
                uint64_t hi = _mm_cvtsi128_si64(_mm_srli_si128(v, 8));
                if ((uint8_t)(hi >> 8) == a1->unk09) {
                    if (advanceHead) {
                        ++a1->unk0C;
                    }
                    a1->unk18 = idx;

                    EntryPayload* srcPayload = (idx >= 0x10)
                                                   ? (EntryPayload*)((char*)a1->unk48 - 0x178 + idx * sizeof(Entry))
                                                   : (EntryPayload*)((char*)((Struct_140d70e00_a1_2*)a1)->unk68 + idx * sizeof(Entry));

                    EntryPayload savedPayload = *srcPayload;

                    Entry newEntry;
                    newEntry.state = 2;
                    newEntry.payload.ptr = &handler;
                    newEntry.payload.b0 = 0;

                    Entry* dst = (idx >= 0x10)
                                     ? (Entry*)((char*)a1->unk48 - 0x180 + idx * sizeof(Entry))
                                     : (Entry*)((char*)&a1->unk60 + idx * sizeof(Entry));

                    uint8_t b0 = savedPayload.b0;
                    *dst = newEntry;

                    if (b0) {
                        CallArg arg;
                        arg.ptr = savedPayload.ptr;
                        arg.flag = b0;
                        (*(void (**)(StackHandler*, CallArg*))(*(uintptr_t*)&handler.vtbl + 0x10))(&handler, &arg);
                    }
                    break;
                }
                advanceHead = false;
            } else if (advanceHead) {
                ++a1->unk0C;
            }

            ++idx;
        } while (idx < count);
    }

    if ((a1->unk0A += 0xFFFF) == 0) {
        GMsgFormat_MakeString((GMsgFormat*)a1);
    } else {
        sub_140d70e00(a1);
    }
}

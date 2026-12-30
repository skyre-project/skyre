// name: NestedMap_AnyMatchesFlags  // src: GUESS (confidence: low) (Iterates a map at self+0x28 via NoneMatchesFlags, stops when ctx.r is set, returns that result; the )
// Scans a 0x18-stride entry table at self+0x28, dispatching entries through sub_1401fc5a0 until one clears the done flag.

namespace {
// Struct_1401f9a80_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f9a80_cur {
    unsigned char _pad_0[0x8];
    char* nestedMap;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9a80_cur) == 0x18, "Struct_1401f9a80_cur layout");
}

namespace {
// Struct_1401f9a80_gate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9a80_gate {
    unsigned char _pad_0[0x30];
    int matchFlags;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f9a80_gate) == 0x38, "Struct_1401f9a80_gate layout");
}

namespace {
// Struct_1401f9a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9a80_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;                        // 28  src: GUESS (medium)
    void* gate;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9a80_self) == 0x38, "Struct_1401f9a80_self layout");
}
extern "C" bool NestedMap_NoneMatchesFlags(const void* entry /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */);  // 1401fc5a0

extern "C" char sub_1401f9a80(Struct_1401f9a80_self* self_ /* src: GUESS (high) */, int flags /* src: GUESS (medium) */) {
    Struct_1401f9a80_self* self = self_;
    Struct_1401f9a80_gate* gate = (Struct_1401f9a80_gate*)self->gate;  // src: GUESS (medium)
    if (gate && (flags & gate->matchFlags))
        return 1;
    char* base = (char*)self->entries;  // src: GUESS (medium)
    Struct_1401f9a80_cur* cur = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* scanEnd = 0;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    struct {
        int f;
        unsigned char r;
    } ctx;  // src: GUESS (medium)
    ctx.f = flags;
    ctx.r = 0;
    int keepGoing = 1;  // src: GUESS (medium)
    if (base) {
        unsigned char found = 0;  // src: GUESS (medium)
        cur = (Struct_1401f9a80_cur*)base;
        end = base + 0x18 * (unsigned long long)self->capacity;
        // Skip leading entries whose slot at +0x10 is empty.
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        scanEnd = base + 0x18 * (unsigned long long)self->capacity;
    }
    while ((char*)cur != scanEnd) {
        if (!keepGoing)
            break;
        NestedMap_NoneMatchesFlags(cur->nestedMap + 8, &ctx);
        result = ctx.r;
        keepGoing = (result == 0);
        // Advance to the next non-empty entry.
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    return result;
}

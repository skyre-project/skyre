// name: BSPlatform::CloseSlotHandlesAndReset  // src: GUESS (confidence: low) (closes per-slot handles CloseHandle-like, sets -1, clears count, resets sub-array, releases two owne)
// sub_14064a760: clear per-slot handles, reset sub-object at +0xD8, release two owned objects at +0x80 and +0x110.

namespace {
// Struct_14064a760_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064a760_sub {
    unsigned char _pad_0[0x38];
    void* subOwned;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14064a760_sub) == 0x40, "Struct_14064a760_sub layout");
}

namespace {
// Struct_14064a760_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a760_slot {
    unsigned char _pad_0[0x60];
    void* streamRequest;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x10];
    char isComplete;  // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_14064a760_slot) == 0x80, "Struct_14064a760_slot layout");
}

namespace {
// Struct_14064a760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a760_self {
    unsigned char _pad_0[0x48];
    unsigned char callbackStorage[0x38];          // 48  src: GUESS (medium)
    void* callback;                        // 80  src: GUESS (medium)
    unsigned char unk88[0x4C];          // 88
    unsigned int unkD4;                 // D4
    void* entries;                        // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x8];
    unsigned int entryCount;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_14064a760_self) == 0xF0, "Struct_14064a760_self layout");
}
extern "C" bool FileStreamRequests_Cancel(void* p);  // 1405fe6a0
extern "C" long long BSPlatform_ClearUserContentEntries(void* p, bool b);  // 14064ade0

extern "C" long long sub_14064a760(Struct_14064a760_self* self /* src: GUESS (high) */) {
    long long result;
    unsigned i = 0;  // src: GUESS (high)
    for (; i < self->entryCount; ++i) {
        Struct_14064a760_slot* slot = (Struct_14064a760_slot*)((char*)self->entries + ((unsigned long long)i << 7));  // src: GUESS (medium)
        if (!slot->isComplete) {
            void* handle = slot->streamRequest;  // src: GUESS (medium)
            if ((long long)handle != -1) {
                FileStreamRequests_Cancel(handle);
                *(long long*)&slot->streamRequest = -1;
            }
        }
    }
    self->unkD4 = 0;
    result = BSPlatform_ClearUserContentEntries(&self->entries, true);
    void* owned = self->callback;  // src: GUESS (medium)
    if (owned) {
        bool notEmbedded = (char*)owned != (char*)&self->callbackStorage;  // src: GUESS (low)
        result = (*(long long (**)(void*, bool))(*(char**)owned + 0x20))(owned, notEmbedded);
        self->callback = 0;
    }
    Struct_14064a760_sub* sub = (Struct_14064a760_sub*)&self->unk88;  // src: GUESS (medium)
    void* subOwned = sub->subOwned;  // src: GUESS (medium)
    if (subOwned) {
        bool notEmbedded = (char*)subOwned != (char*)sub;  // src: GUESS (low)
        result = (*(long long (**)(void*, bool))(*(char**)subOwned + 0x20))(subOwned, notEmbedded);
        sub->subOwned = 0;
    }
    return result;
}

// name: InitRecordFromOwner  // src: GUESS (confidence: low) (writes key to record, chains owner+0x38 vfuncs, then releases owner+0x38; purpose unclear)
// sub_1415e4730: init record at a1 (dword key + sub-object at +8), chain through a3+0x38 vfuncs, call sub_1415e4910, release a3+0x38.

namespace {
// Struct_1415e4730_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e4730_record {
    unsigned char _pad_0[0x8];
    unsigned char functionStorage[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4730_record) == 0x10, "Struct_1415e4730_record layout");
}

namespace {
// Struct_1415e4730_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4730_owner {
    unsigned char _pad_0[0x38];
    void* target;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4730_owner) == 0x40, "Struct_1415e4730_owner layout");
}
extern "C" void RegisterEventCallbackIfReady(unsigned a, long long* obj, unsigned b, long long c);  // 1415e4910

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int* sub_1415e4730(Struct_1415e4730_record* record /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */, Struct_1415e4730_owner* owner /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        *(unsigned int*)record = key;
        Struct_1415e4730_owner* self = (Struct_1415e4730_owner*)record->functionStorage;  // src: GUESS (low)
        self->target = 0;
        void* chain = owner->target;  // src: GUESS (medium)
        if (chain) {
            *(long long*)&self->target =
                (*(long long (**)(void*, void*))(*(char**)chain))(chain, self);
        }
        struct alignas(8) v13_frame {  // frame_fix: retail frame object frameState (frameState,nextResult), class 25
            long long v13[7];           // 00
            long long v14;              // 38
        } v13_ff;
        typedef long long v13_ff_t[7];
        v13_ff_t& frameState = v13_ff.v13;
        typedef long long v14_ff_t;
        v14_ff_t& nextResult = v13_ff.v14;
        nextResult = 0;
        void* next = self->target;  // src: GUESS (low)
        if (next) {
            nextResult = (*(long long (**)(void*, long long*))(*(char**)next))(next, frameState);
        }
        RegisterEventCallbackIfReady(*(unsigned int*)record, frameState, flags, (long long)record);  // src: GUESS (low)
        void* ownerSub = owner->target;  // src: GUESS (medium)
        if (ownerSub) {
            // Release the owner's sub-object; skip the self-release case when it is the owner itself.
            (*(void (**)(void*, bool))(*(char**)ownerSub + 0x20))(ownerSub, (char*)ownerSub != (char*)owner);
            owner->target = 0;
        }
        return (unsigned int*)record;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

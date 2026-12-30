// name: CombatController_SelectValueByFlagAndMode  // src: GUESS (confidence: low) (virtual slot 0x2B8 picks one of two field pairs, mode field at +0xC8 chooses within each; returns {i)
// sub_140833960: virtual-dispatch selector returning {int, qword} pair from *a2 fields

namespace {
// Struct_140833960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140833960_self {
    unsigned char _pad_0[0x28];
    int attackerHandle;                          // 28  src: GUESS (medium)
    int targetHandle;                          // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    long long cachedAttacker;                    // D0  src: GUESS (medium)
    long long cachedTarget;                    // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140833960_self) == 0xE0, "Struct_140833960_self layout");
}
struct Ret140833960 {
    int v;
    long long p;
};

extern "C" Ret140833960 sub_140833960(Struct_140833960_self* self /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */) {
    // Virtual slot 0x2B8 decides which of the two field pairs is returned.
    int flag = (*(int (**)(void*))(*(char**)obj + 0x2B8))(obj);  // src: GUESS (medium)
    int mode = self->cacheCount;  // src: GUESS (medium)
    Ret140833960 r;  // src: GUESS (medium)
    if (flag) {
        if (mode) {
            r.p = self->cachedTarget;
            r.v = 0;
        } else {
            r.v = self->targetHandle;
            r.p = 0;
        }
    } else if (!mode) {
        r.v = self->attackerHandle;
        r.p = 0;
    } else {
        r.p = self->cachedAttacker;
        r.v = 0;
    }
    return r;
}

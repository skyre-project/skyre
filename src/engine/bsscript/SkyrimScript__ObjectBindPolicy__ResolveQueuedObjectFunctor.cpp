// SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor.h
#include "types/SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor.h"
// sub_1409bf1b0: conditional virtual dispatch on a2 pair, returns 1
namespace {
// Struct_1409bf1b0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf1b0_pair {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409bf1b0_pair) == 0x18, "Struct_1409bf1b0_pair layout");
}
namespace {
// Struct_1409bf1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bf1b0_self {
    long long context;                    // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bf1b0_self) == 0x10, "Struct_1409bf1b0_self layout");
}

// sub_1409bf1b0  name: SkyrimScript::ObjectBindPolicy::ResolveQueuedObjectFunctor::operator()  // src: FO4_PDB (order: GameScript::ObjectBindPolicy::ResolveQueuedObjectFunctor::operator; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 62, here 57)
// sub_1409bf1b0: conditional virtual dispatch on a2 pair, returns 1
__int64 SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor::sub_1409bf1b0(void* pair__p) {
    SKD_FN(1409bf1b0);
    Struct_1409bf1b0_self* self /* src: GUESS (low) */ = (Struct_1409bf1b0_self*)this;
    Struct_1409bf1b0_pair* pair /* src: GUESS (medium) */ = (Struct_1409bf1b0_pair*)pair__p;
    if (pair->unk00 && (pair->unk08 || pair->unk10)) {
        char* obj = (char*)self->handler;  // src: GUESS (medium) sub-object at +8
        (*(void (**)(void*, long long, long long*, long long*))(*(char**)obj + 0x48))(
            obj, self->context, (long long*)pair, &pair->unk08);
    }
    return 1;
}

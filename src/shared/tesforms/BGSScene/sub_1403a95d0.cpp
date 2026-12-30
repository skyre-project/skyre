// name: BGSScene::ApplyActionToTarget  // src: GUESS (confidence: low) (null-checks target, gates on flag bits 0/1, calls vtbl+0x38 predicate then vtbl+0x80 action with *ow)
// Null-checked flag-gated vcall chain on a2 (vtbl+0x38 predicate, vtbl+0x80 action with *a1); returns 1.

namespace {
// Struct_1403a95d0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a95d0_target {
    unsigned char _pad_0[0x14];
    unsigned char runStateFlags[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a95d0_target) == 0x18, "Struct_1403a95d0_target layout");
}

namespace {
// Struct_1403a95d0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a95d0_ownerRef {
    void* scene;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a95d0_ownerRef) == 0x8, "Struct_1403a95d0_ownerRef layout");
}
extern "C" long long sub_1403a95d0(Struct_1403a95d0_ownerRef* ownerRef /* src: GUESS (low) */, Struct_1403a95d0_target* target /* src: GUESS (low) */) {
    if (target) {
        // Only targets with bit 0 set and bit 1 clear are eligible.
        unsigned char flags = *(unsigned char*)&target->runStateFlags;  // src: GUESS (medium)
        if ((flags & 1) && !(flags & 2) &&
            (*(unsigned (**)(void*))(*(char**)target + 0x38))(target)) {
            (*(void (**)(void*, void*))(*(char**)target + 0x80))(target, ownerRef->scene);
        }
    }
    return 1;
}

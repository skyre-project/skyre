// name: RagdollSystemUtils::ChangeMotionOnAttachments::operator  // src: COMMUNITY (CrashLogger; the code agrees: ragdoll visitor calling driver vslot with motion value, marks handled)
// sub_140556110: if (*a2) { (*a2)->vfunc+0x40(*a1); a1->byte4 = 1; } return 1;

namespace {
// Struct_140556110_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140556110_key {
    unsigned char _pad_0[0x4];
    unsigned char isHandled[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140556110_key) == 0x8, "Struct_140556110_key layout");
}

namespace {
// Struct_140556110_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556110_target {
    void* target;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140556110_target) == 0x8, "Struct_140556110_target layout");
}

extern "C" int sub_140556110(Struct_140556110_key* key /* src: GUESS (low) */, Struct_140556110_target* target /* src: GUESS (low) */) {
    if (target->target) {
        (*(void (**)(void*, unsigned int))(*(char**)target->target + 0x40))(target->target, *(unsigned int*)key);
        *((unsigned char*)key->isHandled) = 1;  // byte at +4 marks the key as handled
    }
    return 1;
}

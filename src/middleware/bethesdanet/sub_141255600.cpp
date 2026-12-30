// name: BSPlatform::BSBethesdaPlatform::QueryAuthored  // src: GUESS (confidence: medium) (when the platform is enabled and has its content service (+0xC8), passes the call and a copy of the callback on to BSPlatform::BNet::UserContentManager::QueryAuthored; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional virtual release of a->obj (via a2+0x38 vcall) and optional sub_1412bdf10 result; clears a2+0x38.

namespace {
// Struct_141255600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255600_a1 {
    unsigned char _pad_0[0xC8];
    void* platform;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255600_a1) == 0xD0, "Struct_141255600_a1 layout");
}

namespace {
// Struct_141255600_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255600_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255600_a2) == 0x40, "Struct_141255600_a2 layout");
}
extern "C" long long BSPlatform_BNet_UserContentManager_QueryAuthored(void* rcx, void* rdx);  // 1412bdf10

extern "C" long long sub_141255600(Struct_141255600_a1* self /* src: GUESS (medium) */, Struct_141255600_a2* object /* src: GUESS (low) */) {
    long long authored = -1;
    try {
        if (((char*)self)[9]) {
            void* unkC8 = self->platform;
            if (unkC8) {
                alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
                typedef char v9_ff_t[0x38];
                v9_ff_t& buffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
                typedef volatile long long v10_ff_t;
                v10_ff_t& copy = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
                copy = 0;
                void* obj = object->callback;
                if (obj) {
                    copy = (*(long long (**)(void*, void*))(*(char**)obj))(obj, buffer);
                    unkC8 = self->platform;
                }
                authored = BSPlatform_BNet_UserContentManager_QueryAuthored(unkC8, buffer);
            }
        }
        void* unk38 = object->callback;
        if (unk38) {
            (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (void*)object);
            object->callback = 0;
        }
    } catch (...) {
        throw;
    }
    return authored;
}

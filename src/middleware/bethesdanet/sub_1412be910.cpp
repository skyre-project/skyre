// name: BSPlatform::BNet::UserContentManager::CallProvider_1412be910  // src: GUESS (confidence: low) (virtual dispatch on a1 sub-object with ref-guard cleanup on a3+0x38)
// sub_1412be910: virtual dispatch on a1 sub-object with ref-guard cleanup on a3+0x38
#include <windows.h>

namespace {
// Struct_1412be910_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412be910_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1412be910_unk08) == 0x10, "Struct_1412be910_unk08 layout");
}

namespace {
// Struct_1412be910_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be910_P {
    unsigned char _pad_0[0xA];
    unsigned char isEnabled[0x6];  // 0A  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412be910_P) == 0x10, "Struct_1412be910_P layout");
}

namespace {
// Struct_1412be910_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be910_h {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be910_h) == 0x40, "Struct_1412be910_h layout");
}

namespace {
// Struct_1412be910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be910_self {
    Struct_1412be910_P* platform;          // 00  src: GUESS (medium)
    Struct_1412be910_unk08* entries;      // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412be910_self) == 0x20, "Struct_1412be910_self layout");
}

namespace {
struct HandleGuard {
    char* h;
    explicit HandleGuard(char* p) : h(p) {}
    ~HandleGuard() {
        void* r = *(void**)(h + 0x38);
        if (r) {
            (*(void (**)(void*, bool))(*(char**)r + 0x20))(r, r != (void*)h);
            *(void**)(h + 0x38) = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412be910(Struct_1412be910_self* self, unsigned int index /* src: GUESS (medium) */, Struct_1412be910_h* h) {
    unsigned int v4 = index;
    __int64 result = -1;
    HandleGuard g(((char*)h));
    alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object buffer (buffer,copy), class 25
    typedef char v11_ff_t[56];
    v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
    typedef __int64 v12_ff_t;
    v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
    char* target;
    Struct_1412be910_P* P = self->platform;
    if (P && *(char*)&P->isEnabled) {
        unsigned int n = self->count;
        if (n > 1) {
            target = self->entries->unk08;
            if (target) {
                copy = 0;
                void* c = h->callback;
                if (c)
                    copy = (*(__int64 (**)(void*, char*))(*(char**)c))(c, buffer);
                result = (*(__int64 (**)(void*, unsigned int, char*))(*(char**)target + 0x40))(target, v4, buffer);
                goto done;
            }
        }
        if (n) {
            target = *(char**)(self->entries);
            if (target) {
                copy = 0;
                void* c = h->callback;
                if (c)
                    copy = (*(__int64 (**)(void*, char*))(*(char**)c))(c, buffer);
                result = (*(__int64 (**)(void*, unsigned int, char*))(*(char**)target + 0x40))(target, v4, buffer);
                goto done;
            }
        }
    }
done:
    return result;
}

// name: BSImageLoader::Entry::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Scalar deleting destructor for 0x80-byte object with callable, smart pointer, and two fixed strings)
// Scalar deleting destructor for 0x80-byte object with callable, smart pointer, and two fixed strings
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140577dd0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577dd0_refObj {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577dd0_refObj) == 0x10, "Struct_140577dd0_refObj layout");
}

namespace {
// Struct_140577dd0_cbStorage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577dd0_cbStorage {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140577dd0_cbStorage) == 0x40, "Struct_140577dd0_cbStorage layout");
}

namespace {
// Struct_140577dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577dd0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    char* sharedState;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char callback[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140577dd0_self) == 0x40, "Struct_140577dd0_self layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" void* sub_140577dd0(Struct_140577dd0_self* self, unsigned int flags) {
    Struct_140577dd0_cbStorage* cbStorage = (Struct_140577dd0_cbStorage*)&self->callback;
    void* cb = cbStorage->callback;
    if (cb) {
        (*(void (**)(void*, bool))(*(char**)cb + 0x20))(cb, cb != cbStorage);
        cbStorage->callback = nullptr;
    }

    Struct_140577dd0_refObj* refObj = (Struct_140577dd0_refObj*)self->sharedState;
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->useCount, -1) == 1) {
            (*(void (**)(void*))(refObj->vtbl))(refObj);
            if (_InterlockedExchangeAdd((volatile long*)&refObj->weakCount, -1) == 1) {
                (*(void (**)(void*))(refObj->vtbl + 0x8))(refObj);
            }
        }
    }

    FreeBlockAndNull((void**)&self->unk10);
    FreeBlockAndNull((void**)self);

    if (flags & 1) {
        operator_delete_sized((__int64)self);
    }

    return self;
}

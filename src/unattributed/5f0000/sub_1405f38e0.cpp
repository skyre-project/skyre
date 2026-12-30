// name: SharedNamedRecord::SharedNamedRecord  // src: GUESS (confidence: low) (Constructor-like init of type, name string, flags, and a shared_ptr copy strong count at +8 plus ext)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f38e0_ctrl_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f38e0_ctrl_src {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f38e0_ctrl_src) == 0x10, "Struct_1405f38e0_ctrl_src layout");
}

// Opaque_1405f38e0_ctrl_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f38e0_ctrl_src;

// Opaque_1405f38e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f38e0_extra;

namespace {
// Struct_1405f38e0_shared: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f38e0_shared {
    void* pointee;                        // 00  src: GUESS (medium)
    void* ctrl;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f38e0_shared) == 0x10, "Struct_1405f38e0_shared layout");
}

namespace {
// Struct_1405f38e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f38e0_self {
    int type;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;                        // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int flags;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* pointee;                        // 38  src: GUESS (medium)
    void* ctrl;                        // 40  src: GUESS (medium)
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1405f38e0_self) == 0x50, "Struct_1405f38e0_self layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" void* sub_1405f38e0(Struct_1405f38e0_self* self /* src: GUESS (medium) */, int type /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, Struct_1405f38e0_shared* shared /* src: GUESS (low) */, Opaque_1405f38e0_extra* extra /* src: GUESS (low) */) {
    self->type = type;
    self->name = 0;
    self->unk10 = 0;
    BSString_Set_0d710(&self->name, name, 0);
    self->flags = flags;
    self->unk28 = 0;
    self->unk30 = 0;
    self->pointee = 0;
    self->ctrl = 0;
    Opaque_1405f38e0_ctrl_src* ctrl_src = (Opaque_1405f38e0_ctrl_src*)shared->ctrl;  // take a reference on the shared control block (src: GUESS (low))
    if (ctrl_src)
        _InterlockedIncrement((volatile long*)((Struct_1405f38e0_ctrl_src*)ctrl_src)->useCount);
    self->pointee = shared->pointee;
    self->ctrl = shared->ctrl;
    self->unk48 = extra;
    volatile long* ctrl = (volatile long*)shared->ctrl;  // drop the reference taken above (src: GUESS (low))
    if (ctrl) {
        if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrl))((void*)ctrl);
            if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)ctrl + 8))((void*)ctrl);
        }
    }
    return self;
}

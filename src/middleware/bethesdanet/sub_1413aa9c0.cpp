// name: bnet::Legal::AcceptLegalDocumentTask::OnAccepted  // src: GUESS (confidence: low) (keeps the answer when there was no error, else stores the error, and goes on with the task)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1413aa9c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413aa9c0_ptr {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1413aa9c0_ptr) == 0x20, "Struct_1413aa9c0_ptr layout");
}

namespace {
struct Struct_1413aa9c0_v5;
}
namespace {
// Struct_1413aa9c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa9c0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1413aa9c0_v5* task;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413aa9c0_a1) == 0x10, "Struct_1413aa9c0_a1 layout");
}

namespace {
// Struct_1413aa9c0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa9c0_sub {
    unsigned char _pad_0[0x90];
    unsigned long long errorKey;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa9c0_sub) == 0x98, "Struct_1413aa9c0_sub layout");
}

namespace {
// Struct_1413aa9c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa9c0_v5 {
    unsigned char _pad_0[0x148];
    unsigned int retryDelay;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4C];
    char* operation;  // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x28];
    unsigned char isRetryPending[0x8];  // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413aa9c0_v5) == 0x1D0, "Struct_1413aa9c0_v5 layout");
}

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void bnet_SetStepResult(char* results, int step, unsigned long long error, char* response);  // 1414250e0

namespace {

struct ArgStruct {
    uint64_t f0;
    Struct_1413aa9c0_ptr* ptr;
    void (*del)(void*);
    uint64_t f18;
    char f20[0x428];
    uint64_t f448;

    __forceinline ArgStruct(ArgStruct& rhs) {
        f0 = rhs.f0;
        ptr = rhs.ptr;
        del = rhs.del;
        rhs.ptr = nullptr;
        rhs.del = nullptr;
        f18 = rhs.f18;
        bnet_DownloadParams_DownloadParams_Move(f20, rhs.f20);
        f448 = rhs.f448;
    }

    __forceinline ~ArgStruct() {
        if (del)
            del(ptr);
    }
};

}  // namespace

extern "C" void sub_1413aa9c0(Struct_1413aa9c0_a1* self /* src: GUESS (medium) */, ArgStruct* source /* src: GUESS (medium) */) {
    ArgStruct local(*source);
    Struct_1413aa9c0_v5* unk08 = self->task;
    if (local.f18 == 0) {
        if (local.ptr->unk18 == 0) {
            unk08->retryDelay = 0x3F19999Au;
            _InterlockedExchange8((char*)&unk08->isRetryPending, 1);
        }
    } else {
        char* unk198 = unk08->operation;
        if (unk198) {
            typedef uint64_t (*VFunc2)(void*);
            VFunc2 fn = *(VFunc2*)(*(char**)unk198 + 0x10);
            if (!fn(unk198)) {
                Struct_1413aa9c0_sub* sub = (Struct_1413aa9c0_sub*)unk08->operation;
                sub->errorKey = local.f18;
                bnet_SetStepResult(unk08->operation + 0x98, 1, local.f18, local.f20);
            }
        }
    }
}

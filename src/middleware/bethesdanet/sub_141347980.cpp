// name: bnet::SecurityContext::GetSharedFunctionTable  // src: GUESS (confidence: medium) (get shared_ptr to security function table at +0xB690)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141347980: get shared_ptr to security function table at +0xB690
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141347980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141347980_a1 {
    unsigned char _pad_0[0xB690];
    unsigned char unkB690[0x8];  // B690  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141347980_a1) == 0xB698, "Struct_141347980_a1 layout");
}

extern "C" void* std_shared_ptr_ctor_45380(void** self, void* object);  // 141345380
extern "C" void* sub_141346cd0(void* self, void* result);

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* rep;
    ~SharedPtr() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                RefBlock* b = rep;
                ((void (*)(RefBlock*))b->vtbl[0])(b);
                if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                    ((void (*)(RefBlock*))rep->vtbl[1])(rep);
                }
            }
        }
    }
};
}  // namespace

extern "C" void** sub_141347980(Struct_141347980_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    char* securityContext = (char*)self;
    SharedPtr tmp;
    sub_141346cd0(&securityContext, &tmp);
    out[0] = nullptr;
    out[1] = nullptr;
    if (tmp.ptr) {
        RefBlock* r = tmp.rep;
        if (r) {
            _InterlockedIncrement(&r->uses);
            r = tmp.rep;
        }
        out[0] = &self->unkB690;
        out[1] = r;
    } else {
        std_shared_ptr_ctor_45380(out, nullptr);
    }
    return out;
}

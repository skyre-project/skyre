// name: bnet::SystemNames::OnLoaded_Callback  // src: GUESS (confidence: medium) (move-construct temporary payload on stack and pass to LoadRequest::CommitResult)
// sub_14141b790: move-construct temporary payload on stack and pass to sub_14141b1d0
#include <stdint.h>

namespace {
// Struct_14141b790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b790_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141b790_a1) == 0x10, "Struct_14141b790_a1 layout");
}

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void sub_14141b1d0(void* a1, void* a2);

namespace {
struct StackPayload {
    uint64_t f0;
    void* ptr;
    void (*del)(void*);
    uint64_t f18;
    char inner[0x428];
    uint64_t f448;

    StackPayload(uint64_t* src) {
        f0 = src[0];
        ptr = (void*)src[1];
        del = (void (*)(void*))src[2];
        src[1] = 0;
        src[2] = 0;
        f18 = src[3];
        bnet_DownloadParams_DownloadParams_Move(inner, (char*)(src + 4));
        f448 = src[0x89];
    }

    ~StackPayload() {
        if (del)
            del(ptr);
    }
};
}  // namespace

extern "C" void sub_14141b790(Struct_14141b790_a1* self /* src: GUESS (medium) */, uint64_t* payload /* src: GUESS (medium) */) {
    StackPayload temp(payload);
    sub_14141b1d0(&self->unk08, &temp);
}

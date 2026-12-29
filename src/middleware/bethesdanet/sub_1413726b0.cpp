// name: bnet::(unknown)::StartImageRequest  // src: GUESS (confidence: low) (sub_1412e4300 calls it when the library runs; the address comes from sub_141372000, which builds the address of an image)
// sub_1413726b0: starts the request for an image: its address (built by sub_141372000) and two values of the image's description
// are the parameters, without headers of its own. The first argument is not used. Returns `self`.
// The address is read from a temporary text that is freed before the request starts: a long address (on the heap) is read after
// it is freed. Retail does the same.
#include <string.h>
#include "bnet_b_fixed_string.h"
#include "bnet_support.h"

namespace {
using Address = bnet::FixedString<0x800>;

// Struct_1413726b0_image: what the image is (the argument of sub_141372000); src: SHAPE
struct Struct_1413726b0_image {
    unsigned char _pad_00[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x20];
};
static_assert(offsetof(Struct_1413726b0_image, unk18) == 0x18 && sizeof(Struct_1413726b0_image) == 0x40, "Struct_1413726b0_image layout");

// Struct_1413726b0_params: the parameters of a request (as in sub_1412e0e20); src: SHAPE
struct Struct_1413726b0_params {
    const char* address;                // 00000  // src: GUESS (medium)
    void* unk08;                        // 00008
    void* unk10;                        // 00010
    void* unk18;                        // 00018
    size_t headers[4];                  // 00020  an empty FixedVector: no heap part and no items
    char room[0x20420 - 0x20];          // 00040
};
static_assert(sizeof(Struct_1413726b0_params) == 0x20440, "Struct_1413726b0_params layout");

// Opaque_1413726b0_operation, Opaque_1413726b0_callback: only passed on; src: SHAPE
struct Opaque_1413726b0_operation;
struct Opaque_1413726b0_callback;

struct TemporaryAddress : Address {
    __forceinline ~TemporaryAddress() { bnet::FreeText(this); }
};
}  // namespace

extern "C" Address* BuildImageUrl(Address* result, const Struct_1413726b0_image* image);  // 141372000: the address of the image
extern "C" Opaque_1413726b0_operation* bnet_StartStreamDownload(Opaque_1413726b0_operation* self, const Struct_1413726b0_params* params,
                                                     const Opaque_1413726b0_callback* callback);  // starts a request
extern "C" void bnet_FixedVector_dtor_93bc0(size_t* headers);  // 141293bc0: ~FixedVector

extern "C" Opaque_1413726b0_operation* sub_1413726b0(void* unused /* src: GUESS (high) */, Opaque_1413726b0_operation* self /* src: GUESS (high) */,
                                                     const Struct_1413726b0_image* image /* src: GUESS (medium) */,
                                                     const Opaque_1413726b0_callback* callback /* src: GUESS (medium) */) {
    Struct_1413726b0_params params;  // src: GUESS (high)
    params.address = nullptr;
    params.unk08 = nullptr;
    params.unk10 = nullptr;
    params.unk18 = nullptr;
    memset(params.headers, 0, sizeof(params.headers));
    {
        TemporaryAddress address;  // src: GUESS (high)
        params.address = BuildImageUrl(&address, image)->Get();
    }
    params.unk10 = image->unk10;
    params.unk18 = image->unk18;
    bnet_StartStreamDownload(self, &params, callback);
    bnet_FixedVector_dtor_93bc0(params.headers);
    return self;
}

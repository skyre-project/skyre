// name: bnet::StartRequest  // src: GUESS (confidence: low) (collects the parameters of a request and passes them on; without the library it is an error)
// Starts a request with these four parameters and no headers of its own. If the library isn't running, the result is a failed operation.
#include <string.h>
#include "bnet_callback.h"

constexpr size_t kHeaderSize = 0x2040;
struct Argument;
struct Params {
    Argument* unk00;                    // 00000
    Argument* unk08;                    // 00008
    Argument* unk10;                    // 00010
    Argument* unk18;                    // 00018
    size_t headers[4];                  // 00020  an empty FixedVector: no heap part and no items
    char room[16 * kHeaderSize];        // 00040
};
static_assert(sizeof(Params) == 0x20440, "Params layout");
struct Callback {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct Operation;
constexpr long long kNotRunning = 0x1000000000006;
extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is running
extern "C" Operation* bnet_MakeOperation_AndQueueCallback_db1b0(Operation* self, long long error, bnet::OwnedPointer* callback);  // 1412db1b0: a failed operation
extern "C" Operation* bnet_StartStreamDownload(Operation* self, const Params* params, const Callback* callback);  // 1412ef760
extern "C" void bnet_FixedVector_dtor_93bc0(void* headers);  // 141293bc0: ~FixedVector

extern "C" Operation* sub_1412e0e20(Operation* self, Argument* unk1, Argument* unk2, Argument* unk3, Argument* unk4, const Callback* callback) {
    if (!bnet_Library_IsRunning()) {
        bnet::TemporaryPointer clone;
        bnet_MakeOperation_AndQueueCallback_db1b0(self, kNotRunning, callback->vtbl->Clone(callback, &clone));
        return self;
    }
    Params params;
    memset(params.headers, 0, sizeof(params.headers));
    params.unk00 = unk1;
    params.unk08 = unk2;
    params.unk10 = unk3;
    params.unk18 = unk4;
    bnet_StartStreamDownload(self, &params, callback);
    bnet_FixedVector_dtor_93bc0(params.headers);
    return self;
}

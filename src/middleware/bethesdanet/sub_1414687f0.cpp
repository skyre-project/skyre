// name: bnet::WebSocketJob::OnMessageDone  // src: GUESS (confidence: medium) (WebSocket message completion handler and callback invocation)
// sub_1414687f0: WebSocket message completion handler and callback invocation
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414687f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414687f0_a1 {
    unsigned char _pad_0[0x8];
    void* state;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414687f0_a1) == 0x10, "Struct_1414687f0_a1 layout");
}

namespace {
// Struct_1414687f0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414687f0_target {
    unsigned char _pad_0[0x78];
    long long operationId;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    long long resultCode;                    // 88  src: GUESS (medium)
    unsigned char errorMessage[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414687f0_target) == 0x98, "Struct_1414687f0_target layout");
}

namespace {
// Struct_1414687f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414687f0_v5 {
    long long first;                    // 00  src: GUESS (medium)
    long long last;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long count;                    // 18  src: GUESS (medium)
    char inlineText;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414687f0_v5) == 0x28, "Struct_1414687f0_v5 layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" unsigned long long sub_14146c010(void** self);

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct CallbackPair {
    long long obj;
    void (*fn)(long long);
    ~CallbackPair() {
        if (fn) {
            fn(obj);
        }
    }
};

struct TempMsg {
    long long f0;
    long long f8;
    long long f10;
    long long buf[4];
    char sbo[0x200];
    long long f238;

    ~TempMsg() {
        if (buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)buf[0]);
        }
    }
};
}  // namespace

extern "C" void sub_1414687f0(Struct_1414687f0_a1* self /* src: GUESS (medium) */, long long* message /* src: GUESS (medium) */) {
    TempMsg msg;
    msg.f0 = message[0];
    msg.f10 = message[2];
    FixedString_FixedString_Move_60320(msg.buf, message + 3);
    msg.f238 = message[0x47];

    void** unk08 = (void**)self->state;
    sub_14146c010(unk08);

    Struct_1414687f0_target* target = (Struct_1414687f0_target*)unk08[4];
    target->operationId = msg.f0;
    target->resultCode = msg.f10;

    Struct_1414687f0_v5* unk90 = (Struct_1414687f0_v5*)&target->errorMessage;
    unk90->count = 0;
    unk90->inlineText = 0;
    unk90->last = unk90->first;

    char* sbo = msg.sbo;
    if (msg.buf[2] != msg.buf[0]) {
        sbo = (char*)msg.buf[0];
    }
    FixedString_512_Append((long long*)unk90, (long long)sbo, msg.buf[3]);

    {
        CallbackPair cb;
        cb.obj = (long long)unk08[4];
        cb.fn = (void (*)(long long))unk08[5];
        unk08[4] = nullptr;
        unk08[5] = nullptr;
        bnet_JobQueueSet_Push_dd9e0((char**)(unk08 + 3), &cb.obj);
    }
}

// name: bnet::WebSocketJob::OnHandshakeSent_Callback  // src: GUESS (confidence: low) (copies the callback's parameters and calls the handler with them)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141468590_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468590_v5 {
    unsigned char _pad_0[0x11];
    unsigned char isTerminated[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141468590_v5) == 0x18, "Struct_141468590_v5 layout");
}

namespace {
// Struct_141468590_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141468590_unk08 {
    unsigned char _pad_0[0x2280];
    long long webSocket;  // 2280  src: GUESS (medium)
};
static_assert(sizeof(Struct_141468590_unk08) == 0x2288, "Struct_141468590_unk08 layout");
}

namespace {
// Struct_141468590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468590_a1 {
    unsigned char _pad_0[0x8];
    char* socketJob;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141468590_a1) == 0x10, "Struct_141468590_a1 layout");
}

namespace {
// Struct_141468590_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468590_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    unsigned char unk18[0x220];         // 18  src: SHAPE (embedded object: address only)
    long long unk238;                   // 238
};
static_assert(sizeof(Struct_141468590_a2) == 0x240, "Struct_141468590_a2 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Copies request header, runs sub_141460320 into a 71-qword buffer, then dispatches via a1->+0x2280 vtable and a global callback.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141468590(Struct_141468590_a1* self /* src: GUESS (medium) */, Struct_141468590_a2* request /* src: GUESS (medium) */) {
    volatile long long L[3];
    long long payload[71];
    char result;
    L[0] = request->unk00;
    L[2] = request->unk10;
    FixedString_FixedString_Move_60320(payload, (long long*)&request->unk18);
    payload[68] = request->unk238;
    long long unk2280 = ((Struct_141468590_unk08*)self->socketJob)->webSocket;
    if (unk2280 && !(*(char (**)(void*))(*(char**)unk2280 + 0x28))((void*)unk2280)) {
        long long v = ((Struct_141468590_unk08*)self->socketJob)->webSocket;
        (*(void (**)(void*))(*(char**)v + 0x18))((void*)v);
    }
    Struct_141468590_v5* unk08 = (Struct_141468590_v5*)self->socketJob;
    result = _InterlockedExchange8((char*)&unk08->isTerminated, 1);
    if (!result)
        result = (*(char (**)(void*))(*(char**)unk08 + 0x20))(unk08);
    if (payload[0] && g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn) {
            typedef char (*Fn)(long long);
            return ((Fn)fn)(payload[0]);
        }
    }
    return result;
}

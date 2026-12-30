// name: bnet::WebSocketJob::FinishFrame  // src: GUESS (confidence: medium) (processes a frame buffer result or reports an insufficient buffer error, then invokes the completion handler)
// sub_14146d220: processes a frame buffer result or reports an insufficient buffer error, then invokes the completion handler
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146d220_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146d220_state_2 {
    unsigned char _pad_0[0x1208];
    unsigned char last[0x8];  // 1208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d220_state_2) == 0x1210, "Struct_14146d220_state_2 layout");
}

namespace {
// Struct_14146d220_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d220_s2 {
    unsigned char _pad_0[0x1200];
    unsigned char first[0x8];         // 1200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char last[0x10];        // 1208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];         // 1218  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d220_s2) == 0x1220, "Struct_14146d220_s2 layout");
}

namespace {
// Struct_14146d220_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d220_state {
    unsigned char _pad_0[0x1200];
    unsigned char first[0x8];         // 1200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char last[0x10];        // 1208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];         // 1218  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStorage[0x8];         // 1220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d220_state) == 0x1228, "Struct_14146d220_state layout");
}

extern "C" unsigned long long bnet_StringLength(const char* str);  // 14128eb90
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" void bnet_SetCloseEvent(long long self, long long event);  // 14145f980
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedStr {
    void* ptr;
    unsigned long long len;
    unsigned long long unk10;
    unsigned long long cap;
    char buf[0x1E8];

    __forceinline FixedStr() : ptr(nullptr), unk10(0), cap(0) {
        buf[0] = 0;
        len = 0;
    }

    __forceinline FixedStr(const char* s) : ptr(nullptr), unk10(0), cap(0) {
        buf[0] = 0;
        len = 0;
        unsigned long long n = bnet_StringLength(s);
        FixedString_512_Append(reinterpret_cast<long long*>(this), reinterpret_cast<long long>(s), n);
    }

    __forceinline ~FixedStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct FramePayload {
    void* data;
    unsigned long long size;
    unsigned long long pad10;
    FixedStr err;

    __forceinline FramePayload(void* d, unsigned long long s) : data(d), size(s), err() {}
};

struct CallbackGuard {
    void* obj;
    void (*fn)(void*);

    __forceinline ~CallbackGuard() {
        if (fn) {
            fn(obj);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146d220(char* self /* src: GUESS (medium) */) {
    Struct_14146d220_state* state = (Struct_14146d220_state*)*reinterpret_cast<char**>(self + 0x40);
    unsigned long long reqSize = *(unsigned long long*)&state->count;
    const void* src = *(const void**)&state->first;
    if (src == *reinterpret_cast<const void**>((char*)((Struct_14146d220_state_2*)state)->last)) {
        src = &state->inlineStorage;
    }

    if (reqSize > *reinterpret_cast<unsigned long long*>(self + 0x50)) {
        *reinterpret_cast<unsigned long long*>(*reinterpret_cast<char**>(self + 0x60) + 0x108) = 0x1000000000003ULL;
        {
            FixedStr msg("Insufficient frame buffer");
            FixedString_FixedString_Copy_627a0(*reinterpret_cast<long long*>(self + 0x60) + 0x110, reinterpret_cast<long long>(&msg));
        }
        {
            FramePayload payload(nullptr, reqSize);
            bnet_SetCloseEvent(*reinterpret_cast<long long*>(self + 0x60), reinterpret_cast<long long>(&payload));
        }
    } else {
        if (reqSize) {
            memmove(*reinterpret_cast<void**>(self + 0x48), src, reqSize);
        }
        *reinterpret_cast<unsigned long long*>(*reinterpret_cast<char**>(self + 0x60) + 0x108) = 0;
        {
            FramePayload payload(*reinterpret_cast<void**>(self + 0x48), reqSize);
            bnet_SetCloseEvent(*reinterpret_cast<long long*>(self + 0x60), reinterpret_cast<long long>(&payload));
        }
        *reinterpret_cast<char*>(*reinterpret_cast<char**>(self + 0x40) + 0x2221) = 0;
        Struct_14146d220_s2* s2 = (Struct_14146d220_s2*)*reinterpret_cast<char**>(self + 0x40);
        long long bufferPtr = *(long long*)&s2->first;
        if (bufferPtr != *reinterpret_cast<long long*>((char*)((Struct_14146d220_state_2*)s2)->last)) {
            *reinterpret_cast<long long*>((char*)((Struct_14146d220_state_2*)s2)->last) = bufferPtr;
        }
        *(unsigned long long*)&s2->count = 0;
    }

    CallbackGuard cb;
    cb.obj = *reinterpret_cast<void**>(self + 0x60);
    cb.fn = *reinterpret_cast<void (**)(void*)>(self + 0x68);
    *reinterpret_cast<void**>(self + 0x60) = nullptr;
    *reinterpret_cast<void**>(self + 0x68) = nullptr;
    bnet_JobQueueSet_Push_dd9e0(reinterpret_cast<char**>(self + 0x58), reinterpret_cast<long long*>(&cb));
}

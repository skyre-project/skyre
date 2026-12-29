// name: bnet::Socket::Send  // src: GUESS (confidence: high) (sends data over socket, formats error strings on failure, and invokes completion callbacks)
// Reconstructs sub_14147ad10: sends data over socket, formats error strings on failure, and invokes completion callbacks.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147ad10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147ad10_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x26];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    long long unk48;                    // 48
    unsigned long long unk50;           // 50
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
    char* unk68;                        // 68
    unsigned long long unk70;           // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14147ad10_a1) == 0x80, "Struct_14147ad10_a1 layout");
}

extern "C" __declspec(dllimport) int __stdcall send(uint64_t s, const char* buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" uint64_t ErrorFromWinSock(int64_t error);  // 1413e3200
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_assign_79d10(long long a1_, long long a2_);  // 141479d10

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct CallbackPair {
    long long obj;
    void (*fn)(long long);
    __forceinline ~CallbackPair() {
        if (fn) {
            fn(obj);
        }
    }
};

struct TempStr {
    long long buf[68];
    __forceinline TempStr(const char* s) {
        buf[0] = 0;
        buf[2] = 0;
        buf[3] = 0;
        *(char*)&buf[4] = 0;
        buf[1] = 0;
        unsigned long long len = bnet_StringLength(s);
        FixedString_512_Append(buf, (long long)s, len);
    }
    __forceinline ~TempStr() {
        if (buf[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(buf[0]);
            }
        }
    }
};
}  // namespace

extern "C" void sub_14147ad10(Struct_14147ad10_a1* a1) {
    if (a1->unk60) {
        return;
    }
    if (a1->unk11) {
        a1->unk38 = a1->unk08;
        {
            CallbackPair cb;
            cb.obj = a1->unk48;
            cb.fn = (void (*)(long long))a1->unk50;
            a1->unk48 = 0;
            a1->unk50 = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&a1->unk58, &cb.obj);
        }
        _InterlockedExchange8((volatile char*)&a1->unk60, 1);
        return;
    }

    const char* base = a1->unk68;
    const char* cur = base + a1->unk78;
    int len = base + a1->unk70 - cur;
    int sent = send(a1->unk40, cur, len, 0);

    if (sent == -1) {
        int err = WSAGetLastError();
        if (err != 10035) {
            uint64_t code = ErrorFromWinSock(err);
            if (!a1->unk08) {
                (*(void (**)(char*, uint64_t))(*(uint64_t*)a1 + 0x28))((char*)a1, code);
                TempStr tmp("Socket send");
                FixedString_assign_79d10(a1->unk48 + 0x90, (long long)tmp.buf);
            }
        }
        sent = 0;
    }

    a1->unk78 += sent;
    if ((uint64_t)(int64_t)a1->unk78 >= a1->unk70) {
        if (!a1->unk08) {
            *(uint64_t*)((uint64_t)a1->unk48 + 0x88) = 0;
            if (!_InterlockedExchange8((volatile char*)&a1->unk11, 1)) {
                (*(void (**)(char*))(*(uint64_t*)a1 + 0x20))((char*)a1);
            }
        }
    }
}

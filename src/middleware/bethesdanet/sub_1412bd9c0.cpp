// name: BSPlatform::BSBethesdaPlatform::RequestFollowed_1412bd9c0  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the callback on to BNetContentQuery::RequestFollowed; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_1412bd9c0: conditional shared-ptr fetch via sub_1412c02c0, release refs, then release a2+0x38 functor.
#include <windows.h>

namespace {
// Struct_1412bd9c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bd9c0_p {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_1412bd9c0_p) == 0x60, "Struct_1412bd9c0_p layout");
}

namespace {
// Struct_1412bd9c0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bd9c0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bd9c0_vt) == 0x10, "Struct_1412bd9c0_vt layout");
}

namespace {
// Struct_1412bd9c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd9c0_v2 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd9c0_v2) == 0x40, "Struct_1412bd9c0_v2 layout");
}

struct CtrlBlk {
    Struct_1412bd9c0_vt* vt;
    volatile long use;
    volatile long weak;
};
struct SPair {
    Struct_1412bd9c0_p* p;
    CtrlBlk* c;
};

extern "C" void sub_1412c02c0(void* a, void* out, void* buf);

extern "C" unsigned long long sub_1412bd9c0(void* object /* src: GUESS (low) */, Struct_1412bd9c0_v2* callbackOwner /* src: GUESS (medium) */) {
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    char* obj = *(char**)object;
    if (obj && obj[0xA]) {
        // splitlocal_fix: retail stack record rsp+0x38..0x78 {buf (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
        alignas(16) unsigned char slf_buf[0x8 + 0x40];
        using slf_buf_t0 = char[0x38];
        slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
        static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
        using slf_buf_t1 = long long;
        slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
        static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        copy = 0;
        void*** unk38 = (void***)callbackOwner->function;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buf);
        SPair sp;
        sub_1412c02c0(object, &sp, buf);
        unk58 = sp.p->unk58;
        CtrlBlk* ctrlBlk = sp.c;
        if (ctrlBlk) {
            if (_InterlockedExchangeAdd(&ctrlBlk->use, -1) == 1) {
                (*(void (**)(void*))(ctrlBlk->vt))(ctrlBlk);
                if (_InterlockedExchangeAdd(&ctrlBlk->weak, -1) == 1)
                    (*(void (**)(void*))(ctrlBlk->vt)->unk08)(ctrlBlk);
            }
        }
    }
    char* function = (char*)callbackOwner->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callbackOwner);
        callbackOwner->function = 0;
    }
    return unk58;
}

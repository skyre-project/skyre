// name: bnet::Callback<bnet_std::void_t,bnet::HttpResponseInfo>::MoveToHeap  // src: GUESS (confidence: medium) (vtable slot 0x4 of vtbl_141ad4928 (RTTI .?AV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@); moves *this into a new heap copy, returns {copy, deleter})
// Allocates a 0x4c8-byte Callback (vtable first CallbackImpl<1,...> vtbl_141ad4908), moves the stored callable
// at +8: when it lives in this object's inline buffer (+0x18) its impl is asked (vfunc +0x18) to move itself into
// the new buffer, the result is adopted (sub_141299fa0) and the source pair is cleared and released; otherwise
// the {impl, deleter} pair itself is moved (sub_141299fa0). Copies +0x78/+0x88/+0x90/+0x94, the two 0x210 response
// strings at +0x98/+0x2a8 (sub_1412811d0), +0x4b8 and +0x4c0, sets the final vtable vtbl_141ad4928 and stores
// {copy, sub_141299090} in out. Returns out.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129af40_copy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129af40_copy {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned char firstText[0x210];         // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondText[0x210];        // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk4B8;          // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_14129af40_copy) == 0x4C8, "Struct_14129af40_copy layout");
}

namespace {
// Struct_14129af40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129af40_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned char firstText[0x210];         // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondText[0x210];        // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk4B8;          // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_14129af40_self) == 0x4C8, "Struct_14129af40_self layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long* bnet_std_Functional_assign_99fa0(long long* dest, long long* source);  // 141299fa0
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" void* bnet_DeleteObject_99090(void* a1);  // 141299090
extern "C" char vtbl_141ad4908[];
extern "C" char vtbl_141ad4928[];

namespace {
struct FnPair {
    void* p;
    void (*fn)(void*);
};
}

extern "C" void** sub_14129af40(Struct_14129af40_self* self, void** out) {
    Struct_14129af40_copy* copy = (Struct_14129af40_copy*)g_bnet_ModDetails_dtor_pItem(0x4c8);
    copy->vtbl = vtbl_141ad4908;
    long long* dstFn = (long long*)&copy->callable;
    dstFn[0] = 0;
    dstFn[1] = 0;
    long long* srcFn = (long long*)&self->callable;
    if (dstFn != srcFn) {
        char* impl = (char*)srcFn[0];
        if (impl && impl == (char*)(srcFn + 2)) {
            FnPair tmp;
            long long* moved = (*(long long* (**)(void*, FnPair*, void*, unsigned int))(*(char**)impl + 0x18))(
                impl, &tmp, &copy->callableStorage, 0x60);
            bnet_std_Functional_assign_99fa0(dstFn, moved);
            if (tmp.fn)
                tmp.fn(tmp.p);
            tmp.p = 0;
            void (*del)(void*) = (void (*)(void*))srcFn[1];
            srcFn[1] = 0;
            void* old = (void*)srcFn[0];
            srcFn[0] = 0;
            if (del)
                del(old);
            if (del)
                del(0);
        } else {
            bnet_std_Functional_assign_99fa0(dstFn, srcFn);
        }
    }
    copy->unk78 = self->unk78;
    copy->unk88 = self->unk88;
    copy->unk90 = self->unk90;
    copy->unk94 = self->unk94;
    FixedString_511_FixedString_Move((char*)&copy->firstText, (char*)&self->firstText);
    FixedString_511_FixedString_Move((char*)&copy->secondText, (char*)&self->secondText);
    copy->unk4B8 = self->unk4B8;
    copy->unk4C0 = self->unk4C0;
    copy->vtbl = vtbl_141ad4928;
    out[0] = copy;
    out[1] = (void*)&bnet_DeleteObject_99090;
    return out;
}

// name: bnet::Callback::MakeMessageCallback  // src: GUESS (confidence: medium) (allocates and move-constructs a 0x340-byte request object)
// Reconstructs sub_14141f3c0: allocates and move-constructs a 0x340-byte request object.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141f3c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141f3c0_obj {
    unsigned char _pad_0[0x8];
    unsigned char callbackImpl[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char message[0x2C0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk338[0x8];          // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141f3c0_obj) == 0x340, "Struct_14141f3c0_obj layout");
}

extern "C" void* bnet_DeleteObject_1c400(void* self);  // 14141c400
extern "C" void* bnet_CallbackParams_CallbackParams_MessageMove(void* self, void* sourceMessage);  // 14141ce60
extern "C" long long* bnet_std_Functional_assign_1d8f0(long long* target, long long* source);  // 14141d8f0

extern "C" void*(__fastcall* DAT_143356368)(size_t);
extern "C" char vtbl_141b12e48[];
extern "C" char vtbl_141b12e60[];

namespace {
struct TempHandle {
    long long ptr;
    void(__fastcall* deleter)(long long);
};
}

extern "C" __int64* sub_14141f3c0(__int64 source /* src: GUESS (high) */, __int64* out /* src: GUESS (high) */) {
    Struct_14141f3c0_obj* obj = (Struct_14141f3c0_obj*)g_bnet_ModDetails_dtor_pItem(0x340);
    *reinterpret_cast<void**>(obj) = vtbl_141b12e48;

    long long* dstCallable = reinterpret_cast<long long*>((char*)&obj->callbackImpl);
    dstCallable[0] = 0;
    dstCallable[1] = 0;

    long long* srcCallable = reinterpret_cast<long long*>(source + 8);
    if (dstCallable != srcCallable) {
        long long target = srcCallable[0];
        if (target != 0 && target == source + 0x18) {
            TempHandle tmp;
            typedef long long*(__fastcall * MoveFn)(long long, TempHandle*, char*, int);
            MoveFn fn = *reinterpret_cast<MoveFn*>(*reinterpret_cast<long long*>(target) + 0x18);
            long long* moved = fn(target, &tmp, (char*)&obj->callbackStorage, 0x60);
            bnet_std_Functional_assign_1d8f0(dstCallable, moved);
            if (tmp.deleter) {
                tmp.deleter(tmp.ptr);
            }
            tmp.ptr = 0;

            void(__fastcall * delFn)(long long) = reinterpret_cast<void(__fastcall*)(long long)>(srcCallable[1]);
            srcCallable[1] = 0;
            long long oldTarget = srcCallable[0];
            srcCallable[0] = 0;
            if (delFn) {
                delFn(oldTarget);
                delFn(0);
            }
        } else {
            bnet_std_Functional_assign_1d8f0(dstCallable, srcCallable);
        }
    }

    bnet_CallbackParams_CallbackParams_MessageMove(&obj->message, reinterpret_cast<void*>(source + 0x78));
    *(uint8_t*)&obj->unk338 = *reinterpret_cast<uint8_t*>(source + 0x338);
    *reinterpret_cast<void**>(obj) = vtbl_141b12e60;

    out[0] = reinterpret_cast<__int64>(obj);
    out[1] = reinterpret_cast<__int64>(&bnet_DeleteObject_1c400);
    return out;
}

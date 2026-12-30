// name: bnet::MakeTextCallback_Copy  // src: GUESS (confidence: medium) (Clones a bnet callback (0xCE0 bytes) from a2 into a new callback object, returns it via a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clones a bnet callback (0xCE0 bytes) from a2 into a new callback object, returns it via a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cf9d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cf9d0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC60];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412cf9d0_a2) == 0xCE0, "Struct_1412cf9d0_a2 layout");
}

namespace {
// Struct_1412cf9d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cf9d0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long callable;           // 08  src: GUESS (medium)
    unsigned long long destroyFn;           // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC60];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412cf9d0_v4) == 0xCE0, "Struct_1412cf9d0_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae1758[];
extern "C" char DAT_141ae1778[];
extern "C" void* bnet_DeleteObject_d0580(void* p);  // 1412d0580
extern "C" __int64* bnet_std_Functional_assign_d1d10(__int64* target, __int64* source);  // 1412d1d10
extern "C" void bnet_CallbackParams_CallbackParams_MoveText(void* dst, void* src);  // 1412d15b0

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" __int64* sub_1412cf9d0(__int64* dest /* src: GUESS (medium) */, Struct_1412cf9d0_a2* object /* src: GUESS (low) */) {
    Struct_1412cf9d0_v4* newCallback = (Struct_1412cf9d0_v4*)g_bnet_ModDetails_dtor_pItem(0xCE0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_impl_FixedString_2048_1_1_bnet_impl_StdAllocator_char_bnet_HttpResponseInfo_vf;
    newCallback->callable = 0;
    newCallback->destroyFn = 0;
    __int64* unk08 = (__int64*)&object->callable;
    if ((char*)&newCallback->callable != (char*)&object->callable) {
        __int64 sourceCallable = *unk08;
        if (sourceCallable && sourceCallable == (__int64)&object->inlineStorage) {
            TmpGuard g;
            g.obj = 0;
            g.fn = 0;
            void* copiedCallable = (*(void* (**)(void*, void*, void*, unsigned int))(*(char**)sourceCallable + 0x18))(
                (void*)sourceCallable, &g, &newCallback->inlineStorage, 0x60);
            bnet_std_Functional_assign_d1d10((__int64*)&newCallback->callable, (__int64*)copiedCallable);
            if (g.fn) g.fn(g.obj);
            g.fn = 0;
            g.obj = 0;
            void (*unk10)(void*) = (void (*)(void*))object->destroyFn;
            object->destroyFn = 0;
            void* count = (void*)*unk08;
            *unk08 = 0;
            if (unk10) {
                unk10(count);
                unk10(0);
            }
        } else {
            bnet_std_Functional_assign_d1d10((__int64*)&newCallback->callable, (__int64*)&object->callable);
        }
    }
    bnet_CallbackParams_CallbackParams_MoveText(&newCallback->params, &object->params);
    newCallback->unkCD8 = object->unkCD8;
    newCallback->vtbl = bnet_Callback_bnet_impl_FixedString_2048_1_1_bnet_impl_StdAllocator_char_bnet_HttpResponseInfo_vftable;
    *dest = (__int64)newCallback;
    dest[1] = (__int64)(void*)bnet_DeleteObject_d0580;
    return dest;
}

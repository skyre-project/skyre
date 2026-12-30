// name: bnet::Callback::MoveToHeap_Direct_14127e770  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and moves function and answer into the new callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127e770: bnet CallbackImpl<1,ListContentResponse> copy-construct from source callback; returns a1 (callback pair)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127e770_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127e770_a2 {
    unsigned char _pad_0[0x10];
    void* destroyFn;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4B0];
    char unk4C8;  // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14127e770_a2) == 0x4D0, "Struct_14127e770_a2 layout");
}

namespace {
// Struct_14127e770_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127e770_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long callable;           // 08  src: GUESS (medium)
    unsigned long long destroyFn;           // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x450];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8[0x8];          // 4C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14127e770_v4) == 0x4D0, "Struct_14127e770_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad18a8[];
extern "C" char DAT_141ad18c8[];
extern "C" void bnet_std_Functional_assign_82620(void* dst, void* src);  // 141282620
extern "C" void bnet_CallbackParams_ctor_81040(void* dst, void* src);  // 141281040
extern "C" void* bnet_DeleteObject_7f180(void* p);  // 14127f180

namespace {
struct Rel {
    __int64 a;
    void(__fastcall* fn)(__int64);
    ~Rel() {
        if (fn) fn(a);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_14127e770(__int64* outSlot /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */) {
    Struct_14127e770_v4* newCallback = (Struct_14127e770_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->destroyFn = 0;
    __int64* sourceFunction = (__int64*)(source + 8);
    if ((char*)&newCallback->callable != (char*)(source + 8)) {
        __int64 sourceCallable = *sourceFunction;
        if (sourceCallable && sourceCallable == source + 0x18) {
            {
                Rel r;
                void* copiedCallable = (*(void* (**)(void*, __int64*, void*, unsigned int))(*(char**)sourceCallable + 0x18))(
                    (void*)sourceCallable, &r.a, &newCallback->inlineStorage, 0x60);
                bnet_std_Functional_assign_82620(&newCallback->callable, copiedCallable);
            }
            void(__fastcall * function)(__int64) = *(void(__fastcall**)(__int64))(source + 0x10);
            ((Struct_14127e770_a2*)source)->destroyFn = 0;
            __int64 count = *sourceFunction;
            *sourceFunction = 0;
            if (function) {
                function(count);
                function(0);
            }
        } else {
            bnet_std_Functional_assign_82620(&newCallback->callable, (void*)(source + 8));
        }
    }
    bnet_CallbackParams_ctor_81040(&newCallback->params, (void*)(source + 0x78));
    *(char*)&newCallback->unk4C8 = ((Struct_14127e770_a2*)source)->unk4C8;
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListContentResponse_bnet_HttpResponseInfo_vftable;
    *(void**)outSlot = newCallback;
    outSlot[1] = (__int64)bnet_DeleteObject_7f180;
    return outSlot;
}

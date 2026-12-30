// name: bnet::MakeAcceptDocumentsCallback  // src: GUESS (confidence: medium) (Allocates and initialises a 0x1E20-byte bnet callback object from a2; writes {obj, bnet::DeleteObject_1412a8ee0} to a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initialises a 0x1E20-byte bnet callback object from a2; writes {obj, sub_1412a8ee0} to a1.
#include "global_names.h"  // global names

namespace {
// Struct_1412a7900_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7900_a2 {
    unsigned char _pad_0[0x8];
    char* callable;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a7900_a2) == 0x10, "Struct_1412a7900_a2 layout");
}

namespace {
// Struct_1412a7900_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a7900_v4 {
    void* unk00;                        // 00
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* params;                        // 78  src: GUESS (medium)
    unsigned char _pad_80[0x1D90];
    void* unk1E10;                      // 1E10
    unsigned char unk1E18;              // 1E18
    unsigned char _pad_1E19[0x7];
};
static_assert(sizeof(Struct_1412a7900_v4) == 0x1E20, "Struct_1412a7900_v4 layout");
}
struct Tmp7900 {
    void* obj;
    void (*fn)(void*);
};
typedef Tmp7900* (*VCall7900)(void*, void*, void*, unsigned int, int);

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ad8218[];
extern "C" char DAT_141ad8238[];
extern "C" void bnet_CallbackParams_ctor(void*);  // 1412ab870
extern "C" void* bnet_DeleteObject_a8ee0(void* holder);  // 1412a8ee0

extern "C" void* sub_1412a7900(void** out /* src: GUESS (medium) */, Struct_1412a7900_a2* source /* src: GUESS (medium) */) {
    Struct_1412a7900_v4* newCallback = (Struct_1412a7900_v4*)g_bnet_ModDetails_dtor_pItem(0x1e20);
    newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdA;
    char* unk08 = source->callable;
    Tmp7900 t10;
    Tmp7900 t12;
    Tmp7900* movedPair;
    unsigned char cleanupFlags;
    void* copy;
    if (unk08) {
        movedPair = ((VCall7900)(*(void***)unk08)[2])(unk08, &t12, &newCallback->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        copy = *(void**)movedPair;
    } else {
        t10.fn = 0;
        movedPair = &t10;
        cleanupFlags = 4;
        copy = 0;
    }
    newCallback->callable = copy;
    newCallback->destroyFn = ((void**)movedPair)[1];
    *(void**)movedPair = 0;
    ((void**)movedPair)[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4u;
        if (t10.fn)
            t10.fn(t10.obj);
    }
    if ((cleanupFlags & 2) && t12.fn)
        t12.fn(t12.obj);
    bnet_CallbackParams_ctor(&newCallback->params);
    newCallback->unk1E18 = 0;
    newCallback->params = ((void**)source)[0xF];
    newCallback->unk1E10 = ((void**)source)[0x3C2];
    newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_DocumentResult_5_1_1_bnet_impl_StdAllocator_bnet;
    *out = newCallback;
    out[1] = (void*)bnet_DeleteObject_a8ee0;
    return out;
}

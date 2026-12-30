// name: bnet::Callback::MoveToHeap_Direct_141331530  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and moves function and answer into the new callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141331530: bnet CallbackImpl<1,UniquePtr<Catalog::Item>,HttpResponseInfo> move-construct from a2, returns {vtbl, fn} pair in a1
#include "global_names.h"  // global names

namespace {
// Struct_141331530_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331530_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x450];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141331530_a2) == 0x4D0, "Struct_141331530_a2 layout");
}

namespace {
// Struct_141331530_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141331530_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x450];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141331530_v4) == 0x4D0, "Struct_141331530_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141aef770[];
extern "C" char DAT_141aef790[];
extern "C" long long* bnet_OwnedPointer_assign_372f0(long long* self, long long* other);  // 1413372f0
extern "C" char* bnet_CallbackParams_ctor_34b20(char* self, char* other);  // 141334b20
extern "C" void* bnet_DeleteObject_31d70(void* p);  // 141331d70

namespace {
struct Out {
    void* obj;
    void (*fn)(void*);
    ~Out() {
        if (fn) fn(obj);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141331530(void** a1, Struct_141331530_a2* object /* src: GUESS (low) */) {
    Struct_141331530_v4* newCallback = (Struct_141331530_v4*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    newCallback->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Catalog_Item_bnet_HttpResponseInfo_vftable;
    newCallback->callable = 0;
    newCallback->destroyFn = 0;
    char* unk08 = (char*)&object->callable;
    if ((char*)&newCallback->callable != (char*)&object->callable) {
        void* sourceCallable = *(void**)unk08;
        if (sourceCallable && sourceCallable == (char*)&object->inlineStorage) {
            void* copiedCallable;
            {
                Out out;
                copiedCallable = (*(void* (**)(void*, Out*, void*, unsigned int))(*(char**)sourceCallable + 0x18))(
                    sourceCallable, &out, &newCallback->inlineStorage, 0x60);
                bnet_OwnedPointer_assign_372f0((long long*)&newCallback->callable, (long long*)copiedCallable);
            }
            void (*unk10)(void*) = (void (*)(void*))object->destroyFn;
            object->destroyFn = 0;
            void* count = *(void**)unk08;
            *(void**)unk08 = 0;
            if (unk10) {
                unk10(count);
                unk10(0);
            }
        } else {
            bnet_OwnedPointer_assign_372f0((long long*)&newCallback->callable, (long long*)&object->callable);
        }
    }
    bnet_CallbackParams_ctor_34b20((char*)&newCallback->params, (char*)&object->params);
    newCallback->unk4C8 = object->unk4C8;
    newCallback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Catalog_Item_bnet_HttpResponseInfo_vftable;
    *a1 = newCallback;
    a1[1] = (void*)bnet_DeleteObject_31d70;
    return a1;
}

// name: bnet::JsonValue::DeleteDocument_141426110  // src: GUESS (confidence: medium) (Teardown of object at this: optional hook callback, field clears, cleanup helpers, global release hook)
// Teardown of object at this: optional hook callback, field clears, cleanup helpers, global release hook.
#include "global_names.h"  // global names

namespace {
// Struct_141426110_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141426110_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x17A0];
    unsigned char childList[0x28];        // 17D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* jsonValue;                      // 1800  src: GUESS (medium)
    unsigned char valueDeleter[0x8];         // 1808  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141426110_p) == 0x1810, "Struct_141426110_p layout");
}
#pragma comment(linker, "/alternatename:DAT_143356368=DAT_143356368")
extern "C" void bnet_BlockAllocator_dtor(void* p);  // 1413e3640
extern "C" void bnet_JsonNode_ClearChildren(void* p);  // 141343410
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141426110(void* self) {
    if (!self) return;
    Struct_141426110_p* p = (Struct_141426110_p*)self;
    try {
        void (*hook)(void*) = *(void (**)(void*))(&p->valueDeleter);
        if (hook)
            hook(p->jsonValue);
        p->jsonValue = nullptr;
        bnet_JsonNode_ClearChildren(&p->childList);
        void* v = p->unk20;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            p->unk20 = nullptr;
            p->unk28 = nullptr;
            p->unk30 = nullptr;
        }
        bnet_BlockAllocator_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    } catch (...) {
        throw;
    }
}

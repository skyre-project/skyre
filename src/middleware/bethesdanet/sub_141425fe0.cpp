// name: bnet::JsonValue::DeleteDocument_141425fe0  // src: GUESS (confidence: medium) (releases the function at +0x1800, destroys the allocator and the parts and frees the object)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_141425fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425fe0_a1 {
    unsigned char _pad_0[0x20];
    void* document;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x17A0];
    unsigned char childList[0x28];        // 17D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* jsonValue;                      // 1800  src: GUESS (medium)
    unsigned char valueDeleter[0x8];         // 1808  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141425fe0_a1) == 0x1810, "Struct_141425fe0_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_JsonNode_ClearChildren(void* p);  // 141343410
extern "C" void bnet_BlockAllocator_dtor(void* p);  // 1413e3640

// Tears down an object: calls optional callback, clears 0x1800 field, releases subobject at 0x17d8, releases 0x20 handle, final free-hook on self.
extern "C" void sub_141425fe0(Struct_141425fe0_a1* self /* src: GUESS (medium) */) {
    if (self) {
        void (*function)(void*) = *(void (**)(void*))(&self->valueDeleter);
        if (function)
            function(self->jsonValue);
        self->jsonValue = nullptr;
        bnet_JsonNode_ClearChildren(&self->childList);
        void* document = self->document;
        if (document) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(document);
            self->document = nullptr;
            self->unk28 = nullptr;
            self->unk30 = nullptr;
        }
        bnet_BlockAllocator_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
}

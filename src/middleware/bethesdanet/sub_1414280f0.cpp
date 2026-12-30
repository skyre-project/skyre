// name: bnet::JsonValue::MakeDocument_FromText  // src: GUESS (confidence: medium) (Constructs a 0x1810-byte service object, initialises its sub-objects, and stores it plus a vtable-like pair into a1; returns a1)
// Constructs a 0x1810-byte service object, initialises its sub-objects, and stores it plus a vtable-like pair into a1; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_1414280f0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414280f0_v6_2 {
    unsigned char _pad_0[0x1800];
    void* jsonValue;  // 1800  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414280f0_v6_2) == 0x1808, "Struct_1414280f0_v6_2 layout");
}

namespace {
// Struct_1414280f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414280f0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char document[0x1790];        // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rootValue[0x50];        // 17B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jsonValue[0x8];         // 1800  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414280f0_v6) == 0x1808, "Struct_1414280f0_v6 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* json_CountValues(void*, void*);  // 141472850
extern "C" void bnet_FreeLessHeap_ctor(void*, unsigned long long);  // 1413e35f0
extern "C" void bnet_JsonDocument_ctor(void*, void*, void*, void**);  // 1414465e0
extern "C" void bnet_JsonDocument_Parse(void*);  // 141446710
extern "C" void* JsonValue_Create(void*);  // 141426d60
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* self);  // 1414260b0
extern "C" void bnet_JsonValue_DeleteDocument_26110(void* self);  // 141426110

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1414280f0(void** out /* src: GUESS (medium) */, void* object /* src: GUESS (low) */, void* length /* src: GUESS (medium) */) {
    Struct_1414280f0_v6* document = (Struct_1414280f0_v6*)g_bnet_ModDetails_dtor_pItem(0x1810);
    void* slot = document;
    unsigned long long n = (unsigned long long)json_CountValues(object, length);
    bnet_FreeLessHeap_ctor(document, 0x48 * n);
    slot = document;
    bnet_JsonDocument_ctor(&document->document, object, length, &slot);
    bnet_JsonDocument_Parse(&document->document);
    void* r = JsonValue_Create(&document->rootValue);
    slot = &document->jsonValue;
    *(void**)&document->jsonValue = r;
    ((void**)&((Struct_1414280f0_v6_2*)document)->jsonValue)[1] = (void*)bnet_JsonValue_DeleteList_260b0;
    *out = document;
    out[1] = (void*)bnet_JsonValue_DeleteDocument_26110;
    return out;
}

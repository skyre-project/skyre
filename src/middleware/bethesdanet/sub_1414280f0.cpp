// name: bnet::JsonValue::MakeDocument_FromText  // src: GUESS (confidence: medium) (Constructs a 0x1810-byte service object, initialises its sub-objects, and stores it plus a vtable-like pair into a1; returns a1)
// Constructs a 0x1810-byte service object, initialises its sub-objects, and stores it plus a vtable-like pair into a1; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_1414280f0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414280f0_v6_2 {
    unsigned char _pad_0[0x1800];
    void* unk1800;  // 1800
};
static_assert(sizeof(Struct_1414280f0_v6_2) == 0x1808, "Struct_1414280f0_v6_2 layout");
}

namespace {
// Struct_1414280f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414280f0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x1790];        // 20  src: SHAPE (embedded object: address only)
    unsigned char unk17B0[0x50];        // 17B0  src: SHAPE (embedded object: address only)
    unsigned char unk1800[0x8];         // 1800  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414280f0_v6) == 0x1808, "Struct_1414280f0_v6 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* json_CountValues(void*, void*);  // 141472850
extern "C" void bnet_FreeLessHeap_ctor(void*, unsigned long long);  // 1413e35f0
extern "C" void bnet_JsonDocument_ctor(void*, void*, void*, void**);  // 1414465e0
extern "C" void bnet_JsonDocument_Parse(void*);  // 141446710
extern "C" void* JsonValue_Create(void*);  // 141426d60
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* a1);  // 1414260b0
extern "C" void bnet_JsonValue_DeleteDocument_26110(void* self);  // 141426110

extern "C" void** sub_1414280f0(void** a1, void* object /* src: GUESS (low) */, void* length /* src: GUESS (medium) */) {
    Struct_1414280f0_v6* v6 = (Struct_1414280f0_v6*)g_bnet_ModDetails_dtor_pItem(0x1810);
    void* slot = v6;
    unsigned long long n = (unsigned long long)json_CountValues(object, length);
    bnet_FreeLessHeap_ctor(v6, 0x48 * n);
    slot = v6;
    bnet_JsonDocument_ctor(&v6->unk20, object, length, &slot);
    bnet_JsonDocument_Parse(&v6->unk20);
    void* r = JsonValue_Create(&v6->unk17B0);
    slot = &v6->unk1800;
    *(void**)&v6->unk1800 = r;
    ((void**)&((Struct_1414280f0_v6_2*)v6)->unk1800)[1] = (void*)bnet_JsonValue_DeleteList_260b0;
    *a1 = v6;
    a1[1] = (void*)bnet_JsonValue_DeleteDocument_26110;
    return a1;
}

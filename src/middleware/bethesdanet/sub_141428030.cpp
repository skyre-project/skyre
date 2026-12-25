// name: bnet::JsonValue::MakeDocument  // src: GUESS (confidence: medium) (allocate 0x1810-byte object, init sub-objects, store fn-ptr pair at +0x1800, return out-object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141428030: allocate 0x1810-byte object, init sub-objects, store fn-ptr pair at +0x1800, return out-object.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141428030_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428030_v4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x1790];        // 20  src: SHAPE (embedded object: address only)
    unsigned char unk17B0[0x50];        // 17B0  src: SHAPE (embedded object: address only)
    unsigned char unk1800[0x8];         // 1800  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141428030_v4) == 0x1808, "Struct_141428030_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" unsigned long long CountJsonValues(void* p);  // 141472760
extern "C" void bnet_FreeLessHeap_ctor(void* p, unsigned long long n);  // 1413e35f0
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void bnet_JsonDocument_ctor(void* p, void* q, unsigned long long n, void* out);  // 1414465e0
extern "C" void bnet_JsonDocument_Parse(void* p);  // 141446710
extern "C" void* JsonValue_Create(void* p);  // 141426d60
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* a1);  // 1414260b0
extern "C" void bnet_JsonValue_DeleteDocument_26110(void* self);  // 141426110

extern "C" void** sub_141428030(void** a1, void* object /* src: GUESS (low) */) {
    Struct_141428030_v4* v4 = (Struct_141428030_v4*)g_bnet_ModDetails_dtor_pItem(0x1810);
    unsigned long long jsonValuesCount = CountJsonValues(object);
    bnet_FreeLessHeap_ctor(v4, 0x48 * jsonValuesCount);
    void* v8 = v4;
    unsigned long long stringLength = bnet_StringLength(object);
    bnet_JsonDocument_ctor(&v4->unk20, object, stringLength, &v8);
    bnet_JsonDocument_Parse(&v4->unk20);
    void* r = JsonValue_Create(&v4->unk17B0);
    void** slot = (void**)&v4->unk1800;
    *slot = r;
    slot[1] = (void*)bnet_JsonValue_DeleteList_260b0;
    *a1 = v4;
    a1[1] = (void*)bnet_JsonValue_DeleteDocument_26110;
    return a1;
}

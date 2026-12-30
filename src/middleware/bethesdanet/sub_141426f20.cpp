// name: bnet::JsonValue::NewDocument  // src: GUESS (confidence: medium) (Allocates and initializes a 0x1810-byte object from two input refs; returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a 0x1810-byte object from two input refs; returns it.
#include "global_names.h"  // global names

namespace {
// Struct_141426f20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141426f20_v4 {
    unsigned char _pad_0[0x20];
    unsigned char document[0x1790];        // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rootValue[0x50];        // 17B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* jsonValue;                      // 1800  src: GUESS (medium)
    void* valueDeleter;                      // 1808  src: GUESS (medium)
};
static_assert(sizeof(Struct_141426f20_v4) == 0x1810, "Struct_141426f20_v4 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" unsigned long long json_CountValues(long long, unsigned long long);  // 141472850
extern "C" void bnet_FreeLessHeap_ctor(void*, unsigned long long);  // 1413e35f0
extern "C" void bnet_JsonDocument_ctor(void*, long long, unsigned long long, void*, unsigned long long);  // 1414465e0
extern "C" void bnet_JsonDocument_Parse(void*);  // 141446710
extern "C" void* JsonValue_Create(void*);  // 141426d60
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* self);  // 1414260b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141426f20(long long* doc /* src: GUESS (medium) */, unsigned long long* lengthPtr /* src: GUESS (medium) */) {
    Struct_141426f20_v4* result = (Struct_141426f20_v4*)g_bnet_ModDetails_dtor_pItem(0x1810);
    unsigned long long length = *lengthPtr;
    long long json = *doc;
    unsigned long long valuesCount = json_CountValues(json, length);
    bnet_FreeLessHeap_ctor(result, 0x48 * valuesCount);
    void* resultRef = result;
    bnet_JsonDocument_ctor(&result->document, json, length, &resultRef, 0xFFFFFFFFFFFFFFFEull);
    bnet_JsonDocument_Parse(&result->document);
    result->jsonValue = JsonValue_Create(&result->rootValue);
    result->valueDeleter = (void*)bnet_JsonValue_DeleteList_260b0;
    return result;
}

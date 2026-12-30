// name: GFxValue::ObjectInterface::GetElement  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf5820: validate a4 flags, look up table entry a3 under a2, and dispatch via vfunc 0xE0 to sub_140cf3700.
#include "types/GFxValue.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140cf5820_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5820_a2 {
    unsigned char _pad_0[0x50];
    unsigned char elements[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elementCount[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5820_a2) == 0x60, "Struct_140cf5820_a2 layout");
}
extern "C" void GFxValue_ReleaseManagedValue(GFxValue*);  // 140cf6e60
extern "C" void GFxMovieRoot_ASValue2GFxValue(void*, void*, void*, GFxValue*);  // 140cf3700

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140cf5820(void** rootHandle /* src: GUESS (medium) */, Struct_140cf5820_a2* arrayObj /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, GFxValue* tag /* src: GUESS (medium) */) {
    long long idx = index;
    if ((tag->Type >> 6) & 1)
        GFxValue_ReleaseManagedValue(tag);
    tag->Type = 0;
    char* p = arrayObj ? (char*)&arrayObj->elementCount : (char*)(unsigned long long)0x78;
    if ((unsigned)index >= *(unsigned*)p)
        return 0;
    char* q = arrayObj ? (char*)&arrayObj->elements : (char*)(unsigned long long)0x70;
    char* arr = *(char**)q;
    char* element = ((char**)arr)[idx];
    if (!element)
        return 0;
    char* obj = *(char**)&((GFxMovieRoot*)(*rootHandle))->pLevel0Movie;
    void* r = (*(void* (**)(void*))(*(char**)obj + 0xe0))(obj);
    GFxMovieRoot_ASValue2GFxValue(*rootHandle, r, element, tag);
    return 1;
}

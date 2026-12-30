// name: GFxValue::ObjectInterface::PopBack  // src: GUESS (confidence: medium) (takes the last element of an array out and returns it in the given value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf6930: resolves a target via vtable+0xE0, dispatches on count at +0x78, clears flag in a3.
#include "types/GFxValue.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140cf6930_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6930_p {
    unsigned char _pad_0[0x70];
    void* elements;                        // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140cf6930_p) == 0x80, "Struct_140cf6930_p layout");
}
extern "C" void GFxMovieRoot_ASValue2GFxValue(void* a, void* b, void* c, GFxValue* d);  // 140cf3700
extern "C" void GFxValue_ReleaseManagedValue(GFxValue* a);  // 140cf6e60
extern "C" void sub_140d6cbb0(char* a);

extern "C" char sub_140cf6930(long long* self, long long pdata /* src: GUESS (medium) */, GFxValue* pval /* src: GUESS (medium) */) {
    Struct_140cf6930_p* p = (Struct_140cf6930_p*)(pdata ? (char*)(pdata - 0x20) : (char*)0);
    char* movieRoot = *(char**)&((GFxMovieRoot*)(*self))->pLevel0Movie;  // one load (retail: mov rax,[rcx]; mov rcx,[rax+0x58]); was dereferenced twice
    void* environment = (*(void* (**)(void*))(*(char**)movieRoot + 0xe0))(movieRoot);
    int n = p->elementCount;
    if (n > 0) {
        if (pval)
            GFxMovieRoot_ASValue2GFxValue((void*)*self, environment, ((char**)p->elements)[n - 1], pval);
        sub_140d6cbb0((char*)p);
        return 1;
    }
    if (pval) {
        if (pval->Type & 0x40)
            GFxValue_ReleaseManagedValue(pval);
        pval->Type = 0;
    }
    return 0;
}

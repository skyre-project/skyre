// name: GFxValue::ObjectInterface::GetElement  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf5820: validate a4 flags, look up table entry a3 under a2, and dispatch via vfunc 0xE0 to sub_140cf3700.
#include "types/GFxValue.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140cf5820_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5820_a2 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf5820_a2) == 0x60, "Struct_140cf5820_a2 layout");
}
extern "C" void GFxValue_ReleaseManagedValue(GFxValue*);  // 140cf6e60
extern "C" void GFxMovieRoot_ASValue2GFxValue(void*, void*, void*, GFxValue*);  // 140cf3700

extern "C" char sub_140cf5820(void** a1, Struct_140cf5820_a2* a2, int a3, GFxValue* tag /* src: GUESS (medium) */) {
    long long idx = a3;
    if ((tag->Type >> 6) & 1)
        GFxValue_ReleaseManagedValue(tag);
    tag->Type = 0;
    char* p = a2 ? (char*)&a2->unk58 : (char*)(unsigned long long)0x78;
    if ((unsigned)a3 >= *(unsigned*)p)
        return 0;
    char* q = a2 ? (char*)&a2->unk50 : (char*)(unsigned long long)0x70;
    char* arr = *(char**)q;
    char* v10 = ((char**)arr)[idx];
    if (!v10)
        return 0;
    char* obj = *(char**)&((GFxMovieRoot*)(*a1))->pLevel0Movie;
    void* r = (*(void* (**)(void*))(*(char**)obj + 0xe0))(obj);
    GFxMovieRoot_ASValue2GFxValue(*a1, r, v10, tag);
    return 1;
}

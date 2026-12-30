// name: GFxValue::operator=  // src: GUESS (confidence: high) (releases the managed object it holds, copies type and value and adds a reference to the new one)
// sub_1405759c0 -- assign: if `a` owns a heap block (flag bit 6) release it (sub_140cf6890), copy
// the flag word and size from `b`, and if `b` owns a block share it (sub_140cf6830).
#include "types/GFxValue.h"
#include "types/Struct_1405759c0.h"
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void*, GFxValue*, long long);  // 140cf6890
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void*, void*, void*);  // 140cf6830
#include <intrin.h>
namespace {
__forceinline unsigned char Bit6(unsigned f) {
    unsigned char r = f >> 6;
    _ReadWriteBarrier();
    return r;
}
}
extern "C" long long* sub_1405759c0(GFxValue* a, Struct_1405759c0* b) {
    if ((long long*)a != (long long*)b) {
        if (Bit6(a->Type) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(a->pObjectInterface, a, (*(long long*)&a->Value));
            a->pObjectInterface = 0;
        }
        a->Type = b->unk08;
        (*(long long*)&a->Value) = b->managedObject;
        if (Bit6(b->unk08) & 1) {
            long long x = b->unk00;
            *(long long*)&a->pObjectInterface = x;
            GFxValue_ObjectInterface_ObjectAddRef((void*)x, a, (void*)b->managedObject);
        }
    }
    return (long long*)a;
}

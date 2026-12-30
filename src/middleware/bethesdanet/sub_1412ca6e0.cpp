// name: bnet_std::Functional::CopyableCallable::Call_1412ca6e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412ca6e0: cloned from sub_1412cad50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412ca6e0: copies a2 header into frame, inits two 528-byte sub-objects, dispatches to sub_1412c6490.
#include "types/Struct_1412ca6e0.h"
#include <string.h>

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(long long v);  // 1412b4840
extern "C" long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long a, long long b, int c, int* d);  // 1412c6490

extern "C" long long sub_1412ca6e0(void* unusedArg /* src: GUESS (low) */, Struct_1412ca6e0* object /* src: GUESS (low) */) {
    struct Frame {
        unsigned long long v5;
        char pad8[8];
        long long v6;
        int v7;
        int v8;
        char v9[528];
        char v10[528];
        volatile long long v11;
    };
    Frame f;
    f.v5 = *(unsigned long long*)object;
    f.v6 = object->unk10;
    f.v7 = object->httpStatus;
    f.v8 = object->errorCode;
    FixedString_511_FixedString_Move(f.v9, (char*)&object->unk20);
    FixedString_511_FixedString_Move(f.v10, (char*)&object->unk230);
    f.v11 = object->unk440;
    int r;
    if (f.v7 == 0x199 && f.v8 == 0x3300)
        r = 0;
    else
        r = BSPlatform_GetBNetResultFromError(f.v6);
    return BSPlatform_BSAsyncRequest_Finish_c6490(f.v5, f.v6, r, &f.v7);
}

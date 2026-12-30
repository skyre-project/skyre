// name: bnet_std::Functional::CopyableCallable::Call_1412cacb0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_1412ca6e0.h"

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(long long p);  // 1412b4840
extern "C" long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long operation, long long unknown, unsigned int result, int* error);  // 1412c6490

// sub_1412cacb0: copy request fields into a frame, build two 528-byte sub-objects, dispatch to sub_1412c6490
namespace {
struct CacFrame {
    unsigned long long v5;
    unsigned long long pad;
    long long v6;
    int v7;
    int v8;
    char v9[0x210];
    char v10[0x210];
    long long v11;
};
}

extern "C" long long sub_1412cacb0(void* unusedArg /* src: GUESS (low) */, Struct_1412ca6e0* object /* src: GUESS (low) */) {
    CacFrame f;
    f.v5 = *(unsigned long long*)object;
    f.v6 = object->unk10;
    f.v7 = object->httpStatus;
    f.v8 = object->errorCode;
    FixedString_511_FixedString_Move(f.v9, (char*)&object->unk20);
    FixedString_511_FixedString_Move(f.v10, (char*)&object->unk230);
    f.v11 = object->unk440;
    int status;
    if (f.v7 == 0x199 && f.v8 == 0x32D7)
        status = 0;
    else
        status = BSPlatform_GetBNetResultFromError(f.v6);
    return BSPlatform_BSAsyncRequest_Finish_c6490(f.v5, f.v6, status, &f.v7);
}

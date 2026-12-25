// name: InvokeAndClearStaticCallback  // src: GUESS (confidence: low) (loads a function pointer at +8 of a global, calls it with the global's first slot, then zeroes that )
// Calls the callback at DAT_143351428 with DAT_143351420 as argument, then clears DAT_143351420.

#include "stored_function.h"
namespace {
// Struct_1417b7f80_DAT_143351420: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417b7f80_DAT_143351420 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1417b7f80_DAT_143351420) == 0x10, "Struct_1417b7f80_DAT_143351420 layout");
}
extern "C" char DAT_143351420[];

extern "C" long long sub_1417b7f80(void) {
    long long result;
    try {
        result = ((Struct_1417b7f80_DAT_143351420*)DAT_143351420)->unk08;
        if (result)
            result = (*(FunctionPointer<long long(long long)>*)((char*)&((Struct_1417b7f80_DAT_143351420*)DAT_143351420)->unk08))(*(long long *)DAT_143351420);
        *(long long *)DAT_143351420 = 0;
    } catch (...) {
        throw;
    }
    return result;
}

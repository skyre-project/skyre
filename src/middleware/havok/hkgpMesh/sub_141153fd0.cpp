// name: hkgpMesh::IConvexOverlap::IConvexShape::getMaxIndex  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 3 matched callees agree; declared int hkgpMesh::IConvexOverlap::IConvexShape::getMaxIndex(void)const)
// sub_141153fd0: builds a 0x200-byte buffer, logs "Not implemented" via vtable logger, debugbreaks on failure.
#include "types/hkError.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a99010[];
extern "C" char DAT_141a99020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141153fd0() {
    void* errStream[4];
    char buf[0x200];
    hkErrStream_ctor(errStream, buf, 0x200);
    hkOstream_write_char_const((char*)errStream, str_NotImplemented);
    if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0xcfa7dfccu, buf, str_PP4OtherDevRelClientsBethesdaTESV20102_2, 0x114)) {
        __debugbreak();
    }
    hkOstream_dtor_aeed0(errStream);
    return 0;
}

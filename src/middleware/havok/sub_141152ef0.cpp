// name: hkGskShape::convertVertexIdsToVertices  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 3 matched callees agree; declared void hkGskShape::convertVertexIdsToVertices(unsigned char *,int,hkVector4 *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141152ef0: builds a 0x200 buffer, logs via vfunc+0x18 on DAT_14325a898, debugbreaks on failure, returns sub_140aaeed0's result.
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* DAT_14325a898;

extern "C" void** sub_141152ef0() {
    void* stream[4];
    char buffer[0x208];
    hkErrStream_ctor(stream, buffer, 0x200);
    hkOstream_write_char_const((char*)stream, "Need to be implemented when using cache");
    void* obj = hkSingleton_hkError_s_instance;
    if (((hkError*)obj)->message(3, 0x50CC4DA8u, buffer, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/Collide/Gsk/hkGsk.h", 0x2D))
        __debugbreak();
    return ((void** (*)(void**))hkOstream_dtor_aeed0)(stream);
}

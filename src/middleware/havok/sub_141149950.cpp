// name: hkgpMesh::hasValidTopology  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared bool hkgpMesh::hasValidTopology(bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include "types/hkgpMesh.h"
#include <intrin.h>
// Checks mesh topology via sub_1411525e0; on failure builds a message and reports it through the debug-break vfunc.
#include <windows.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names
extern "C" unsigned hkgpAbstractMesh_checkTopology(void* self, char b);  // 1411525e0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a992d0[];
extern "C" char DAT_141a9226c[];
extern "C" char DAT_141a99250[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141149950(hkgpMesh* self, char raiseError) {
    char savedRaiseError = raiseError;
    unsigned topoErrors = hkgpAbstractMesh_checkTopology(self, 1);
    if (savedRaiseError && topoErrors) {
        void* errorStream[4];
        char buffer[520];
        hkErrStream_ctor(errorStream, buffer, 0x200);
        void* messageStream = hkOstream_write_char_const((char*)errorStream, str_InvalidMeshTopology);
        Struct_140aaf000* numberStream = hkOstream_write_int((char*)messageStream, topoErrors);
        hkOstream_write_char_const((char*)numberStream, DAT_141a9226c);
        void* obj = hkSingleton_hkError_s_instance;
        if (((hkError*)obj)->message(3, 0x4C5C2AFA, buffer, str_GeometryProcessingMeshHkgpMeshCpp, 0x922)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(errorStream);
    }
    return topoErrors == 0;
}

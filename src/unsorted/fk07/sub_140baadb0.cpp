// name: hkpCollisionDispatcher::GetAgentTypeFromProcessFunc  // src: GUESS (confidence: medium) (maps each agent process function pointer to a fixed ID; sub_140c2fc10 is hkPredGskfAgent3::process r)
// sub_140baadb0: maps a collision function pointer to its ID (1..9, or 0)
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140c2f410.h"
#include "types/Struct_140c2fc10.h"
#include "types/Struct_140c99eb0.h"
// Opaque_140c345b0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a5;
// Opaque_140c345b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a4;
// Opaque_140c345b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a3;
// Opaque_140c345b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c345b0_a2;
struct Opaque_140baadb0_a1;

namespace {
struct CollInput;
}

extern "C" char* hkBoxBoxAgent3_process(void*** self, char* out, char* manifold, void* a4, void* a5);  // 140c2e7b0
extern "C" void* hkCapsuleTriangleAgent3_process(void* input, void* entry, void* agentData, void* separatingNormalOut, void* output);  // 140c2ebf0
extern "C" uint8_t* hkPredGskAgent3_process(float* agentInput, uint8_t* entry, uint8_t* cache, float* separatingNormal, Struct_140c2f410* output);
extern "C" void* hkPredGskfAgent3_process(Struct_140c2fc10* fatPair, void* entry, void* agentState, void* contactOut, Struct_140c99eb0* output);
extern "C" void* hkListAgent3_process(char* input, void* entry, char* agentData, void* separatingNormal, void* output);  // 140c30e60
extern "C" uint64_t hkConvexListAgent3_process(uint64_t* pairInput, char* entry, unsigned char* cache, __m128* normalOut, Struct_140c2f410* output);  // 140c31270
extern "C" char* hkpCollectionCollectionAgent3_process(void* collInput, void* a2, void* agentSlot, void* a4, void* outBuf);  // 140c33280
extern "C" void* hkpCollectionAgent3_process(void* a1, Opaque_140c345b0_a2* a2, Opaque_140c345b0_a3* a3, Opaque_140c345b0_a4* a4, Opaque_140c345b0_a5* a5);
extern "C" __int64 hkBvTreeAgent3_process(char* self, __int64 agent3ProcessInput, char* agentData, __int64 a4, __int64 outBuf);  // 140c34cc0

extern "C" unsigned int sub_140baadb0(Opaque_140baadb0_a1* agentProc /* src: GUESS (low) */) {
    if (agentProc == (void*)&hkBoxBoxAgent3_process)
        return 1;
    if (agentProc == (void*)&hkCapsuleTriangleAgent3_process)
        return 2;
    if (agentProc == (void*)&hkPredGskAgent3_process)
        return 3;
    if (agentProc == (void*)&hkPredGskfAgent3_process)
        return 4;
    if (agentProc == (void*)&hkConvexListAgent3_process)
        return 5;
    if (agentProc == (void*)&hkListAgent3_process)
        return 6;
    if (agentProc == (void*)&hkBvTreeAgent3_process)
        return 7;
    if (agentProc == (void*)&hkpCollectionCollectionAgent3_process)
        return 8;
    if (agentProc == (void*)&hkpCollectionAgent3_process)
        return 9;
    return 0;
}

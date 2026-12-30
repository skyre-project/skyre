// name: hkbClipGenerator::setInternalState  // src: LE_MAP (?setInternalState@hkbClipGenerator@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbClipGenerator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1d620: copy header/xform block from a2 into a1, reallocating a1's array (vtbl slots 0x18/0x20) when capacity is short.
#include "types/hkbClipGenerator.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b1d620_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1d620_a2 {
    unsigned char _pad_0[0x10];
    unsigned char motionTranslation;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    unsigned char motionRotation;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    unsigned char motionScale;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0xF];
    long long echoes;                    // 40  src: GUESS (medium)
    int echoCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    int localTime;                          // 50  src: GUESS (medium)
    int time;                          // 54  src: GUESS (medium)
    int userControlledTimeFraction;                          // 58  src: GUESS (medium)
    int bufferSize;                          // 5C  src: GUESS (medium)
    int echoBufferSize;                          // 60  src: GUESS (medium)
    unsigned char atEnd;                // 64  src: GUESS (medium)
    unsigned char ignoreStartTime;                // 65  src: GUESS (medium)
    unsigned char isPingPongBackward;                // 66  src: GUESS (medium)
    unsigned char _pad_67[0x1];
};
static_assert(sizeof(Struct_140b1d620_a2) == 0x68, "Struct_140b1d620_a2 layout");
}

extern "C" char DAT_1420bce08[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b1d620(hkbClipGenerator* self, Struct_140b1d620_a2* internalStateIn /* name src: FO4_PDB */) {
    (*(__m128i*)&self->extractedMotion.translation.x) = *(__m128i*)(&internalStateIn->motionTranslation);
    (*(__m128i*)&self->extractedMotion.rotation.x) = *(__m128i*)(&internalStateIn->motionRotation);
    (*(__m128i*)&self->extractedMotion.scale.x) = *(__m128i*)(&internalStateIn->motionScale);
    if ((int)(self->echos.capacityAndFlags & 0x3fffffff) < internalStateIn->echoCount) {
        if (self->echos.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->echos.data, (self->echos.capacityAndFlags & 0x3fffffff) << 4);
        }
        int bufBytes = 0x10 * internalStateIn->echoCount;
        self->echos.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufBytes);
        self->echos.capacityAndFlags = bufBytes / 16;
    }
    long long unk48 = internalStateIn->echoCount;
    long long index = 0;
    char* cursor = (char*)self->echos.data;
    self->echos.size = unk48;
    if ((int)unk48 > 0) {
        long long sourceOffset = internalStateIn->echoes - (long long)cursor;
        do {
            ++index;
            *(__m128i*)cursor = *(__m128i*)(cursor + sourceOffset);
            cursor += 16;
        } while (index < unk48);
    }
    *(int*)&self->localTime = internalStateIn->localTime;
    *(int*)&self->time = internalStateIn->time;
    *(int*)&self->previousUserControlledTimeFraction = internalStateIn->userControlledTimeFraction;
    self->bufferSize = internalStateIn->bufferSize;
    self->echoBufferSize = internalStateIn->echoBufferSize;
    *(unsigned char*)&self->atEnd = internalStateIn->atEnd;
    *(unsigned char*)&self->ignoreStartTime = internalStateIn->ignoreStartTime;
    unsigned char result = internalStateIn->isPingPongBackward;
    *(unsigned char*)&self->pingPongBackward = result;
    return (unsigned int)(unsigned char)(result);
}

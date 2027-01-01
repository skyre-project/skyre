// BSSoundMessage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/BSSoundMessage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct NiAVObject;
struct BSSoundMessage {
    SKD_METHOD void SetSPData(void* srcRef__p);         // sub_140cd4510
    SKD_METHOD BSSoundMessage* sub_140cd28f0(void* src__p); // sub_140cd28f0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint32_t messageType;                     // 00  std::uint32_t  // src: GUESS (confidence: medium) (compared with a pending entry's message type, picks the handler)
    uint32_t soundId;                         // 04  std::uint32_t  // src: GUESS (confidence: medium) (compared with and stored from the sound id)
    int32_t tickCount;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* payload;                            // 10  // src: GUESS (confidence: low) (carries what the message needs: pointer, flags or end time)
    NiAVObject* sharedPayload;                // 18  // src: GUESS (confidence: medium) (counted object given with the payload, replaced by the setter)  // type src: COMMONLIB
    float payloadX;                           // 20  // src: GUESS (confidence: low) (first of three floats, position X in the position message)
    float payloadY;                           // 24  // src: GUESS (confidence: low) (second of three floats, position Y in the position message)
    float payloadZ;                           // 28  // src: GUESS (confidence: low) (third of three floats, position Z in the position message)
    unsigned char _pad_2C[0x4];
};
static_assert(offsetof(BSSoundMessage, messageType) == 0x00, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, soundId) == 0x04, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, tickCount) == 0x08, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, payload) == 0x10, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, sharedPayload) == 0x18, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, payloadX) == 0x20, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, payloadY) == 0x24, "BSSoundMessage layout");
static_assert(offsetof(BSSoundMessage, payloadZ) == 0x28, "BSSoundMessage layout");

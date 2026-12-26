// BGSStoryEventArgs -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSStoryEventArgs.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSStoryEventManager;  // classhdr: method type
struct StoryEventPayload;  // classhdr: method type
struct BGSStoryEventArgs {
    SKD_METHOD BGSStoryEventManager* Construct_140532820(unsigned int eventKey /* src: GUESS (medium) */, char* argBuf /* src: GUESS (medium) */); // sub_140532820
    SKD_METHOD void* Construct_1409d2800(StoryEventPayload* eventData /* src: GUESS (medium) */, void** target /* src: GUESS (low) */, char* keyA /* src: GUESS (medium) */, char* keyB /* src: GUESS (medium) */, char* keyC /* src: GUESS (medium) */, char* keyD /* src: GUESS (medium) */); // sub_1409d2800

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                              // 00  // src: GUESS (confidence: high) (constructor stores the story event argument converter virtual table here)
    uint32_t ref1MemberIndex;                // 08  // src: GUESS (confidence: medium) (index found for the first member key; the arrest caller passes R1)
    uint32_t ref2MemberIndex;                // 0C  // src: GUESS (confidence: medium) (index found for the second member key; the arrest caller passes R2)
    uint32_t locationMemberIndex;            // 10  // src: GUESS (confidence: medium) (index found for the third member key; the arrest caller passes L1)
    uint32_t valueMemberIndex;               // 14  // src: GUESS (confidence: medium) (index found for the fourth member key; the arrest caller passes V1)
    unsigned char _pad_18[0x8];
    void* unk20;                             // 20
    void* virtualMachine;                    // 28  // src: GUESS (confidence: medium) (second constructor argument, for which the arrest caller passes the VM)
    uint32_t unk30;                          // 30
};
static_assert(offsetof(BGSStoryEventArgs, unk30) == 0x30, "BGSStoryEventArgs layout");

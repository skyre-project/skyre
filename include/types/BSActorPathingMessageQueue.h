// BSActorPathingMessageQueue -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSActorPathingMessageQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSActorPathingMessageQueue {
    SKD_METHOD char Push(void* entry__p);               // sub_1411f2ab0
    SKD_METHOD bool TryPop(void* sink__p);              // sub_1411f2cc0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    int32_t messages;                         // 08  // src: FO4_PDB (confidence: high) BSActorPathingMessageQueue::MessagesA (array that Push appends the message to in both games)
    unsigned char _pad_C[0x14];
    uint32_t unk20;                           // 20  src: SHAPE (as its methods read it)
    unsigned char _pad_24[0x4];
    clib::BSSpinLock messagesALock;           // 28  // src: FO4_PDB (confidence: high) BSActorPathingMessageQueue::MessagesALock (lock held around Push in both games)
};
static_assert(offsetof(BSActorPathingMessageQueue, messagesALock) == 0x28, "BSActorPathingMessageQueue layout");

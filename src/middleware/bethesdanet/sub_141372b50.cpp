// name: DeletePurchaseResult  // src: GUESS (confidence: medium) (the deleter of an owned pointer to the answer to a purchase)
// Destroys an answer and gives its memory back.
#include "bnet_containers.h"

struct Answer {
    bnet::OwnedPointer unk00;           // 00
    bnet::Vector<char> unk10;           // 10
};

extern "C" void sub_141372b50(Answer* answer) noexcept {
    if (!answer)
        return;
    answer->unk10.FreeBlock();
    answer->unk00.Reset();
    bnet::Free(answer);
}

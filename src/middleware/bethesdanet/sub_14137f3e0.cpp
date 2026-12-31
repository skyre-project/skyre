// name: DeleteTitleFile  // src: GUESS (confidence: medium) (the deleter of an owned pointer to a file of the title storage)
// Destroys an answer and gives its memory back.
#include "bnet_containers.h"

struct Answer {
    char base[0x868];                   // 000
    bnet::Vector<char> unk868;          // 868
    char unk880[0x60];                  // 880
    bnet::Vector<char> unk8e0;          // 8e0
};
static_assert(offsetof(Answer, unk868) == 0x868 && offsetof(Answer, unk8e0) == 0x8E0, "Answer layout");
extern "C" void sub_14137fbd0(Answer* self);  // the base part

extern "C" void sub_14137f3e0(Answer* answer) noexcept {
    if (!answer)
        return;
    answer->unk8e0.FreeBlock();
    answer->unk868.FreeBlock();
    sub_14137fbd0(answer);
    bnet::Free(answer);
}

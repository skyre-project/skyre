// name: DeleteReleaseNotes  // src: GUESS (confidence: medium) (the deleter of the answer of CreateReleaseNotesRequest: three fixed strings)
// Destroys an answer of three texts and gives its memory back.
#include "bnet_support.h"

struct Answer {
    bnet::FixedString<40> unk000;       // 000
    bnet::FixedString<256> unk048;      // 048
    bnet::FixedString<8> unk168;        // 168  its real room is not known
};
static_assert(offsetof(Answer, unk048) == 0x48 && offsetof(Answer, unk168) == 0x168, "Answer layout");

template <size_t kRoom>
static __forceinline void Destroy(bnet::FixedString<kRoom>* text) noexcept {
    ((bnet::Vector<char>*)text)->FreeBlock();
}

extern "C" void sub_141350ed0(Answer* answer) {
    if (!answer)
        return;
    Destroy(&answer->unk168);
    Destroy(&answer->unk048);
    Destroy(&answer->unk000);
    bnet::Free(answer);
}

// name: DeleteContentDetails  // src: GUESS (confidence: medium) (the deleter of an owned pointer to an answer with the details of a content)
// Destroys an answer and gives its memory back.
#include "bnet_containers.h"

struct Image {
    char bytes[0x18];
};
struct Answer {
    char unk0000[0x5750];               // 0000
    char unk5750[0x5A8];                // 5750
    char unk5cf8[0x4400];               // 5cf8
    char unka0f8[0x920];                // a0f8
    Image images[12];                   // aa18
    char unkab38[0x18];                 // ab38
};
static_assert(offsetof(Answer, images) == 0xAA18 && offsetof(Answer, unkab38) == 0xAB38, "Answer layout");
extern "C" void std_vector_dtor_4fe40(void* self);  // 14134fe40: destructors of the members
extern "C" void std_vector_dtor_6e7a0(void* image);  // 14126e7a0
extern "C" void bnet_FixedVector_dtor_6dfc0(void* self);  // 14126dfc0
extern "C" void bnet_FixedVector_dtor_6df90(void* self);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(void* self);  // 14126ee30
extern "C" void bnet_Mods_ContentBase_dtor(Answer* self);  // 14126eab0
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void*));  // 1415a7e5c: `eh vector destructor iterator'

extern "C" void sub_14134f230(Answer* answer) noexcept {
    if (!answer)
        return;
    std_vector_dtor_4fe40(answer->unkab38);
    CRT_EHVectorDestructorIterator(answer->images, sizeof(Image), 12, std_vector_dtor_6e7a0);
    bnet_FixedVector_dtor_6dfc0(answer->unka0f8);
    bnet_FixedVector_dtor_6df90(answer->unk5cf8);
    bnet_AccountRecord_dtor(answer->unk5750);
    bnet_Mods_ContentBase_dtor(answer);
    bnet::Free(answer);
}

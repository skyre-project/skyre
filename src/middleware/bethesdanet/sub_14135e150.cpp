// name: DeleteSession  // src: GUESS (confidence: low) (destroys the vector at +5750, then the base part)
// Destroys an object if there is one: its list of pairs of vectors, then the rest.
#include "bnet_vector.h"

struct Pair {
    bnet::Vector<char> first;           // 00
    bnet::Vector<char> second;          // 18
    void* unk30;                        // 30
};
static_assert(sizeof(Pair) == 0x38, "Pair layout");
struct Object {
    char base[0x5750];                  // 0000
    bnet::Vector<Pair> pairs;           // 5750
};
extern "C" void std_vector_dtor_6e6c0(void* vector) throw(...);  // 14126e6c0: destructor
extern "C" void bnet_Mods_ContentBase_dtor(Object* self) throw(...);  // 14126eab0: destructor of the base part

extern "C" void sub_14135e150(Object* self) {
    if (!self)
        return;
    bnet::DestroyVector(&self->pairs, [](Pair* pair) {
        std_vector_dtor_6e6c0(&pair->second);
        std_vector_dtor_6e6c0(&pair->first);
    });
    bnet_Mods_ContentBase_dtor(self);
}

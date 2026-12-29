// name: PlayerCharacter::PlayerSkills::GetSkillData  // src: GUESS (confidence: medium) (parameters: an actor value from 6 on and pointers for the level, the points, the threshold and the legendary count of that skill; the skill and lockpicking menus show them)
// sub_14078dc10: unpacks a 3-float/dword entry and optional weight from a table indexed by (a2 - 6).
#include <stdint.h>

namespace {
struct Entry12 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};

struct Table {
    uint64_t pad0;
    Entry12 entries[18];
    uint32_t weights[18];
};
}  // namespace

extern "C" void sub_14078dc10(Table** table /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, uint32_t* out /* src: GUESS (medium) */, uint32_t* yComponent /* src: GUESS (medium) */, uint32_t* zComponent /* src: GUESS (medium) */, uint32_t* factor /* src: GUESS (medium) */) {
    Table* t = *table;
    uint32_t idx = (uint32_t)(index - 6);
    Entry12* e = &t->entries[idx];
    if (e) {
        *out = e->x;
        *yComponent = e->y;
        *zComponent = e->z;
    }
    if (factor) {
        *factor = t->weights[idx];
    }
}
